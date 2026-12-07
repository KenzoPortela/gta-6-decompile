#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bab3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b560.h"
#include "americas/src/sub_story/game/renderer/renderer_141405210.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144f65b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"
#include "americas/src/sub_story/game/task/ai_145235bb0.h"
#include "americas/src/sub_story/game/control/control_14548f1d0.h"

void class_14633bb20::vf3(uint64_t a2, uint8_t a3, struct s_142bab3a0_3 *a4)
{
    uint64_t rbx;
    void *v1, *v49;
    uint8_t v2, v52, v53, v54, v57, v58, v59;
    uint64_t v3, v9, v56, v60, v63, v64;
    int32_t v4, v6, v7, v10, v12, v14, v47, v48, v51, v61;
    struct s_142bab3a0_37 *v5;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    struct s_142bab3a0_32 *v21, *v55;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46;
    struct s_142bab3a0_34 *v50;
    struct s_14435c4d0_0 *v62;
    struct s_14435c690_0 *v65;
    struct s_145235bb0_0 *v66;
    struct s_14435c770_0 *v67;
    uint8_t local_a8[32];

    if (!((uint8_t)a2 > 12)) {
        if (__builtin_expect(!!((uint8_t)a2 == 13), 0)) {
            v47 = this->f0x24_32;
            if (((uint8_t)v47 & 1) == 0) {
                return;
            }
            v48 = v47 & 0xfffffffe;
            this->f0x24_32 = v48;
            v49 = (void *)this->f0x8_64;
            v50 = (struct s_142bab3a0_34 *)sub_1452051f0(v49);
            v51 = (rbx & 0xffffffffffffff00) | this->f0x28_8;
            v52 = v50->f0x90_8;
            v53 = (uint8_t)sub_142baba30(v49, v51);
            v54 = v52 & 1;
            this->f0x24_32 = ((uint32_t)(((uint64_t)(v54 == 0) << 3) - 17) & v48) | (v54 != 0 ? (uint32_t)(v53 ^ 1) << 4 : (uint32_t)v53 << 3);
            sub_140bb3770(((struct s_140bb3770_0 *)(sub_1452051f0(v49))), (uint8_t)v51); return;
        }
        if (__builtin_expect(!!((uint8_t)a2 == 1), 1)) {
            v55 = (struct s_142bab3a0_32 *)a4->f0x0_64;
            if (v55 == NULL) {
                return;
            }
            v49 = (void *)this->f0x8_64;
            v56 = sub_1407ff820(v49, v55->f0x10_8);
            this->f0x28_8 = v56;
            v57 = *(uint8_t *)(((char *)(sub_1452051f0(v49))) + 144);
            v58 = (uint8_t)sub_142baba30(v49, (uint32_t)v56);
            v59 = v57 & 1;
            this->f0x24_32 = ((uint32_t)(((uint64_t)(v59 == 0) << 3) - 17) & this->f0x24_32) | (v59 != 0 ? (uint32_t)(v58 ^ 1) << 4 : (uint32_t)v58 << 3);
            v51 = v56;
            sub_140bb3770(((struct s_140bb3770_0 *)(sub_1452051f0(v49))), (uint8_t)v51); return;
        }
        if ((uint8_t)a2 == 7) {
            this->f0x24_8 = this->f0x24_8 | 0x20;
            sub_140f6b560(((struct s_140f6b560_0 *)(sub_1452051f0(((void *)(this->f0x8_64)))))); return;
        }
    } else {
        if ((uint8_t)a2 == 13) {
            v1 = (void *)this->f0x8_64;
            v2 = *(uint8_t *)(((char *)(sub_1452051f0(v1))) + 144);
            v3 = sub_142baba30(v1, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x28_8);
            v4 = this->f0x24_32;
            if ((v2 & 1) != 0) {
                this->f0x24_32 = (v4 & 0xffffffef) | ((uint32_t)((uint8_t)v3 ^ 1) << 4);
                return;
            }
            this->f0x24_32 = (v4 & 0xfffffff7) + ((uint64_t)(uint8_t)v3 << 3);
            return;
        }
        if ((uint8_t)a2 == 16) {
            v5 = (struct s_142bab3a0_37 *)sub_144db7870(((void *)(this->f0x8_64)));
            v6 = v5->f0x90_32;
            for (;;) {
                if (__builtin_expect(!!((v6 & 0x1ff0000) == 0), 0)) {
                    v7 = atomic_cas32((uint64_t)&v5->f0x90_32, v6, v6 + 1);
                    v8 = v6 == v7;
                    if (__builtin_expect(!!(v6 == v7), 0)) {
                        sub_14435e8d0(((struct s_1404b09f0_33 *)(sub_1452051f0(((void *)(this->f0x8_64))))));
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144))); return;
                    }
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                } else {
                    v9 = v6;
                    v10 = atomic_cas32((uint64_t)&v5->f0x90_32, v6, v6 + 256);
                    v11 = v6 == v10;
                    if (v6 != v10) {
                        v6 = v11 ? v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = ((uint32_t)v5->f0x98_64 >> 7) & 0xffffff;
                    if (v12 != 0) {
                        v13 = v5->f0x98_64;
                        v14 = v12;
                        for (;;) {
                            if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                                pause();
                                v13 = v5->f0x98_64;
                            } else {
                                v15 = atomic_cas64((uint64_t)&v5->f0x98_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                                v16 = v13 == v15;
                                v17 = v16 ? v13 : v15;
                                if (v13 == v17) goto L_b40;
                                v13 = v17;
                            }
                            if (v14 == 1) break;
                            v14 = v14 - 1;
                        }
                    }
                    v18 = v5->f0x98_64;
                    do {
                        *(uint64_u *)local_a8 = v18;
                        for (; v18 <= 4294967295; v18 = *(uint64_u *)local_a8) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v5)) + 152, 1, local_a8) != 0) goto L_b40;
                        }
                        v19 = atomic_cas64((uint64_t)&v5->f0x98_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                        v20 = v18 == v19;
                        v18 = v20 ? v18 : v19;
                    } while (*(uint64_u *)local_a8 != (uint64_t)v18);
                L_b40:
                    v6 = v9;
                }
            }
        }
        if ((uint8_t)a2 == 17) {
            v21 = (struct s_142bab3a0_32 *)a4->f0x0_64;
            if (v21 == NULL) {
                return;
            }
            v22 = *(uint128_t *)v21;
            v23 = *(uint128_t *)&v21->f0x10_8;
            v24 = *(uint128_t *)(((char *)((void *)v21)) + 32);
            v25 = *(uint128_t *)(((char *)((void *)v21)) + 48);
            v26 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
            v28 = v_fadd32x4(v27, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
            v29 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v27), v28, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v22, 2, 0, 5, 4);
            v32 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v24, 0, 5, 2, 3);
            v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
            v34 = v_fadd32x4(v31, v33);
            v35 = v_fsub32x4(v31, v33);
            v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
            v37 = v21->f0x28_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
            v40 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
            v41 = (uint32_t)v36;
            v42 = v21->f0x0_32;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v21->f0x14_32;
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = (uint32_t)v_fcmp_olt32x4(0, v28);
            *(uint128_t *)local_a8 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v29, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v38) & v_fcmp_olt32x4(v45, v38), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v29, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v45), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v40, v40, 1, 2), v29, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 2, 5, 4), v29, 4, 1, 2, 3)))));
            *(uint128_t *)&local_a8[16] = v25;
            sub_141405210(((struct class_146696f80 *)(*(uint64_u *)(((char *)(sub_1452051f0(((void *)(this->f0x8_64))))) + 40))), local_a8);
            return;
        }
    }
    if (a3 == 3) {
        if ((uint8_t)a2 != 10) {
            if ((uint8_t)a2 != 2) {
                return;
            }
            sub_144f65b10(((struct s_144f65b50_0 *)(*(uint64_u *)(((char *)(sub_1452051f0(((void *)(this->f0x8_64))))) + 104)))); return;
        }
        v60 = (a2 & 0xffffffffffffff00) | 3;
    } else if (a3 == 2) {
        if (__builtin_expect(!!((uint8_t)a2 != 10), 1)) {
            return;
        }
        v60 = (a2 & 0xffffffffffffff00) | 2;
    } else {
        if (a3 != 0) {
            return;
        }
        v61 = (uint32_t)(uint8_t)a2 - 2;
        if (v61 > 8) {
            return;
        }
        switch ((uint64_t)v61) {
        case 0:
            ((void (*)(FD_ANYARGS))sub_14548f1d0)(this, 168);
            v62 = (struct s_14435c4d0_0 *)sub_1452051f0(((void *)(this->f0x8_64)));
            sub_14435c4d0(v62, a4->f0x0_32); return;
        case 1: case 3: case 4: case 5:
            return;
        case 2:
            v63 = a4->f0x10_8;
            v64 = ((uint64_t)(((char *)(((void * (*)(FD_ANYARGS))sub_1452051f0)(this->f0x8_64, 168)))   + 144));
            *(uint32_u *)v64 = (*(uint32_u *)v64 & 0xfffffffd) + (v63 << 1);
            return;
        case 6:
            v65 = (struct s_14435c690_0 *)((void * (*)(FD_ANYARGS))sub_1452051f0)(this->f0x8_64, 168);
            sub_14435c690(v65, a4->f0x0_32); return;
        case 7:
            v66 = (struct s_145235bb0_0 *)((void * (*)(FD_ANYARGS))sub_1452051f0)(this->f0x8_64, 168);
            sub_145235bb0(v66, a4->f0x0_32); return;
        case 8:
            v67 = (struct s_14435c770_0 *)((void * (*)(FD_ANYARGS))sub_1452051f0)(this->f0x8_64, 168);
            sub_14435c770(v67, a4->f0x0_32);
            v60 = 0;
            break;
        default:
            __unreachable();
        }
    }
    sub_144ffa950(this, v60); return;
}

int8_t sub_142baba30(void *a1, uint8_t a2)
{
    uint8_t v1;
    uint8_t local_9[1];

    v1 = a2 & 1;
    if (v1 != 0) {
        sub_144f97b70(a1, local_9);
    }
    return v1;
}
