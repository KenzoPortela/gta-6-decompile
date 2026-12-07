#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c38de0(void)
{
    uint32_t v1;
    struct s_140c38de0_32 *v2;
    uint64_t v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    v1 = *(uint32_u *)&g_149254a64;
    if (v1 == 0) {
        sub_144d9dab0(&g_149265330); return;
    }
    v2 = (struct s_140c38de0_32 *)&g_149254a68;
    v3 = (uint64_t)v1 * 2824;
    do {
        if (v2->f0x0_16 != 0) {
            sub_140c38e50(v2);
        }
        v2 = (void *)v2 + 2824;
        v3 = v3 - 2824;
    } while (v3 != 0);
    sub_144d9dab0(&g_149265330); return;
}

void sub_140c38e50(struct s_140c38e50_0 *a1)
{
    if ((uint8_t)sub_140006170(a1->f0x84_32) != 0) {
        if ((uint8_t)sub_140c38f10(a1) != 0) {
            return;
        }
    }
    sub_1411cfe90(a1); return;
}

void sub_140c38e90(void)
{
    if (*(int32_u *)&g_149265350 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149265350);
        if (*(uint32_u *)&g_149265350 == -1) {
            *(uint64_u *)&g_149265338 = 127;
            *(uint64_u *)&g_149265330 = 0xffffffff00000000;
            *(uint32_u *)&g_149265340 = 0;
            *(uint32_u *)&g_14926534c = 1000;
            sub_1455db934(&g_149265350); return;
        }
    }
    return;
}

int8_t sub_140c38f10(struct s_140c38f10_0 *a1)
{
    struct s_140c38f10_32 *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v6, v7;
    struct s_140c38f10_33 *v5;
    void *v8, *v9;

    if (a1->f0x84_32 != 0) {
        v1 = (void *)a1 + 152;
        v2 = 0;
        do {
            if (((uint32_t)sub_145309360(v1) & 0xfffffffd) == 4) {
                return 0;
            }
            v3 = v1->f0x0_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 == 0x1ffff) goto continue_b4;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 == NULL) goto continue_b4;
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b4;
            v7 = v5->f0x30_32;
            if ((v6 & v7) != v7) goto continue_b4;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b4;
            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
            if ((uint8_t)sub_145044930(*(uint8_t *)(v9 + 48), *(uint32_u *)(v9 + 156)) != 0) {
                return 0;
            }
        continue_b4:
            v2 = v2 + 1;
            v1 = (void *)v1 + 56;
        } while (v2 < a1->f0x84_32);
    }
    v10 = a1->f0x818_64;
    if (v10 != 0) {
        v10 = ((fn_t)v10)(((uint64_t)a1 + 1943) & 0xfffffffffffffff0, a1);
        if ((uint8_t)v10 == 0) {
            return 0;
        }
    }
    return 1;
}
