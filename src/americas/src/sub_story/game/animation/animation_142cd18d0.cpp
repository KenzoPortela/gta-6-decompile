#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd18d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbcf60.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/animation/animation_142cd1860.h"
#include "americas/src/sub_story/game/animation/animation_142cd1a60.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

uint64_t class_1463609a0::vf19(struct s_142cd18d0_1 *a2)
{
    struct s_142cd18d0_32 *v1;
    uint32_t v2, v4, v5, v9, v12, v13;
    struct s_142cd18d0_33 *v3;
    void *v6, *v7;
    uint64_t v8, v10, v14, v15;
    struct s_142cd18d0_35 *v11;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_142cd18d0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v4;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v4;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v1 = (struct s_142cd18d0_32 *)sub_144ef6110(*(uint32_u *)(((char *)(v7)) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cd18d0_32 *)sub_14154dce0(*(uint32_u *)(((char *)((void *)v1)) + 296));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_142cc3ee0(a2->f0x80_64);
    v8 = sub_141bbcf60(((struct class_1461f5e90 *)(v1)), ((struct s_140001440_32 *)(v7)));
    if (this->f0x8_8 != 0) {
        return v8;
    }
    v9 = *(uint32_u *)(a2->f0x108_64 + 104);
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return v10;
    }
    v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return v10;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) {
        v1 = (struct s_142cd18d0_32 *)v10;
    } else {
        v14 = v11->f0x0_64;
        if (v14 == 0) {
            v1 = (struct s_142cd18d0_32 *)v10;
        } else {
            v15 = (uint32_t)v10 * v11->f0x8_32;
            *(ptr_u *)local_50 = v1;
            *(uint64_u *)&local_50[8] = v14 + v15;
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_142cd1a60;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v1 = (struct s_142cd18d0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    return (uint64_t)v1;
}
