#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"
#include "americas/src/sub_story/game/network/network_143dd8df0.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145f05600.h"

int8_t sub_141d0cf50(struct s_141d0cf50_0 *a1, struct s_141d0cf50_1 *a2)
{
    uint64_t rbp;
    uint8_t v1, v13;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    uint32_t v7;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_14512a480(1) == 0) {
        return a1->f0x10_8;
    }
    v1 = a1->f0x10_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    if ((uint8_t)sub_144da4370(a2->f0x11c_16) == 0) {
        if (v1 == 0) {
            sub_141288090((void *)a1 + 64);
            v3 = VCALL(a1, 3)(a1);
            a1->f0x10_8 = v3;
            if ((uint8_t)v3 == 1) {
                VCALL(a1, 8)(a1, &local_38);
                if ((uint8_t)sub_143ecb280(local_38 + 0xe3afc5bd, (void *)a1 + 60) == 0) {
                    sub_143ecb280(0x6854c268, (void *)a1 + 60);
                }
                sub_145f05600((void *)a1 + 64);
                sub_1413d7480((void *)a1 + 64, a1->f0x3c_32);
                v4 = (uint64_t)&a1->f0x3c_32;
                v5 = (v4 & 0xffffffffffffff00) | a1->f0x10_8;
            } else {
                v5 = (uint32_t)v3;
            }
        } else {
            v5 = (uint32_t)v2;
            if (v1 == 1) {
                v6 = VCALL(a1, 4)(a1);
                a1->f0x10_8 = v6;
                if ((uint8_t)v6 != 1) {
                    v5 = (uint32_t)v6;
                } else {
                    v7 = a1->f0x4c_32;
                    if ((uint8_t)sub_1450496f0(a1->f0x40_32, v7) == 0) {
                        v5 = (v5 & 0xffffffffffffff00) | a1->f0x10_8;
                    } else {
                        v8 = VCALL(a1, 5)(a1, v7);
                        a1->f0x10_8 = v8;
                        if ((uint8_t)v8 != 3) {
                            v5 = (uint32_t)v8;
                        } else {
                            sub_1457d1ec0(&g_1468bed10, 4, 78, 0xc1d5e46a);
                            if (a1->f0x28_32 == 0) {
                                v9 = sub_14263d6f0(a1->f0x1c_8);
                                sub_14263d700(a1, (uint32_t)v9);
                            }
                            VCALL(a1, 1)(a1, &local_38);
                            if ((uint8_t)sub_143dd8df0(local_38) == 0) {
                                v10 = (uint64_t)&local_38;
                                v5 = (v10 & 0xffffffffffffff00) | a1->f0x10_8;
                            } else {
                                sub_141d106a0(local_38, 0);
                                v11 = (uint64_t)&local_38;
                                v5 = (v11 & 0xffffffffffffff00) | a1->f0x10_8;
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)v5 != 4) goto L_b18;
    } else {
        a1->f0x10_8 = 4;
    }
    VCALL(a1, 1)(a1, &local_38);
    if ((uint8_t)sub_143dd8df0(local_38) == 0) {
        a1->f0x10_8 = 3;
        v5 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 3;
    } else {
        sub_141d106a0(local_38, 0);
        a1->f0x10_8 = 3;
        v5 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 3;
    }
L_b18:
    if (v1 != (uint8_t)v5) {
        v12 = sub_14263d750(a1);
        v2 = (uint32_t)v5;
        if ((uint8_t)v12 != 0) {
            if ((uint8_t)sub_144da4370(a2->f0x11c_16) == 0) {
                sub_1457d1ec0(&g_1468bed10, 4, 140, 0x747789a);
                if (a1->f0x20_8 == 0) {
                    v13 = a1->f0x1d_8;
                    sub_14263d770(v13, &local_38);
                    sub_14263d790(v13, &local_34);
                    sub_14263d7b0(a1, local_34, &local_38);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | a1->f0x10_8;
        }
    }
    if ((uint8_t)v2 == 2) {
        VCALL(a1, 1)(a1, &local_38);
        if ((uint8_t)sub_143dd8df0(local_38) != 0) {
            sub_141d106a0(local_38, 1);
        }
    }
    sub_140c02020((void *)a1 + 64);
    return a1->f0x10_8;
}
