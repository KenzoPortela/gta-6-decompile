#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a1c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_14055ed20.h"
#include "americas/src/sub_story/game/audio/audio_1405f2240.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/vfx/vfx_1415025e0.h"
#include "americas/src/sub_story/game/audio/audio_1425a1be0.h"
#include "americas/src/sub_story/game/audio/audio_145561dd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1425a1c60(void)
{
    uint16_t v1, v2, v4;
    uint64_t v3;

    sub_1400fd6e0(&g_14764b4d8);
    v1 = *(uint16_u *)&g_149e68a18;
    v2 = v1;
    while (v2 != 0xffff) {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint16_u *)(g_149e5b5d8 + v3);
        sub_1425a1cd0((void *)&g_149e5b5d0 + v3);
        v2 = v4;
    }
    sub_1425a1cd0(&g_149e689f8);
    sub_1404fa330(&g_14764b4d8, 1); return;
}

void sub_1425a1cd0(struct s_1425a1cd0_0 *a1)
{
    uint16_t v1, v9;
    uint32_t v2, v3, v5, v6;
    void *v4, *v11, *v12, *v13;
    uint64_t v7, v8, v10;
    int32_t v14;
    uint8_t local_1068[36];
    uint8_t local_1044[4100];

    __chkstk();
    sub_1400fd6e0(&g_14764b500);
    *(uint32_u *)&local_1044[4096] = 0;
    v1 = a1->f0xc_16;
    if (v1 == 0xffff) {
        sub_145561dd0(local_1044);
        v2 = 0xffff;
    } else {
        v3 = v1;
        v4 = *(ptr_u *)&g_14ab73aa0;
        v2 = 0xffff;
        v5 = 0xffff;
        v6 = 0xffff;
        do {
            v7 = v3;
            v8 = v7 * 6;
            v9 = *(uint16_u *)(g_149e585d4 + v8);
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v10 = v8 + (uint64_t)g_149e585d0;
                v11 = *(ptr_u *)(v4 + (uint64_t)*(uint8_t *)(g_149e585d2 + v8) * 0x8ad0 + 0x8ab8);
                if (v11 != NULL) {
                    v12 = v11 + *(uint16_u *)v10 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(*(uint64_u *)(v4 + (uint64_t)*(uint8_t *)(v12 + 126) * 0x8ad0 + 0x8ac0) + *(uint16_u *)(v12 + 212) * *(uint32_u *)&g_14ab73a8c + 1595) & 2) != 0) {
                        v2 = v2 == 0xffff ? v3 : v2;
                        if (__builtin_expect(!!(v5 != 0xffff), 0)) {
                            *(uint16_u *)(g_149e585d4 + (uint64_t)v5 * 6) = v3;
                        }
                        v5 = v7;
                        goto continue_b14;
                    }
                    v13 = v12 + 247;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 8;
                    sub_1405f2240(v12);
                }
            }
            if (__builtin_expect(!!(v6 == 0xffff), 1)) {
                sub_1425a1be0(a1, v9);
                v4 = *(ptr_u *)&g_14ab73aa0;
            }
            v14 = *(uint32_u *)&local_1044[4096];
            if (v14 != 1024) {
                *(uint32_u *)&local_1044[4096] = v14 + 1;
                *(uint32_u *)(local_1068 + ((int64_t)v14 << 2) + 36) = v3;
            }
            v6 = v7;
        continue_b14:
            v3 = v9;
        } while (v9 != 0xffff);
        sub_145561dd0(local_1044);
        if (v5 != 0xffff) {
            *(uint16_u *)(g_149e585d4 + (uint64_t)v5 * 6) = 0xffff;
        }
    }
    sub_1425a1be0(a1, v2);
    sub_140522430(&g_14764b500);
    return;
}

int32_t sub_1425a1e70(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_149e68a14;
    if (v1 != 65535) {
        *(uint32_u *)&g_149e68a14 = *(uint16_u *)(g_149e585d4 + (int64_t)v1 * 6);
    }
    return v1;
}

void sub_1425a1ea0(uint64_t a1)
{
    *(uint8_t *)&g_149e68a1d = a1;
    if (__builtin_expect(!!((uint8_t)a1 == 0 && *(uint8_t *)&g_149e68a1c == 1), 0)) {
        sub_1425a1c60();
        a1 = (uint32_t)a1;
    }
    *(uint8_t *)&g_149e68a1c = a1;
    return;
}
