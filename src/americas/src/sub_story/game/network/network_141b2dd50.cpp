#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2dd50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/audio/audio_14225c3b0.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145850d80.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98210.h"
#include "americas/src/sub_story/game/audio/audio_145ea94f0.h"

void sub_141b2dd50(struct s_141b2dd50_0 *a1, float a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_141b2dd50_32 *v3;
    float v5, v6;

    v1 = a1->f0x143c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_141b2dd50_32 *)(*(ptr_u *)(a1->f0x1440_64 + (v2 << 3))));
        if (v3 != NULL) {
            if (v3->f0x53_8 == 0) {
                if (v3->f0x50_8 == 1) {
                    v4 = v3->f0x48_32;
                    if ((a1->f0x1454_32 >> (v4 & 0x1f)) & 1) {
                        if (v3->f0x51_8 == 1) {
                            v3->f0x4c_f32 = f32_max_x86(v3->f0x4c_f32, 2.0f);
                            goto L_b10;
                        }
                        if (v4 == 11) goto L_141b2ddf7;
                    } else {
                        if (v4 == 11) goto L_141b2ddf7;
                        if ((uint8_t)sub_141b2deb0(((struct s_1400f1680_0 *)(a1->f0x1448_64)), v3) == 0) {
                            if (v3->f0x48_32 != 4) goto L_b10;
                            if (!(3.0f >= v3->f0x4c_f32)) goto L_b10;
                            v3->f0x4c_32 = 0;
                            v3->f0x44_8 = 1;
                            goto L_b10;
                        }
                    }
                    v5 = v3->f0x4c_f32 - a2;
                    v3->f0x4c_f32 = v5;
                    if (0.0f >= v5 && v3->f0x44_8 == 0) goto L_b21;
                    goto L_b10;
                L_141b2ddf7:
                    v6 = v3->f0x4c_f32 - a2;
                    v3->f0x4c_f32 = v6;
                    if (v3->f0x44_8 != 0 || !(0.0f >= v6)) goto L_b10;
                L_b21:
                    v3->f0x4c_32 = 0x3f000000;
                    v3->f0x44_8 = 1;
                    sub_145850d80(((struct s_1423bf440_0 *)(((char *)((void *)a1)) + 712)), v3);
                }
            }
        }
    L_b10:
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return;
}

int8_t sub_141b2deb0(struct s_14225c4a0_0 *a1, struct s_141b2deb0_1 *a2)
{
    uint32_t v1;
    struct s_141b2deb0_32 *v2;
    struct s_144dda200_0 *v3;
    uint64_t v4;
    uint8_t v5;
    uint32_t local_164;
    uint8_t local_160[16];
    uint8_t local_150[28];
    uint8_t local_130[266];

    v1 = a2->f0x48_32;
    local_164 = v1;
    v2 = (struct s_141b2deb0_32 *)sub_14225c4a0(a1, &local_164);
    if (v1 != 4) {
        v3 = (struct s_144dda200_0 *)v2->f0x8_64;
        if (v3 != NULL) {
            *(uint16_u *)&local_130[8] = 0;
            *(uint8_t *)&local_130[10] = 1;
            *(v256_u *)&local_130[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[48] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[80] = 0;
            *(v256_u *)&local_130[88] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[120] = 0;
            *(v256_u *)&local_130[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[234] = v256(0, 0, 0, 0);
            *(ptr_u *)local_130 = (void *)&g_1462f2ed0;
            *(uint32_u *)&local_150[24] = 0;
            ((struct class_1462f2ed0 *)(local_130))->sub_145c98210();
            sub_145414e30(((struct s_140003730_35 *)(local_150)), local_130);
            ((struct class_14619cd70 *)((struct class_14619cd70 *)local_160))->ctor(a2->f0x34_32);
            sub_145414e30(((struct s_140003730_35 *)(local_150)), local_160);
            v4 = sub_144dda200(v3);
            v5 = (uint8_t)v4 ^ 1;
        } else {
            v5 = 1;
        }
    } else {
        v5 = 0;
    }
    return v5;
}
