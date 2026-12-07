#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14037f370.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

int8_t sub_140b82ce0(void)
{
    int32_t v1;
    void *v2, *v9;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_140b82ce0_32 *v6;

    v1 = *(uint32_u *)&g_14a4a0434;
    if (v1 < 1) {
        return 1;
    }
    v2 = *(ptr_u *)&g_14a4a0438;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b8;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_140b82d90(((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)));
            v2 = *(ptr_u *)&g_14a4a0438;
        }
    continue_b8:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return 1;
}

void sub_140b82d90(struct s_140b82db0_0 *a1)
{
    sub_140b82db0(a1);
    sub_14037f370(a1); return;
}

void sub_140b82db0(struct s_140b82db0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[176];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 114))(a1)   != 0) {
        ((struct class_14622a430 *)((struct class_14622a430 *)local_c0))->ctor(a1);
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v1->vt->vf1(v1, local_c0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    }
    if (sub_140b82e60(a1) != 0) {
        if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
            sub_145253d10(a1, 0);
        } else {
            sub_141215fe0(((struct class_1462e68f0 *)(a1)), 10);
            sub_145253d10(a1, 0);
            VCALL(a1, 98)(a1, 5);
        }
    }
    return;
}

uint64_t sub_140b82e60(void *a1)
{
    void *v1;
    struct s_140b82e60_32 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_140b82e60_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return VCALL(&v2->f0x8_64, 7)(((char *)((void *)v2)) + 8);
    }
    return 0;
}

struct class_14622a430 *class_14622a430::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 281;
    this->vt = ((struct class_14622a430_vtbl *)((void *)&g_14622a430));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 0);
    return this;
}
