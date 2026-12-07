#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420819e0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/audio/audio_141ceebe0.h"
#include "americas/src/sub_story/game/physics/physics_143bf2420.h"

void sub_1420819e0(struct s_1420819e0_0 *a1, struct s_1420819e0_1 *a2)
{
    uint8_t v1, v3, v7, v8, v16;
    uint32_t v2, v4, v9;
    struct s_140f5f830_1 *v5;
    uint64_t v6, v11, v12, v13;
    void *v10, *v14, *v15;

    v1 = a1->f0x2c0_8;
    if ((v1 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_1400c71d0(a2->f0x30_8) != 0) {
        if (a1->f0x118_8 == 0) {
            v2 = a1->f0x280_32;
            if (v2 == 0) {
                v3 = 0;
            } else {
                v4 = (uint32_t)sub_141ceed20(v2);
                if (v4 == -1) {
                    v3 = 0;
                } else {
                    v5 = *(ptr_u *)(((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)&g_1492ab2e8) + 24);
                    if (v5 == NULL) {
                        v3 = 0;
                    } else {
                        sub_140f5f830(a1, v5, 1);
                        v3 = a1->f0x118_8;
                    }
                }
            }
        } else {
            v3 = 0;
        }
        v6 = VCALL(a2, 81)(a2);
        v7 = 64;
        if ((uint8_t)v6 == 0) {
            v8 = (a1->f0x2c0_8 & 0xbf) | v7;
            a1->f0x2c0_8 = v8;
            return;
        }
        v9 = a1->f0x10c_32;
        if (v9 == 0) {
            v7 = 0;
            v8 = (a1->f0x2c0_8 & 0xbf) | v7;
            a1->f0x2c0_8 = v8;
            return;
        }
        v10 = (void *)a1->f0x110_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = v10 + v12;
            v15 = v14 + 4;
            v16 = *(uint8_t *)v15;
            if (((v16 | v3) & 1) == 0) {
                if ((uint8_t)sub_143bf2420(a2, *(uint32_u *)v14) == 0) {
                    v13 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                } else {
                    *(uint8_t *)v15 = 1;
                    v13 = (uint32_t)v13;
                }
            } else {
                if (v16 == 0) break;
                v13 = (uint32_t)v13;
            }
            v12 = v12 + 8;
            if (v11 == v12) {
                v7 = (uint8_t)v13 << 6;
                break;
            }
        }
        v8 = (a1->f0x2c0_8 & 0xbf) | v7;
        a1->f0x2c0_8 = v8;
        return;
    }
    v8 = v1 & 0xbf;
    a1->f0x2c0_8 = v8;
    return;
}
