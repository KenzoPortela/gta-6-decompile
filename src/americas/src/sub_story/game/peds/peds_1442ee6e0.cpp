#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442ee6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/network/network_141a24f30.h"
#include "americas/src/sub_story/game/audio/audio_14205f850.h"
#include "americas/src/sub_story/game/peds/peds_1442ee8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void sub_1442ee6e0(uint32_t a1, struct s_1442ee6e0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9;
    struct s_1442ee6e0_32 *v2;
    struct s_1442ee6e0_33 *v4;
    void *v7, *v8;
    struct s_1442ee6e0_34 *v10;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return;
    }
    v2 = (struct s_1442ee6e0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
    if (((v5 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 2) {
        return;
    }
    if ((v2->f0xb79_8 & 8) != 0) {
        if ((uint64_t)v8 == ((uint64_t)(sub_1450021b0(v2->f0x688_64)))) {
            return;
        }
    }
    sub_14205f850(v1);
    v9 = a2->f0x9c_32;
    if ((uint8_t)sub_1442ee890(((struct s_1442ee890_0 *)(*(uint64_u *)(((char *)(v8)) + 32))), v9) == 0) {
        return;
    }
    v10 = (struct s_1442ee6e0_34 *)sub_144d9f7c0(v9);
    if (v10 != NULL && (v10->f0x170_8 & 0x40) == 0 && *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) != 0) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1442ee8d0;
        local_40 = (uint64_t)v10;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

struct class_1465d8190 *class_1465d8190::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465d8190_vtbl *)((void *)&g_1461f6a70));
    this->f0x30_64 = 15;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_1465d8190::vf2()
{
    this->f0x30_64 = 15;
    return;
}

int8_t sub_1442ee890(struct s_1442ee890_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a2);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 92) & 0x40) != 0 || (*(uint8_t *)(v1 + 232) & 0x40) != 0) {
            return v2;
        }
        v1 = v2;
    }
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x416_8 >> 7;
}
