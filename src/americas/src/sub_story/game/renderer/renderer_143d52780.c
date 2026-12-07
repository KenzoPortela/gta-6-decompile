#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52780.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

int32_t sub_143d52780(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t rbp;
    void *v1, *v8;
    uint32_t v2, v7, v9, v10;
    struct s_143d52780_32 *v3;
    struct s_143d52780_33 *v4;
    uint64_t v5;
    uint8_t v6;

    v1 = a1 + (int64_t)a2 * 112;
    if (*(uint8_t *)(v1 + 147) != 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab7ee48;
        v4 = (struct s_143d52780_33 *)sub_144f37d70(v3->f0x0_32, v3->f0x8_64, *(uint32_u *)(v1 + 132), *(uint32_u *)(v1 + 136));
        if (v4 == NULL) {
            v5 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v6 = v4->f0x13e_8 != 7;
            if (__builtin_expect(!!(((a3 ^ 1) | v6) != 0), 0)) {
                v5 = (rsi & 0xffffffffffffff00) | v6;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return (v5 & 0xffffffffffffff00) | (((uint8_t)v5 ^ 1) & (uint8_t)rbp);
            }
            v7 = v4->f0x2c_32;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v4->f0x3c_32 == 0);
            if (v7 == 0) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | (((uint8_t)v5 ^ 1) & (uint8_t)rbp);
            }
            v8 = (void *)v4->f0x30_64;
            v9 = 0;
            for (;;) {
                if (sub_1400aea10(v7, v8, v9) == 0) break;
                v10 = v9 + 1;
                if (v7 == v10) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | (((uint8_t)v5 ^ 1) & (uint8_t)rbp);
                }
                v9 = v10;
            }
            v5 = 0;
            rbp = 0;
        }
        v2 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 ^ 1) & (uint8_t)rbp);
    }
    return v2;
}
