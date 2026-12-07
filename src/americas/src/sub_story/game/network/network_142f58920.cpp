#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f58920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_141a267b0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_142f33360.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142f58920(void)
{
    struct s_142f58920_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;
    uint8_t local_28[16];

    sub_144da3570(((struct class_14670d520 *)(local_28)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    *(uint8_t *)&g_147efbf2c = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b9;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((*(uint8_t *)(((char *)(v6)) + 2214) & 0x20) != 0) {
            sub_142f589e0(((struct s_1403097b0_32 *)(v6)));
        }
    continue_b9:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return;
}

void sub_142f589e0(struct s_142f589f0_0 *a1)
{
    sub_142f589f0(a1); return;
}

void sub_142f589f0(struct s_142f589f0_0 *a1)
{
    uint32_t v1, v4, v6, v8, v9, v12, v13;
    uint64_t v2, v5, v11;
    void *v3, *v10;
    struct s_142f589f0_33 *v7;

    v1 = a1->f0x144_32;
    if (v1 == 0) {
        v2 = 0;
        sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), v2); return;
    }
    v3 = ((char *)((void *)a1)) + 353;
    v4 = v1;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) - 9);
        if (v6 == 0x1ffff) goto continue_b3;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b3;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b3;
        if (*(uint8_t *)v3 != 0) goto continue_b3;
        if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v10 + v8 * v7->f0x8_32)))->class_14633e180__vf124_off1(10.0f, 1, 0.0, 0, 0, 0, 0, 0, 0) == 0) {
            v11 = *(uint64_t __seg_gs *)0x58;
            if (*(int32_u *)&g_147efbfc8 <= *(int32_u *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                if (*(uint8_t *)&g_147efbfc0 != 0) {
                    v2 = (v11 & 0xffffffffffffff00) | 1;
                    sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), v2); return;
                }
                return;
            }
            sub_1455db8cc(&g_147efbfc8);
            if (*(uint32_u *)&g_147efbfc8 != -1) {
                v11 = __clobbered_rdx;
                if (*(uint8_t *)&g_147efbfc0 != 0) {
                    v2 = (v11 & 0xffffffffffffff00) | 1;
                    sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), v2); return;
                }
                return;
            }
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbf90))->ctor(0x15d387a1);
            *(ptr_u *)&g_147efbf90 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147efbfc0 = 1;
            v12 = *(uint32_u *)&g_147efbf9c;
            if ((*(uint64_u *)&g_147efbfb0 | *(uint64_u *)&g_147efbfa0) == 0) {
                v13 = *(uint32_u *)&g_147efbf98;
            } else {
                v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147efbfb8))(&g_147efbfa0);
            }
            *(uint8_t *)&g_147efbfc0 = (uint8_t)sub_1409d3e70(v13 + v12, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142f58bd0);
            sub_1455db934(&g_147efbfc8);
            v11 = __clobbered_rdx;
            if (*(uint8_t *)&g_147efbfc0 != 0) {
                v2 = (v11 & 0xffffffffffffff00) | 1;
                sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), v2); return;
            }
            return;
        }
        *(uint8_t *)v3 = 1;
        v4 = a1->f0x144_32;
    continue_b3:
        v5 = v5 + 1;
        v3 = ((char *)(v3)) + 32;
    } while (v5 < v4);
    v2 = 0;
    sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), v2); return;
}

uint64_t sub_142f58bd0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbf90))->dtor();
}
