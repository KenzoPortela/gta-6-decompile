#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_141526690.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_1452c64c0.h"
#include "americas/src/sub_story/game/physics/physics_1455be640.h"

void sub_1400f8220(struct s_1400f8220_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8, v9;
    uint16_t v2;
    struct s_1400f8220_32 *v3;
    void *v4, *v10;
    struct s_1400f8220_33 *v6;
    uint64_t v7;

    v1 = a1->f0x70_32;
    if ((v1 >> 10) & 1) {
        return;
    }
    a1->f0x70_32 = v1 | 0x400;
    v2 = a1->f0x4c_16;
    if ((uint8_t)sub_144e66b80(v2, 0) == 0) {
        sub_1433d6e30(*(uint64_u *)&g_149df7ad8, a1, (uint8_t)a2 | ((int16_t)a1->f0x54_32 > -1));
    } else {
        v3 = *(ptr_u *)&g_14ab83d78;
        v4 = (void *)sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, v2);
        if (v4 == NULL) {
            sub_1433d6e30(*(uint64_u *)&g_149df7ad8, a1, (uint8_t)a2 | ((int16_t)a1->f0x54_32 > -1));
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xa8d9022d, v2)   != 0) {
                sub_1452c6e80(a1);
            }
            sub_1433d6e30(*(uint64_u *)&g_149df7ad8, a1, ((int16_t)a1->f0x54_32 > -1) | (uint8_t)a2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xbf99a174)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xfb9ad9d7)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xaf4cfc98)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xb89c3d03)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x1e6d5291)   != 0) {
                                sub_1433d7170(a1);
                            }
                        } else {
                            sub_1433d7140(a1);
                        }
                    } else {
                        sub_141526690(a1, (uint8_t)a2);
                    }
                } else {
                    sub_1433d70e0(a1, a2);
                }
            } else {
                sub_1433d6fa0(a1);
            }
        }
    }
    if ((a1->f0x56_8 & 2) == 0) {
        sub_1455be640(a1); return;
    }
    v5 = *(uint32_u *)&g_14875c09c;
    if (v5 == 0) {
        sub_1455be640(a1); return;
    }
    v6 = *(ptr_u *)&g_14875c0a0;
    v7 = 0;
    while (v6->f0x0_64 != (uint64_t)a1) {
        v7 = v7 + 1;
        if (v5 == v7) {
            sub_1455be640(a1); return;
        }
        v6 = (void *)v6 + 16;
    }
    if (v6->f0x8_32 == -1) {
        v8 = v5;
    } else {
        sub_1433d7290(v6);
        v8 = *(uint32_u *)&g_14875c09c;
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v7) {
        v10 = *(ptr_u *)&g_14875c0a0;
        *(uint128_u *)(v10 + (v7 << 4)) = *(uint128_u *)(v10 + ((uint64_t)v9 << 4));
        v7 = v9;
    }
    *(uint32_u *)&g_14875c09c = v7;
    sub_1455be640(a1); return;
}
