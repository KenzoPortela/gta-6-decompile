#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15130.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15140.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/scene/scene_1430a8f00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/camera/camera_1456d02f0.h"

int32_t class_1463c6ea0::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v8, v29, v33, v36;
    uint32_t v3, v9, v15, v18, v27;
    struct s_140679b40_32 *v4;
    int32_t v5;
    uint8_t v6, v11, v13, v34;
    struct s_140079270_0 *v7;
    void *v10;
    struct s_140679b40_33 *v12;
    struct s_140679b40_34 *v14;
    uint128_t v16, v19, v22, v24, v25, v26, v30, v31;
    struct s_140679b40_35 *v17;
    float v20, v21, v23, v32;
    struct s_140679b40_36 *v28;
    int8_t v35;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v3 != 1) {
        if (v3 != 0) {
            return v2;
        }
    } else {
        if (this->f0x48a_8 != 0) {
            return v2;
        }
        v4 = (struct s_140679b40_32 *)this->f0x10_64;
        v5 = a2->f0x30_32;
        if (v5 > 1) {
            if (v5 <= 3) {
                if (v5 != 2) goto L_140679f3a;
                v6 = (uint8_t)sub_140679420(((struct class_1463c2af0 *)(this)));
                if (v6 == 0) {
                    if ((uint8_t)sub_144ead8e0(v4, 1) != 0) {
                        v7 = (struct s_140079270_0 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
                        if ((uint8_t)sub_144eea730(v7, 1, 2) == 0) goto L_b10;
                    }
                }
                if (this->f0x904_8 == 1) {
                    v8 = sub_1430a8f00(this->f0x900_32, v4->f0x9c_32);
                } else {
                    if ((this->f0x420_8 & 0x40) == 0) goto L_b20;
                    v8 = sub_14067a4a0(this);
                }
                if ((uint8_t)v8 != 0) {
                    return v2;
                }
            L_b20:
                if ((v6 | ((this->f0x420_8 & 0x20) >> 5)) != 0) {
                    return v2;
                }
                if (this->f0x8e8_8 != 1) goto L_b10;
                v9 = v4->f0x9c_32;
                v10 = (void *)sub_144d9f7c0(v9);
                if (v10 == NULL) {
                    v2 = v9;
                    goto L_b10;
                }
                v11 = *(uint8_t *)(((char *)(v10)) + 7444);
                v12 = (struct s_140679b40_33 *)sub_144eda820(v9);
                if (v12 == NULL) {
                    v13 = 1;
                } else {
                    v13 = (v12->f0x368_8 & 2) == 0;
                }
                if (*(uint8_t *)(((char *)(v10)) + 5116) != 1) {
                    v2 = v9;
                    goto L_b10;
                }
                v14 = (struct s_140679b40_34 *)sub_145033e90(v10);
                v15 = v14->f0x10_32;
                v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                local_68 = *(uint128_t *)v14;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v15, 1,   &v16);
                v17 = (struct s_140679b40_35 *)sub_144ecfea0(v10);
                v18 = v17->f0x10_32;
                local_78 = *(uint128_t *)v17;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v18, 1,   &v19);
                v20 = as_f32((uint32_t)v16) - as_f32((uint32_t)v19);
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v22 = fmodf(v21 + v20, 6.2831855f);
                if ((v13 | v11) != 0) goto L_b10;
                v23 = as_f32((uint32_t)v22) - v21;
                v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
                if (!(f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) > 0.61086524f)) goto L_b10;
                v25 = *(uint128_t *)(((char *)(v10)) + 4944);
                v26 = v_fmul32x4(v25, v25);
                if (!(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) goto L_b10;
                return v2;
            }
            if (v5 > 63) {
                if (v5 > 4095) {
                    if (v5 != 4096) {
                        if (v5 != 16384) {
                            if (v5 != 32768) goto L_140679f3a;
                            return v2;
                        }
                        if ((this->f0x421_8 & 1) != 0 || (this->f0x420_8 & 0x60) != 0) {
                            return v2;
                        }
                        v27 = v4->f0x9c_32;
                        v28 = (struct s_140679b40_36 *)sub_144d9f7c0(v27);
                        if (v28->f0x13fc_8 != 1) goto L_b10;
                        v29 = sub_144e238f0(v27);
                        v30 = *(uint128_t *)(((char *)((void *)v28)) + 4944);
                        v31 = v_fmul32x4(v30, v30);
                        if ((uint8_t)v29 != 0) {
                            v32 = 0.09f;
                        } else {
                            v32 = 0.0225f;
                        }
                        if (!(v32 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) goto L_b10;
                    } else {
                        if ((uint8_t)sub_14067a5a0(this) != 0) {
                            return 0;
                        }
                        if (this->f0x906_8 == 1) {
                            if (0.25f > this->f0xd8_f32) {
                                return 0;
                            }
                        }
                    }
                    v33 = sub_140470120(this, 0);
                } else if (v5 == 64) {
                    v33 = sub_14046ff10(this, 0);
                } else {
                    if (v5 != 128 && v5 != 256) goto L_140679f3a;
                    v33 = sub_14046f660(this);
                }
            } else {
                if (v5 == 4) {
                    v34 = this->f0x420_8;
                    v35 = v34;
                    if ((v34 & 0x20) != 0) {
                        return v2;
                    }
                    if ((v34 & 0x40) != 0) {
                        v36 = sub_14067a4a0(this);
                        if ((uint8_t)v36 != 0) {
                            return v2;
                        }
                        v35 = this->f0x420_8;
                    }
                    if (v35 < 0) {
                        if ((uint8_t)sub_14067a4a0(this) != 0) {
                            return v2;
                        }
                    }
                    if (this->f0x8f9_8 != 0) {
                        return v2;
                    }
                    if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
                        return v2;
                    }
                    if ((this->f0x422_8 & 0x20) == 0 || a2->f0x1d9_8 == 0) goto L_b10;
                    return v2;
                }
                if (v5 != 16) {
                    if (v5 != 32) goto L_140679f3a;
                    v33 = sub_14046ff10(this, 0);
                } else {
                    v33 = sub_14046ff10(this, 0);
                }
            }
        } else {
            if (v5 != 1) goto L_140679f3a;
            if ((this->f0x420_8 & 0x20) != 0) {
                return v2;
            }
            if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
                return v2;
            }
            v33 = sub_140679250(v4);
        }
        if ((uint8_t)v33 != 0) {
            return v2;
        L_140679f3a:
            if (this->f0x8f9_8 != 0) {
                return v2;
            }
        }
    L_b10:
        if ((uint8_t)sub_14067a020(this) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        sub_140679fd0(v4->f0x9c_32);
    }
    return 0;
}

void sub_140679fd0(uint32_t a1)
{
    struct s_140679fd0_32 *v1;

    v1 = (struct s_140679fd0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140c15130(v1->f0x402_16) != 0) {
            sub_1456d02f0(((struct s_14003aff0_32 *)(((char *)((void *)v1)) + 960)), a1); return;
        }
    }
    return;
}

int8_t sub_14067a020(struct class_1463c6ea0 *a1)
{
    uint64_t v1, v6;
    uint128_t v2, v3, v4;
    struct s_140079270_0 *v5;
    uint128_t local_38;

    if (a1->f0x8fa_8 == 0 && a1->f0x8fb_8 != 1) {
        return 0;
    }
    v1 = sub_14067a450(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x310_32);
    if ((uint8_t)v1 != 0) {
        sub_145404590(*(uint32_u *)(a1->f0x10_64 + 156), &local_38);
        v2 = local_38;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = (struct s_140079270_0 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v6 = sub_144eea730(v5, 1, 2);
        if (!(0.01f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
            return 0;
        }
        if ((uint8_t)v6 == 0) {
            return 0;
        }
        v1 = 0;
    }
    if (a1->f0x8fa_8 != 0 || a1->f0x8fb_8 == 1) {
        return 1;
    }
    return 0;
}

int32_t class_1463c4cc0::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v10, v20;
    int32_t v3;
    struct s_14067a100_35 *v4;
    struct s_14067a100_36 *v5;
    struct s_14067a100_32 *v6;
    struct s_14067a100_33 *v7;
    float v8, v12, v13, v15, v17, v18, v22, v23, v25;
    struct s_14067a100_37 *v9;
    uint128_t v11, v14, v16, v21, v24;
    struct s_14067a100_34 *v19;
    uint8_t local_78[12];
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x422_8 & 1) != 0) {
        return 0;
    }
    if (this->f0x48a_8 != 0) {
        return v2;
    }
    v3 = a2->f0x30_32;
    if (v3 <= 3) {
        if (v3 == 1) {
            if (this->f0x7c0_8 != 0 || (this->f0x420_8 & 0x20) != 0) {
                return v2;
            }
            return sub_140679250(((struct s_1400016d0_33 *)(this->f0x10_64)));
        }
        if (v3 != 2 || this->f0x7c0_8 != 0 || this->f0x7c2_8 != 0) {
            return v2;
        }
        return (rsi & 0xffffffffffffff00) | ((this->f0x420_8 & 0x40) >> 6);
    }
    if (v3 == 4) {
        v4 = (struct s_14067a100_35 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
        if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) != 0) {
            if ((uint8_t)sub_14034d770(v4, 1) == 0) {
                v5 = (struct s_14067a100_36 *)this->f0x298_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_1450bd860(((void *)(v5->f0x70_64)), v5->f0xf7_8, 1) == 0) {
                        return v2;
                    }
                }
            }
        }
        if (this->f0x7c0_8 != 0 || this->f0x7c1_8 != 0 || this->f0x420_8 > 31) {
            return v2;
        }
        return sub_140679420(((struct class_1463c2af0 *)(this)));
    }
    if (v3 != 4096) {
        return v2;
    }
    v6 = (struct s_14067a100_32 *)this->f0x10_64;
    v7 = (struct s_14067a100_33 *)sub_144d9f7c0(v6->f0x9c_32);
    if (v7 == NULL) {
        return v2;
    }
    sub_140fcd9c0(((struct class_1463d7d90 *)(this->f0x290_64)), this->f0x7c3_8, local_78, v6);
    if (a2->f0x1c3_8 != 1) {
        if ((uint8_t)sub_145226d60(v6->f0x9c_32) == 0) {
            return v2;
        }
        if ((uint8_t)sub_1450a1410(((struct s_14002fc40_0 *)(v7))) == 0) {
            return v2;
        }
        if ((uint8_t)sub_1450a0e20(v6, 0) == 0) {
            return v2;
        }
        if ((uint8_t)sub_140da6720(v6, 0xb3c4e059) == 0) {
            return v2;
        }
        if (v7->f0x13fc_8 != 1) {
            v8 = *(float_u *)&local_78[8];
            v9 = (struct s_14067a100_37 *)sub_144ecfea0(v7);
            v10 = v9->f0x10_32;
            local_58 = *(uint128_t *)v9;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v10, 1,   &v11);
            v12 = as_f32((uint32_t)v11) - v8;
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v12, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
        } else {
            v16 = v7->f0x1378_32;
        }
        v17 = 0.5235988f;
    } else {
        v18 = *(float_u *)&local_78[8];
        v19 = (struct s_14067a100_34 *)sub_144ecfea0(v7);
        v20 = v19->f0x10_32;
        local_68 = *(uint128_t *)v19;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v20, 1,   &v21);
        v22 = as_f32((uint32_t)v21) - v18;
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v24 = fmodf(v23 + v22, 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v16 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
        v17 = 0.099483766f;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)(v17 > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16)));
}

int32_t sub_14067a450(struct s_14067a450_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 2) {
        if (a1 != NULL) {
            v1 = sub_144e6ea40(a1->f0x9c_32);
            if (v1 != 0) {
                return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x1353ac688);
            }
        }
    }
    return 0;
}

int32_t sub_14067a4a0(struct class_1463c6ea0 *a1)
{
    uint64_t rsi;
    uint64_t r8;
    uint32_t v1, v3;
    uint64_t v2, v6, v11;
    void *v4;
    uint8_t v5;
    struct s_140066b50_0 *v7;
    uint128_t v8, v9, v10, v12, v13;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (void *)(v2 + 7444);
    v5 = *(uint8_t *)v4;
    if (v5 == 1) {
        v6 = sub_144e6ea40(v1);
        if (v6 == 0) {
            return v3;
        }
        v7 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v6)));
        if ((uint8_t)sub_140066b50(v7, 0x50a7be76) == 0) {
            if ((uint8_t)sub_140066b50(v7, 0x85f13c30) == 0) {
                return v3;
            }
        }
        v8 = *(uint32_u *)&g_14abbef4c;
        v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 896));
        v10 = v_fmul32x4(v9, v9);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 4.0000004e-6f) {
            return 0;
        }
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)v4;
    } else {
        v11 = (r8 & 0xffffffffffffff00) | v5;
    }
    if ((uint8_t)sub_140c15140(((struct s_14046f480_0 *)(a1->f0x290_64)), a1->f0x894_32, v11) != 0) {
        if (*(uint8_t *)(v2 + 5116) != 1) {
            v3 = 0;
        } else {
            v12 = *(uint128_t *)(v2 + 4944);
            v13 = v_fmul32x4(v12, v12);
            v3 = (rsi & 0xffffffffffffff00) | (uint8_t)(0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
        }
    }
    return v3;
}

int8_t sub_14067a5a0(struct s_14067a5a0_0 *a1)
{
    struct s_14067a5a0_33 *v1;
    float v2, v10, v11, v13;
    void *v3;
    uint128_t v4, v7, v9, v12, v14;
    struct s_14067a5a0_34 *v5;
    uint32_t v6, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    if (a1->f0x8f8_8 != 1) {
        return 0;
    }
    v1 = (struct s_14067a5a0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0x420_8 & 0x60) == 0 && a1->f0x8fa_8 == 0 && a1->f0x8fb_8 == 0) {
        if (v1->f0x13fc_8 == 1) {
            v2 = v1->f0x1378_f32;
            if (0.17453292f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
                return 0;
            }
        }
        v3 = ((char *)((void *)a1)) + 2144;
        sub_145127250(((struct s_1406046d0_16 *)(v3)));
        v4 = *(uint128_t *)v3;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        local_68 = v4;
        sub_145244870(local_58, &local_68);
        v5 = (struct s_14067a5a0_34 *)sub_144ecfea0(v1);
        v6 = v5->f0x10_32;
        local_78 = *(uint128_t *)v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v6, 1,   &v7);
        v8 = *(uint32_u *)&local_58[16];
        local_88 = *(uint128_t *)local_58;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v8, 1,   &v9);
        v10 = as_f32((uint32_t)v9) - as_f32((uint32_t)v7);
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
        return f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 1.9198622f;
    }
    return 0;
}
