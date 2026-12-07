#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141a0ff40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

uint64_t sub_141a0ff40(struct s_141a0ff40_0 *a1)
{
    uint64_t v1, v6;
    uint16_t v2;
    void *v3, *v5, *v7, *v10;
    uint32_t v4, v9;
    int16_t v8;
    uint128_t v11;
    uint8_t local_34[3];

    v1 = VCALL(a1, 1)(a1);
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0x24_32;
    v5 = (void *)a1->f0x28_64;
    v6 = 0;
    do {
        v7 = v3 + (v6 << 3);
        sub_141a0ffe0(local_34, *(uint32_u *)v7);
        v8 = *(uint16_u *)local_34;
        if (v8 < 0) goto continue_b6;
        v9 = *(int8_t *)&local_34[2];
        if (v4 <= v9) goto continue_b6;
        v10 = v5 + ((uint64_t)v9 << 4);
        if (*(uint32_u *)(v10 + 4) != 0) {
            v11 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v7 + 4)));
            *(uint64_u *)(*(uint64_u *)(v10 + 8) + ((int64_t)v8 << 3)) = v_fmul32x4(v11, v11);
        }
    continue_b6:
        v6 = v6 + 1;
    } while (v2 != v6);
    return v8;
}

void sub_141a0ffe0(struct s_141a0ffe0_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint64_t v2, v4, v6;
    uint8_t v3;

    v1 = (void *)&g_149975064;
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)v1 != a2) goto continue_141a0ffee;
        v3 = 2;
    L_b6:
        a1->f0x0_16 = v2;
        a1->f0x2_8 = v3;
        return;
    continue_141a0ffee:
        v4 = v2 + 1;
        v1 = v1 + 4;
        if (v2 == 76) {
            v3 = 3;
            if (*(uint32_u *)&g_149975198 == a2) {
                v2 = 0;
                goto L_b6;
            }
            if (*(uint32_u *)&g_14997519c == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 1;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751a0 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 2;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751a4 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 3;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751a8 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 4;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751ac == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 5;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751b0 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 6;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751b4 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 7;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751b8 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 8;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751bc == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 9;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751c0 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 10;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751c4 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 11;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751c8 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 12;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751cc == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 13;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751d0 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 14;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751d4 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 15;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751d8 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 16;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751dc == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 17;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751e0 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 18;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751e4 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 19;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751e8 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 20;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751ec == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 21;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751f0 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 22;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751f4 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 23;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751f8 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 24;
                goto L_b6;
            }
            if (*(uint32_u *)&g_1499751fc == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 25;
                goto L_b6;
            }
            if (*(uint32_u *)&g_149975200 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 26;
                goto L_b6;
            }
            if (*(uint32_u *)&g_149975204 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 27;
                goto L_b6;
            }
            if (*(uint32_u *)&g_149975208 == a2) {
                v2 = (v4 & 0xffffffffffff0000) | 28;
                goto L_b6;
            }
            if (*(uint32_u *)&g_14997520c != a2) {
                v2 = (v4 & 0xffffffffffff0000) | 30;
                if (*(uint32_u *)&g_149975210 == a2) goto L_b6;
                if (*(uint32_u *)&g_149975214 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 31;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975218 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 32;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997521c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 33;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975220 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 34;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975224 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 35;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975228 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 36;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997522c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 37;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975230 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 38;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975234 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 39;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975238 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 40;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997523c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 41;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975240 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 42;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975244 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 43;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975248 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 44;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997524c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 45;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975250 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 46;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975254 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 47;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975258 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 48;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997525c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 49;
                    goto L_b6;
                }
                v4 = (v4 & 0xffffffffffff0000) | 50;
                if (*(uint32_u *)&g_149975260 == a2) {
                    v2 = v4;
                    goto L_b6;
                }
                v3 = 1;
                if (*(uint32_u *)&g_149974fe8 == a2) {
                    v2 = 0;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149974fec == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 1;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149974ff0 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 2;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149974ff4 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 3;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149974ff8 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 4;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149974ffc == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 5;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975000 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 6;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975004 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 7;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975008 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 8;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997500c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 9;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975010 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 10;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975014 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 11;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975018 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 12;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997501c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 13;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975020 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 14;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975024 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 15;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975028 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 16;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997502c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 17;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975030 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 18;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975034 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 19;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975038 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 20;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997503c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 21;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975040 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 22;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975044 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 23;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975048 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 24;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997504c == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 25;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975050 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 26;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975054 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 27;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_149975058 == a2) {
                    v2 = (v4 & 0xffffffffffff0000) | 28;
                    goto L_b6;
                }
                if (*(uint32_u *)&g_14997505c != a2) {
                    if (*(uint32_u *)&g_149975060 == a2) goto L_b6;
                    v5 = (void *)&g_149974940;
                    v6 = 0;
                    while (*(uint32_u *)v5 != a2) {
                        v2 = (v2 & 0xffffffffffff0000) | 0xffff;
                        if (v6 == 67) {
                            v3 = 0;
                            goto L_b6;
                        }
                        v5 = v5 + 4;
                        v6 = v6 + 1;
                    }
                    v2 = (uint32_t)v6;
                    v3 = 0;
                    goto L_b6;
                }
            }
            v2 = (v4 & 0xffffffffffff0000) | 29;
            goto L_b6;
        }
        v2 = v4;
    }
}
