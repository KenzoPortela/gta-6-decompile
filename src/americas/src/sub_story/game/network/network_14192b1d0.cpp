#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14192b1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/vfx/vfx_14192baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/peds/peds_141a79e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de9b0.h"

int32_t class_14665ade0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 == 0) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_14192b980(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_14192b740(this);
                return 0;
            }
            if (a2 != 2) {
                if (a2 == 3 && a3 != 1) goto L_14192b26a;
                return 1;
            }
            if (a3 == 0) {
                sub_1457de9b0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1457ded50(this);
            }
            v1 = 0;
        } else {
            if (a3 == 1) {
                sub_14192b280(this);
                return 0;
            }
            if (a3 == 0) {
                sub_14192b7a0(this);
                return 0;
            }
            v1 = 0;
        }
        if (a3 != 2) {
            return v1;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
L_14192b26a:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14192b280(struct class_14665ade0 *a1)
{
    uint8_t v1, v3, v23, v28, v31, v32;
    uint128_t v2, v26, v30;
    struct s_14192b280_35 *v4, *v33;
    struct s_145224ba0_1 *v5;
    int32_t v6, v8, v11;
    uint64_t v7, v9, v12, v13, v17, v18;
    struct s_14192b280_33 *v10;
    struct s_145224ba0_1 *v14;
    void *v15, *v24;
    uint32_t v16, v20, v21;
    struct s_14192b280_34 *v19;
    int8_t v22;
    struct s_14192b280_38 *v25;
    struct s_14192b280_39 *v27;
    float v29;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 402) != 0) {
        if (a1->f0x68_32 == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (a1->f0x288_8 & 2) == 0 ? (uint32_t)(a1->f0x214_f32 > a1->f0xd8_f32) ^ 3 : 2);
            sub_144ecf9b0(); return;
        }
        if (a1->f0x20_64 == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (a1->f0x288_8 & 2) == 0 ? (uint32_t)(a1->f0x214_f32 > a1->f0xd8_f32) ^ 3 : 2);
            sub_144ecf9b0(); return;
        }
        v1 = a1->f0x288_8;
        if ((v1 & 0x20) == 0) {
            v2 = a1->f0x234_32;
            v3 = a1->f0x270_32;
            if ((v1 & 1) != 0) {
                v4 = (struct s_14192b280_35 *)a1->f0x10_64;
                local_188 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_188, &local_198);
            } else {
                local_198 = *(uint128_t *)(((char *)((void *)a1)) + 464);
                v4 = (struct s_14192b280_35 *)a1->f0x10_64;
            }
            sub_14192bda0(v4, &local_198, v2, ((struct class_1463fa7c0 *)(a1)), v3 >> 7, (v1 & 0x40) == 0);
        }
        v5 = (struct s_145224ba0_1 *)sub_14192baf0(a1);
        if (v5 != NULL) {
            if ((uint64_t)v5 != ((uint64_t)(sub_144f200a0(a1->f0x158_32)))) {
                sub_14192cd60(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v5);
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (a1->f0x288_8 & 2) == 0 ? (uint32_t)(a1->f0x214_f32 > a1->f0xd8_f32) ^ 3 : 2);
    } else {
        v6 = a1->f0x68_32;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_1d8 + ((int64_t)v8 << 3) + 128) = v9;
                    v8 = v8 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
            if (v8 != 0) {
                for (;;) {
                    v10 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_1d8 + ((int64_t)v8 << 3) + 120)));
                    if ((v10->f0xd0_32 & 0x7ff) == 398) break;
                    v11 = v10->f0x68_32;
                    v8 = v8 - 1;
                    if (v11 < 1) goto continue_b14;
                    v12 = (int64_t)v11 + 1;
                    do {
                        v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                        if (v13 != 0) {
                            *(uint64_u *)(local_1d8 + ((int64_t)v8 << 3) + 128) = v13;
                            v8 = v8 + 1;
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                continue_b14:
                    if (v8 == 0) goto L_b25;
                }
                v14 = (struct s_145224ba0_1 *)sub_145311dc0(v10);
                if (v14 != NULL) {
                    v15 = ((char *)((void *)a1)) + 304;
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v15))) == 0) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(v15)), v14, 0);
                    } else {
                        v16 = a1->f0x158_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 == 0x1ffff) {
                            v18 = 0;
                        } else {
                            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                            if (v19 == NULL) {
                                v18 = 0;
                            } else {
                                v20 = v19->f0x30_32;
                                v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                                v18 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
                            }
                        }
                        if (v18 != (uint64_t)v14) {
                            sub_145224ba0(((struct s_1401013c0_1 *)(v15)), v14, 0);
                        }
                    }
                }
                v22 = a1->f0x288_8;
                v23 = v22;
                v24 = ((char *)((void *)v10)) + 592;
                if (v22 < 0) {
                    v25 = (struct s_14192b280_38 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v25 == NULL) {
                        v26 = 0;
                    } else {
                        v27 = (struct s_14192b280_39 *)v25->f0x1b80_64;
                        if (v27 == NULL || (v27->f0x18_8 & 1) == 0) {
                            v26 = 0;
                        } else {
                            v26 = *(uint128_t *)(((char *)((void *)v27)) + 32);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0) {
                                if ((uint8_t)sub_145311e60(v24) != 0) {
                                    sub_144ff9ee0(((struct class_1464029b0 *)(v24)), &local_168, 0);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, local_168)) & 7) == 0) goto L_b23;
                                    v23 = a1->f0x288_8;
                                }
                                v28 = v23 & 0x10;
                                local_158 = v26;
                                sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)v10)) + 624)), &local_158);
                                v10->f0x9f8_64 = ((uint64_t)v28 << 53) | (v10->f0x9f8_64 & 0xfdffffffffffffff);
                            }
                        }
                    }
                } else {
                    v26 = 0;
                }
            L_b23:
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) == 0) {
                    if ((uint8_t)sub_145311e60(v24) != 0) {
                        sub_1411f2c10(((struct class_1464029b0 *)(v24)));
                    }
                }
            }
        }
    L_b25:
        if ((a1->f0x288_8 & 4) == 0) {
            sub_144ecf9b0(); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = a1->f0x1b0_f32;
        if (v29 > 0.0f) {
            v29 = v29 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x1b0_f32 = v29;
        }
        if (!(0.0f >= v29)) {
            sub_144ecf9b0(); return;
        }
        v30 = a1->f0x234_32;
        v31 = a1->f0x288_8;
        v32 = a1->f0x270_32;
        if ((v31 & 1) != 0) {
            v33 = (struct s_14192b280_35 *)a1->f0x10_64;
            local_178 = *(uint128_t *)(((char *)((void *)v33)) + 112);
            sub_144dc3790(&local_178, &local_1a8);
        } else {
            local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
            v33 = (struct s_14192b280_35 *)a1->f0x10_64;
        }
        sub_14192bda0(v33, &local_1a8, v30, ((struct class_1463fa7c0 *)(a1)), v32 >> 7, (v31 & 0x40) == 0);
        a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
    }
    sub_144ecf9b0(); return;
}

void sub_14192b740(struct class_14665ade0 *a1)
{
    struct s_14192b740_32 *v1;
    void *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x1a8_64 == 0) {
        v1 = (struct s_14192b740_32 *)sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v1 != NULL && (v1->f0x15d2_8 & 0x10) != 0) {
            v2 = ((char *)((void *)a1)) + 416;
            sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(sub_14192baf0(a1))));
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14192b7a0(struct class_14665ade0 *a1)
{
    struct s_14192b7a0_33 *v1;
    struct s_145224ba0_1 *v2;
    struct s_14192b7a0_35 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9, v14;
    void *v11, *v13;
    struct class_14665f830 *v12, *v16, *v17;
    struct class_1466ca950 *v15;
    uint8_t local_68[72];

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_14192b7a0_33 *)a1->f0x20_64;
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 402) {
            return;
        }
    }
    v2 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x158_32);
    if (v2 == NULL) {
        a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
        return;
    }
    if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((struct class_14665f830 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_14665f830 *)(v12))->ctor_2(v2);
                if ((a1->f0x288_8 & 8) == 0) {
                    v13 = ((char *)((void *)v12)) + 832;
                    v14 = *(uint32_u *)v13;
                    if (((uint8_t)v14 & 0x10) == 0) {
                        *(uint32_u *)v13 = v14 | 0x10;
                    }
                    sub_1416fcb80(v12, 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)(((char *)((void *)v12)) + 840) = a1->f0x270_32;
                *(uint32_u *)(((char *)((void *)v12)) + 772) = a1->f0x2a0_32;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
                a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
                return;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v15 = (struct class_1466ca950 *)sub_14130ca10();
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v2);
    ((struct class_1466ca950 *)(v15))->ctor(((struct s_14048a690_39 *)(local_68)));
    sub_141a79ab0(v15, 1, 50);
    v16 = (struct class_14665f830 *)sub_14130ca10();
    if (v16 == NULL) {
        v17 = NULL;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
    } else {
        ((struct class_14665f830 *)(v16))->ctor_3(v15);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
    }
    a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
    return;
}

void sub_14192b980(struct class_14665ade0 *a1)
{
    float v1;
    uint8_t v2, v4;
    uint128_t v3;
    struct s_14192bda0_0 *v5;
    struct s_14192c0c0_1 *v6;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x188_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x188_f32 = v1;
    if (0.0f > v1) {
        v2 = a1->f0x288_8;
        if ((v2 & 0x20) == 0) {
            v3 = a1->f0x234_32;
            v4 = a1->f0x270_32;
            if ((v2 & 1) == 0) {
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 464);
                v5 = (struct s_14192bda0_0 *)a1->f0x10_64;
            } else {
                v5 = (struct s_14192bda0_0 *)a1->f0x10_64;
                local_48 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_48, &local_58);
            }
            sub_14192bda0(v5, &local_58, v3, ((struct class_1463fa7c0 *)(a1)), v4 >> 7, (v2 & 0x40) == 0);
            a1->f0x188_32 = *(uint32_u *)&g_149e3f218;
        }
    }
    v6 = (struct s_14192c0c0_1 *)a1->f0x1a8_64;
    if (v6 == NULL) {
        v6 = (struct s_14192c0c0_1 *)sub_14192baf0(a1);
    }
    if ((uint8_t)sub_14192c0c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6, 1, ((struct class_1463fa7c0 *)(a1)), 1) != 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 416)), 0);
        sub_14192cd60(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v6);
        v7 = 1;
    } else {
        v7 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
    sub_144ecf9b0(); return;
}
