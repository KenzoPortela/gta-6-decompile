#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143768c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400959d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141427180.h"
#include "americas/src/sub_story/game/network/network_1417ca490.h"
#include "americas/src/sub_story/game/audio/audio_142055780.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_1455b1d70.h"
#include "americas/src/sub_story/game/peds/peds_1455b1da0.h"
#include "americas/src/sub_story/game/peds/peds_1455cea60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465053a0::vf26()
{
    struct class_1465053a0 *self = this;
    uint64_t rbp;
    uint64_t v1, v6, v11, v16, v21, v22, v24, v27, v31, v32, v33, v39, v44, v45;
    int8_t v2, v17;
    int64_t v3;
    struct s_143768c80_36 *v4;
    uint32_t v5, v7, v14, v38, v41;
    struct s_143768c80_38 *v8;
    void *v9, *v28, *v34, *v37;
    bool v10;
    struct s_143768c80_40 *v12, *v13;
    struct class_1463ce850 *v15;
    struct s_143768c80_41 *v18;
    int16_t v19, v36;
    uint128_t v20;
    uint16_t v23, v25, v26, v35, v40, v42;
    struct s_143768c80_42 *v29;
    int32_t v30, v43;
    uint8_t local_b1;
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2585;
    v2 = *(uint8_t *)v1;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    if (v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v1 = 1;
    }
    v4 = (struct s_143768c80_36 *)sub_144e4c850(self->f0x58_32, self->f0x84_8);
    if (v4 != NULL) {
        if (*(uint8_t *)(v4->f0x40_64 + 8) == 0) {
            v5 = self->f0x22c_32;
            local_a8 = (uint64_t)v4;
            local_a0 = 1024;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = 0x6017fb3fc4;
            } else {
                v7 = *(uint32_u *)&g_14a9e88f8;
                if (v7 == 0) {
                    v6 = 0x6017fb3fc4;
                } else {
                    v8 = ((struct s_143768c80_38 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v5 % v7) << 3))));
                    for (;;) {
                        if (v8 == NULL) {
                            v6 = 0x6017fb3fc4;
                            break;
                        }
                        if (v8->f0x0_32 != v5) goto continue_143768d6f;
                        v9 = (void *)v8->f0x8_64;
                        if (v9 == NULL || *(uint8_t *)(((char *)(v9)) + 12) != 4) {
                            v6 = 0x6017fb3fc4;
                            break;
                        }
                        v10 = *(uint8_t *)(((char *)(v9)) + 298) != 0;
                        local_a0 = v10 ? (uint64_t)4096 : 1024;
                        v6 = v10 ? (uint64_t)0x6017fb3fc8 : 0x6017fb3fc4;
                        break;
                    continue_143768d6f:
                        v8 = (struct s_143768c80_38 *)v8->f0x10_64;
                    }
                }
            }
            v11 = local_a8 + 16;
            v12 = ((struct s_143768c80_40 *)(*(ptr_u *)v11));
            v12->f0x28_64 = local_a0 + 0x5000000000;
            v12->f0x30_64 = v6;
            VCALL(v12, 18)(v12, 80.0f, v6);
            v13 = ((struct s_143768c80_40 *)(*(ptr_u *)v11));
            VCALL(v13, 19)(v13, 12.566f);
            sub_14319bb30(&local_5c, self);
            v14 = local_5c;
            local_80 = v1;
            local_88 = (uint64_t)self;
            local_b1 = v2;
            if (v14 != 0) {
                v15 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v16 = v15->vt->vf8(v15, v14);
                if (v16 != 0) {
                    v17 = *(uint8_t *)(v16 + 122);
                    *(uint32_u *)local_ac = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v16 + 121) != 255);
                    *(uint32_u *)local_b0 = (v16 & 0xffffffffffffff00) | (uint8_t)(v17 != 255);
                    goto L_b21;
                }
            }
            *(uint32_u *)local_b0 = 0;
            *(uint32_u *)local_ac = 0;
        L_b21:
            v18 = (struct s_143768c80_41 *)local_a8;
            sub_1417ca490(v18, 0xffffffffffffffff, 0xffffffffffffffff);
            v19 = v18->f0x34_16;
            local_78 = v19;
            if (v19 >= 1) {
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v20);
                local_94 = v20;
                v21 = 0;
                do {
                    v22 = v21 * 112;
                    local_70 = v21;
                    v23 = local_94;
                    v24 = v18->f0x20_64 + v22;
                    *(uint16_u *)(v24 + 40) = v23;
                    *(uint16_u *)(v24 + 64) = v23;
                    local_90 = v22;
                    v3 = *(uint32_u *)(v24 + 8);
                    v25 = *(uint16_u *)(v24 + 26);
                    v26 = *(uint16_u *)(v24 + 32);
                    local_68 = v26;
                    if (v25 < v26) {
                        v27 = v25;
                        do {
                            v28 = (void *)(v18->f0x28_64 + v27 * 80);
                            sub_1455b1d70(((struct s_1455b1d70_0 *)(v28)), ((struct class_146622850 *)(v18->f0x10_64)), local_a0);
                            v29 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v28)) + 48)));
                            v30 = v29->f0x18_32;
                            if (*(uint8_t *)local_ac == 0) {
                                if (v30 == 1081029007) {
                                    v31 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 256);
                                } else if (v30 == 32424669) {
                                    v31 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 248);
                                } else if (v30 != -661940548) {
                                    if (eq1_256(and256(v_eq32x8(v_shuffle32x8(zext256_32((uint32_t)v30), zext256_32((uint32_t)v30), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146173520), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                                        if (v30 < 166171110) {
                                            if (v30 == -1622125132 || v30 == -1614826688 || v30 == -175675032) goto L_1437690a6;
                                        } else if (v30 > 658787486) {
                                            if (v30 == 1269050969 || v30 == 658787487) goto L_1437690a6;
                                        } else if (v30 == 166171110 || v30 == 285548643) goto L_1437690a6;
                                        v32 = sub_143769630((uint32_t)v3);
                                        VCALL(v29, 12)(v29, v32, 0xffffffff);
                                        goto L_b50;
                                    }
                                L_1437690a6:
                                    v31 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 264);
                                } else {
                                    v31 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 240);
                                }
                                VCALL(v29, 12)(v29, v31, 0xffffffff);
                            } else {
                                v33 = sub_1437693a0((uint32_t)v3);
                                if (v33 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272)) {
                                    sub_1455b1d70(((struct s_1455b1d70_0 *)(v28)), ((struct class_146622850 *)(v18->f0x10_64)), 0x1000000000);
                                    sub_1455b1da0(((struct s_142b43590_1 *)(v28)), ((struct class_146622850 *)(v18->f0x10_64)), 0x1e10000);
                                    v34 = (void *)v18->f0x20_64;
                                    v35 = *(uint16_u *)(((char *)(v34)) + local_90 + 22);
                                    if (v35 != 0xffff) {
                                        if (v33 != *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272)) goto L_b36;
                                        v36 = v35;
                                        for (;;) {
                                            v37 = ((char *)(v34)) + (int64_t)v36 * 112;
                                            v38 = *(uint32_u *)(((char *)(v37)) + 8);
                                            v39 = sub_1437693a0(v38);
                                            v40 = *(uint16_u *)(((char *)(v37)) + 22);
                                            if (v40 == 0xffff) {
                                                v33 = v39;
                                                v3 = v38;
                                                goto L_b36;
                                            }
                                            if (v39 != v33) {
                                                v33 = v39;
                                                v3 = v38;
                                                goto L_b36;
                                            }
                                            v36 = v40;
                                        }
                                    }
                                }
                            L_b36:
                                VCALL(v29, 12)(v29, v33, 0xffffffff);
                                if (!(v30 > -224279245)) {
                                    v18 = (struct s_143768c80_41 *)local_a8;
                                    if (v30 != -1035646966 && v30 != -1006961837 && v30 != -893393353) goto L_b50;
                                } else {
                                    v18 = (struct s_143768c80_41 *)local_a8;
                                    if (v30 != -224279244 && v30 != 1112773978 && v30 != -43415692) goto L_b50;
                                }
                                sub_1455b1d70(((struct s_1455b1d70_0 *)(v28)), ((struct class_146622850 *)(v18->f0x10_64)), 0x4000000000);
                                sub_1455b1da0(((struct s_142b43590_1 *)(v28)), ((struct class_146622850 *)(v18->f0x10_64)), 0x4000000400);
                            }
                        L_b50:
                            if ((*(uint32_u *)(((char *)(v28)) + 64) & 0x210002) == 0) goto continue_b58;
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v29, 11))(v29)   < 1) goto continue_b58;
                            v41 = 0;
                            for (;;) {
                                v42 = ((uint16_t (*)(FD_ANYARGS))VCALL(v29, 10))(v29, v41);
                                if (*(uint32_u *)&g_14abb3284 <= v42) goto continue_b55;
                                if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v42 << 2)) > 0.0f) {
                                    sub_1455cea60(((struct s_140210970_34 *)(v18->f0x10_64)));
                                    sub_1455b1d70(((struct s_1455b1d70_0 *)(v28)), ((struct class_146622850 *)(v18->f0x10_64)), *(uint64_u *)(((char *)(v28)) + 56) | 0x100000000000);
                                    goto continue_b58;
                                }
                            continue_b55:
                                v43 = v41 + 1;
                                if (v43 < ((int32_t (*)(FD_ANYARGS))VCALL(v29, 11))(v29)) {
                                    v41 = v43;
                                } else {
                                    break;
                                }
                            }
                        continue_b58:
                            v27 = v27 + 1;
                        } while (v27 != local_68);
                    }
                    v44 = local_70;
                    if (*(uint8_t *)local_b0 == 0) goto continue_b80;
                    if ((int32_t)v3 > 1594195301) {
                        if ((uint32_t)v3 != 0x5f057d66 && (uint32_t)v3 != 0x7a873469 && (uint32_t)v3 != 0x69149184) goto continue_b80;
                    } else if ((uint32_t)v3 != 0x8d1bd996 && (uint32_t)v3 != 0x216b0232 && (uint32_t)v3 != 0x4f97de8b) goto continue_b80;
                    v45 = v18->f0x20_64 + local_90;
                    *(uint16_u *)(v45 + 18) = 0xffff;
                    *(uint32_u *)(v45 + 12) = 0;
                continue_b80:
                    v21 = v44 + 1;
                } while (v21 != local_78);
            }
            *(uint8_t *)(v18->f0x40_64 + 8) = 1;
            self = (struct class_1465053a0 *)local_88;
            v3 = ((uint64_t)v3 & 0xffffffffffffff00) | local_b1;
            v1 = local_80;
        }
    }
    ((struct class_146501de0 *)((struct class_146501de0 *)self))->vf26();
    sub_142055780(self);
    sub_140e458e0(self);
    if ((uint8_t)v3 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v1 = 0;
    }
    return;
}

struct class_146504640 *class_146504640::vf0(uint32_t a2)
{
    struct s_1437692d0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0d80));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_1437693a0(int32_t a1)
{
    if (a1 <= -77464652) {
        if (__builtin_expect(!!(a1 < -1285899645), 1)) {
            if (__builtin_expect(!!(a1 < -1483791894), 0)) {
                if (__builtin_expect(!!(a1 == -2127307239), 0)) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 48);
                }
                if (__builtin_expect(!!(a1 == -1533297341), 1)) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                }
                if (a1 == -1521672858) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (__builtin_expect(!!(a1 <= -1345440910), 1)) {
                if (a1 == -1483791894) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
                }
                if (a1 != -1351644736) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 72);
            }
            if (a1 == -1345440909) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 104);
            }
            if (__builtin_expect(!!(a1 != -1322236452), 0)) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 176);
        }
        if (a1 > -735708394) {
            if (a1 > -230541490) {
                if (a1 == -230541489) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 128);
                }
                if (a1 == -99825948) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 == -735708393) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
            }
            if (a1 != -529362000) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 120);
        }
        if (a1 > -1058483044) {
            if (__builtin_expect(!!(a1 == -1058483043), 1)) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
            }
            if (a1 != -776131327) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 96);
        }
        if (a1 == -1285899645) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
        }
        if (a1 != -1274431331) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 192);
    }
    if (__builtin_expect(!!(a1 < 885341815), 0)) {
        if (a1 < 560661042) {
            if (a1 == -77464651) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 144);
            }
            if (a1 == 43374840) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 184);
            }
            if (__builtin_expect(!!(a1 != 86943994), 0)) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 160);
        }
        if (a1 <= 857010753) {
            if (a1 == 560661042) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 208);
            }
            if (a1 == 725592405) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 == 857010754) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 64);
        }
        if (__builtin_expect(!!(a1 != 862184825), 0)) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 152);
    }
    if (a1 > 1335352970) {
        if (a1 > 1720084571) {
            if (a1 == 1720084572) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 48);
            }
            if (a1 != 1794484404) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
        }
        if (a1 == 1335352971) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 216);
        }
        if (__builtin_expect(!!(a1 != 1594195302), 0)) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 208);
    }
    if (a1 <= 1053014838) {
        if (__builtin_expect(!!(a1 == 885341815), 1)) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 216);
        }
        if (a1 != 911114022) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 88);
    }
    if (a1 == 1053014839) {
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 80);
    }
    if (a1 != 1105581729) {
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
    }
    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 112);
}

uint64_t sub_143769630(int32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 < -181336350), 1)) {
        if (__builtin_expect(!!(a1 < -1121780632), 0)) {
            if (a1 < -1706288468) {
                if (a1 > -1901816095) {
                    if (a1 > -1744360126) {
                        if (a1 == -1744360125 || a1 == -1737905556) {
                        L_143769d19:
                            v1 = 168;
                        L_b153:
                            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + v1);
                        }
                        if (__builtin_expect(!!(a1 == -1718995657), 1)) {
                        L_143769d80:
                            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                        }
                    L_143769da1:
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                    }
                    if (a1 == -1901816094) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                    }
                    if (a1 == -1842639922) {
                    L_143769d69:
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                    }
                    if (a1 == -1773984229) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                    }
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                if (a1 > -1979642474) {
                    if (__builtin_expect(!!(a1 == -1979642473), 0)) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                    }
                    if (a1 == -1957357363) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                    }
                    if (__builtin_expect(!!(a1 == -1927554666), 0)) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 216);
                    }
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                if (a1 == -2127307239) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 48);
                }
                if (a1 == -2040296964) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                }
                if (a1 == -2003980903) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 232);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 < -1351644736) {
                if (a1 <= -1521672859) {
                    if (a1 == -1706288468 || a1 == -1585698193) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                    }
                    if (__builtin_expect(!!(a1 == -1533297341), 0)) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                    }
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                if (a1 == -1521672858) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
                }
                if (a1 == -1483791894) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
                }
                if (a1 == -1483655882) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 < -1285899645) {
                if (a1 == -1351644736) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 72);
                }
                if (a1 == -1345440909) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 104);
                }
                if (a1 != -1322236452) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 176);
            }
            if (a1 <= -1274431332) {
                if (a1 == -1285899645) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                }
                if (a1 == -1276194988) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 == -1274431331) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 192);
            }
            if (a1 == -1247777537) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 > -735708394) {
            if (a1 >= -537057779) {
                if (a1 < -392318610) {
                    if (a1 == -537057779) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                    }
                    if (a1 == -529362000) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 120);
                    }
                    if (a1 == -510179816) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                    }
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                if (a1 > -230541490) {
                    if (a1 == -230541489) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 128);
                    }
                    if (a1 != -204117356) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                    }
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                }
                if (a1 == -392318610) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 224);
                }
                if (a1 == -296500550) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 > -644731083) {
                if (__builtin_expect(!!(a1 == -644731082), 1)) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                }
                if (a1 == -621830827) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                }
                if (a1 == -589385255) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 == -735708393) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
            }
            if (__builtin_expect(!!(a1 == -694540036), 0)) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
            }
            if (__builtin_expect(!!(a1 == -687001340), 0)) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 < -978451197) {
            if (a1 <= -1058483044) {
                if (a1 == -1121780632) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                }
                if (a1 == -1109466316) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                }
                if (a1 == -1079607029) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 == -1058483043) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
            }
            if (a1 == -1020828030) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 224);
            }
            if (a1 == -1001126800) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 < -776131327) {
            if (a1 == -978451197) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 104);
            }
            if (a1 == -932999975) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
            }
            if (a1 == -888828377) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 > -760010873) {
            if (a1 == -760010872) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
            }
            if (a1 != -757789763) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
        }
        if (a1 == -776131327) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 96);
        }
        if (a1 == -769972748) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
        }
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
    }
    if (a1 > 885341814) {
        if (a1 > 1343588258) {
            if (a1 < 1753370170) {
                if (a1 > 1683639861) {
                    if (a1 == 1683639862) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 224);
                    }
                    if (a1 == 1716472834) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                    }
                    if (a1 == 1720084572) {
                        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 48);
                    }
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                if (a1 == 1343588259) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
                }
                if (a1 == 1388995076) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 80);
                }
                if (a1 == 1594195302) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 208);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 < 1864197052) {
                if (a1 == 1753370170) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                }
                if (a1 == 1762955652) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 216);
                }
                if (a1 != 1794484404) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
            }
            if (a1 <= 2055681128) {
                if (a1 == 1864197052) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 224);
                }
                if (a1 == 1957030063) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (__builtin_expect(!!(a1 == 2055681129), 1)) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 208);
            }
            if (a1 != 2123544980) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 80);
        }
        if (a1 < 1061060065) {
            if (a1 > 916153680) {
                if (a1 == 916153681 || a1 == 985100597) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                }
                if (a1 == 1053014839) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 80);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 == 885341815) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 216);
            }
            if (a1 == 911114022) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 88);
            }
            if (a1 == 914679792) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 < 1149923110) {
            if (a1 == 1061060065) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
            }
            if (a1 == 1079470075) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
            }
            if (a1 != 1105581729) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 112);
        }
        if (a1 <= 1247285733) {
            if (a1 == 1149923110) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
            }
            if (a1 == 1213239301) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 == 1247285734) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
        }
        if (a1 == 1335352971) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 208);
        }
        return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
    }
    if (a1 > 288426414) {
        if (a1 >= 603251817) {
            if (a1 < 725592405) {
                if (a1 == 603251817) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 232);
                }
                if (a1 == 665559195) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 232);
                }
                if (a1 == 695881403) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 168);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            if (a1 > 862184824) {
                if (a1 == 862184825) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 152);
                }
                if (a1 != 872440230) {
                    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
                }
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 104);
            }
            if (a1 == 725592405) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 136);
            }
            if (a1 != 857010754) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 64);
        }
        if (a1 > 537934896) {
            if (a1 == 537934897) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 200);
            }
            if (a1 == 560661042) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 208);
            }
            if (a1 == 583773412) {
                return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
            }
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 272);
        }
        if (a1 == 288426415) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 56);
        }
        if (a1 == 396886164) {
            return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 232);
        }
        if (a1 == 434253483) goto L_143769d19;
        goto L_143769da1;
    }
    if (a1 < -63145418) {
        if (a1 <= -99825949) {
            if (a1 == -181336350) {
                v1 = 232;
                goto L_b153;
            }
            if (a1 == -166893524) goto L_143769d80;
            if (a1 == -160672690) goto L_143769d69;
            goto L_143769da1;
        }
        if (a1 == -99825948) {
            v1 = 136;
            goto L_b153;
        }
        if (a1 == -91925187) {
            v1 = 224;
            goto L_b153;
        }
        if (a1 != -77464651) goto L_143769da1;
        v1 = 144;
        goto L_b153;
    }
    if (a1 < 86943994) {
        if (a1 == -63145418) goto L_143769d80;
        if (a1 == 43374840) {
            v1 = 184;
            goto L_b153;
        }
        if (a1 == 86508855) goto L_143769d19;
        goto L_143769da1;
    }
    if (a1 > 144346143) {
        if (a1 == 144346144) goto L_143769d19;
        if (a1 != 158884913) goto L_143769da1;
        v1 = 232;
        goto L_b153;
    }
    if (a1 == 86943994) {
        v1 = 160;
        goto L_b153;
    }
    if (a1 != 100405627) goto L_143769da1;
    v1 = 224;
    goto L_b153;
}
