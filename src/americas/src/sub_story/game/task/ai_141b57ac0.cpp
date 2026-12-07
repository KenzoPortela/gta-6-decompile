#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141b57ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_14019bd10.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/task/ai_140ee23a0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/task/ai_1449a51c0.h"
#include "americas/src/sub_story/game/scene/scene_1449a52f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_145863730.h"

int32_t class_1466c2770::vf27(int32_t a2, uint32_t a3)
{
    struct s_141b57ac0_32 *v1;

    if (a2 >= 0) {
        v1 = (struct s_141b57ac0_32 *)this->f0x10_64;
        if (a2 == 0) {
            if (a3 == 1) {
                return sub_141b57b80(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145863730(this);
            return 0;
        }
        if (a2 == 3) {
            if (a3 == 1) {
                return 1;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        if (a2 != 1) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449a52f0(this, v1->f0x9c_32);
                return 0;
            }
        } else {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449a51c0(this);
                return 0;
            }
        }
        return sub_1434f5180(((struct class_1463fa7c0 *)(this)));
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141b57b80(struct class_1466c2770 *a1, struct s_141b57b80_1 *a2)
{
    uint32_t v1, v2, v4, v7, v10, v16, v19, v52, v80;
    struct s_141b57b80_33 *v3;
    uint8_t v5;
    float v6, v8, v14, v15, v18, v21, v23, v25, v26, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38,
        v39, v40, v41, v42, v44, v45, v46, v47, v48, v55, v56, v57, v58, v60, v73, v74, v77;
    bool v9, v78;
    uint64_t v11, v20, v69;
    uint128_t v12, v13, v17, v22, v24, v30, v35, v43, v49, v50, v59, v61, v63, v64, v65, v66, v67, v68,
        v70, v71, v72, v75;
    struct s_140acb6d0_0 *v51, *v53, *v54, *v76, *v79;
    void *v62;
    uint8_t local_6b8[8];
    uint8_t local_6b0[8];
    uint8_t local_6a8[8];
    uint8_t local_6a0[8];
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(a1))) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x260_64 == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_14019bd10(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v2) + 128))), 0xffffffff) == 0) {
        v3 = (struct s_141b57b80_33 *)sub_144da0df0(v2);
        if (v3 != NULL) {
            v4 = atomic_or32((uint64_t)&v3->f0x14_32, 2);
            v5 = v3->f0x28_32;
            if ((v5 & 6) != 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            if ((v5 & 0x10) != 0) {
                sub_140271460(((struct class_1465435f0 *)(v3)), 1);
            }
            *(uint16_u *)&local_5b8[12] = 0;
            *(uint32_u *)local_5b8 = 0x40f00000;
            *(uint64_u *)&local_5b8[4] = 1000;
            *(uint8_t *)&local_5b8[8] = 1;
            sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_5b8)));
        }
        v6 = a1->f0xd4_f32;
        if (v6 > a1->f0x2b4_f32) {
            v7 = a1->f0x2b8_32;
            if (a1->f0x290_32 != v7) {
                a1->f0x290_32 = v7;
                a1->f0xd4_32 = 0;
            }
        }
        v8 = a1->f0x2a0_f32;
        v9 = f32_unordered(v8, 0.0f);
        if (f32_lessgreater(v8, 0.0f) || v9) {
            v10 = a1->f0x2c0_32;
            if (v10 == 0) {
                if (a1->f0xd8_f32 > 0.1f) {
                    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5b8)), a2);
                    v11 = *(uint64_u *)local_5b8;
                    if (v11 == 0) goto L_b10;
                    if ((uint8_t)sub_14033e5b0(((void *)(v11)), 22) == 0) goto L_b10;
                    a1->f0x2c0_32 = *(uint32_u *)&g_14abbef40 + 2000;
                    goto L_b10;
                }
            }
            if (v10 - 1 < *(uint32_u *)&g_14abbef40) {
                a1->f0x2a0_32 = 0;
            }
        }
    L_b10:
        sub_144fe3470(local_5b8, a2, 0);
        if ((a1->f0x2c8_8 & 1) == 0 || (v12 = *(uint128_t *)local_5b8, v13 = v_fmul32x4(v12, v12), v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v15 = as_f32(rsqrtss(as_u32(v14))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)) > 10.0f)) {
            v16 = a1->f0x290_32;
            if (v16 != 3) {
                if (v16 != 0) {
                    if (v16 != 2) {
                        if (v16 != 1) {
                            v17 = 0;
                        } else {
                            v17 = (uint128_t)a1->f0x2ac_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                    } else {
                        v18 = a1->f0x2b0_f32;
                        v19 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 == 0.0f), insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a1->f0x254_32 * 0.15f), 0, 32), (uint128_t)as_u32(v18 * 1000.0f))));
                        v20 = sub_144dc06c0(a1->f0x250_32);
                        v17 = a1->f0x2ac_32;
                        if (((uint8_t)((uint32_t)v20 / v19) & 1) != 0) {
                            sub_140ee23a0(((struct s_1402720a0_2 *)(a1->f0x260_64)), v17);
                        } else {
                            v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                            sub_140ee23a0(((struct s_1402720a0_2 *)(a1->f0x260_64)), v17);
                        }
                    }
                } else {
                    v17 = a1->f0x2ac_32;
                }
            } else {
                if (a1->f0x29c_8 != 0) {
                    v21 = (float)(int64_t)(uint64_t)a1->f0x254_32 * 0.00015f;
                } else {
                    v21 = a1->f0x2a4_f32;
                }
                if (a1->f0x29a_8 != 0) {
                    v22 = 0x3f800000;
                } else {
                    v22 = 0xbf800000;
                }
                if (v21 > v6) {
                    v23 = v6 / v21;
                    v24 = ~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
                    v17 = insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v22) * a1->f0x2a8_f32), 0, 32);
                } else {
                    v25 = v21 * 3.0f;
                    if (v25 > v6) {
                        v26 = a1->f0x2a8_f32;
                        v27 = v26 * as_f32((uint32_t)v22);
                        v28 = 1.0f;
                        v29 = (v6 - v21) / (v21 + v21);
                        v30 = insert128(v22, as_u32(f32_fma(v26, as_f32((uint32_t)v22), v27)), 0, 32);
                        v17 = insert128(v30, as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(v28, v29))), as_f32((uint32_t)v30), v27)), 0, 32);
                    } else {
                        v31 = v21 * 4.0f;
                        if (v31 > v6) {
                            v32 = a1->f0x2a8_f32;
                            v33 = (v6 - v25) / v21;
                            v34 = v32 * as_f32((uint32_t)v22 ^ 0x80000000);
                            v35 = insert128(v22, as_u32(f32_fma(-v32, as_f32((uint32_t)v22) + as_f32((uint32_t)v22), v34)), 0, 32);
                            v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33)));
                            v37 = v34;
                            v17 = insert128(v35, as_u32(f32_fma(-v36, as_f32((uint32_t)v35), v37)), 0, 32);
                        } else {
                            v38 = v21 * 6.0f;
                            v39 = a1->f0x2a8_f32;
                            v40 = v21 + v21;
                            if (v38 > v6) {
                                v41 = as_f32((uint32_t)v22) * (v39 + v39);
                                v42 = (v6 - v31) / v40;
                                v43 = insert128(v22, as_u32(f32_fma(-v39, as_f32((uint32_t)v22) * -2.0f, v41)), 0, 32);
                                v44 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
                                v45 = v41;
                                v17 = insert128(v43, as_u32(f32_fma(-v44, as_f32((uint32_t)v43), v45)), 0, 32);
                            } else {
                                v46 = as_f32((uint32_t)v22) * -2.0f * v39;
                                v47 = 1.0f;
                                v48 = (v6 - v38) / v40;
                                v49 = insert128(v22, as_u32(f32_fma(-v39, as_f32((uint32_t)v22) * 4.0f, v46)), 0, 32);
                                v17 = insert128(v49, as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(v47, v48))), as_f32((uint32_t)v49), v46)), 0, 32);
                            }
                        }
                    }
                }
            }
        } else {
            v17 = 0;
        }
        sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
        if ((int8_t)a1->f0x258_8 > -1) {
            v50 = a1->f0x2bc_32;
        } else {
            v50 = sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)));
        }
        if (a1->f0x29b_8 != 1) {
            v51 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6a0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6a0)), 0.0f);
            local_5f8 = *(uint64_u *)local_6a0;
            sub_145299a50(v51, 0x281e61a500000000, &local_5f8, 0, 0);
            v52 = a1->f0x2a0_32;
            v53 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6a8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6a8)), v52);
            local_608 = *(uint64_u *)local_6a8;
            sub_145299a50(v53, 0xea0151dc00000000, &local_608, 0, 0);
            v54 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6b0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6b0)), 0.0f);
            local_618 = *(uint64_u *)local_6b0;
            sub_145299a50(v54, 0xe83633c00000000, &local_618, 0, 0);
            v55 = a1->f0x294_f32;
        } else {
            v55 = a1->f0x294_f32;
            v17 = insert128(v50, as_u32(as_f32((uint32_t)v50) + as_f32((uint32_t)v17) - v55), 0, 32);
        }
        v56 = v3->f0x68_f32;
        v57 = as_f32((uint32_t)v17) - as_f32((uint32_t)v50);
        v58 = f32_fma(-v56, 2.0f, -0.0f);
        v59 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v57 < v58), 0, 32), (uint128_t)as_u32(v58), (uint128_t)as_u32(f32_min_x86(v56 + v56, v57)));
        v60 = as_f32((uint32_t)v59) + as_f32((uint32_t)v50);
        v61 = insert128(v59, as_u32(v60), 0, 32);
        a1->f0x294_f32 = as_f32((uint32_t)v59) + v55;
        if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
            v62 = *(ptr_u *)&g_14ab56e38;
            if (v62 != NULL) {
                v63 = *(uint128_t *)(((char *)(v62)) + 112);
                local_628 = v63;
                sub_144dc3790(&local_628, local_5b8);
                v64 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_638 = v64;
                sub_144dc3790(&local_638, &local_5c8);
                v65 = v_fsub32x4(*(uint128_t *)local_5b8, local_5c8);
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))) {
                    v68 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    local_648 = v63;
                    sub_144dc3790(&local_648, local_5b8);
                    local_658 = v64;
                    sub_144dc3790(&local_658, &local_5d8);
                    local_678 = v_fsub32x4(*(uint128_t *)local_5b8, local_5d8);
                    local_668 = v68;
                    v69 = sub_14100a170(&local_668, &local_678);
                    v70 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if ((uint8_t)!(as_f32((uint32_t)v70) > v60) == (uint8_t)v69) {
                        v70 = v61;
                    }
                    v61 = v70;
                }
            }
        }
        sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), v61);
        if (a1->f0x299_8 == 1) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_5e8);
            v71 = local_5e8;
            v72 = v_fmul32x4(v71, v71);
            v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v74 = as_f32(rsqrtss(as_u32(v73)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v73), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73), 0, 32))) > 9.0f)) {
                local_688 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_688, local_5b8);
            } else {
                VCALL(a2, 138)(a2, local_5b8, (a1->f0x140_32 >> 10) & 1);
            }
            v75 = v_fmul32x4((uint128_t)a1->f0x280_64, v_fsub32x4(*(uint128_t *)local_5b8, (uint128_t)a1->f0x288_64));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > 0.0f) {
                v76 = (struct s_140acb6d0_0 *)a1->f0x260_64;
                sub_140acb6d0(v76, as_u128(sub_144fe3410(v76)) ^ u128(0x8000000080000000, 0x8000000080000000));
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        v77 = a1->f0x2a0_f32;
        v78 = f32_unordered(v77, 0.0f);
        if (!f32_lessgreater(v77, 0.0f) && !v78 && a1->f0x298_8 == 1) {
            v79 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6b8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6b8)), 0.3f);
            local_698 = *(uint64_u *)local_6b8;
            sub_145299a50(v79, 0xe83633c00000000, &local_698, 0, 0);
        }
        if ((int8_t)a1->f0x258_8 > -1) {
            v80 = v61;
        } else {
            v80 = (uint32_t)sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)));
        }
        a1->f0x2bc_32 = v80;
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v1 = 1;
    sub_144ecf9b0();
    return v1;
}
