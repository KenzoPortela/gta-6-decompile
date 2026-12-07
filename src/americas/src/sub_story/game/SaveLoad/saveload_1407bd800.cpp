#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1b10.h"

int32_t class_1463100a0::vf92(void *a2, struct s_140005030_32 *a3)
{
    uint32_t v1, v15, v24, v25, v32, v47, v52, v57, v66, v67, v74, v89, v94, v101, v109;
    uint64_t v2, v16, v19, v21, v26, v27, v28, v29, v30, v31, v35, v49, v54, v58, v61, v63, v68, v69,
        v70, v71, v72, v73, v77, v91, v96, v99, v103, v105, v108, v111;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v50, v55, v92, v97, v104, v112;
    uint8_t v12, v14, v33, v34, v37, v38, v75, v76, v79, v80;
    struct s_1407bd800_32 *v17;
    struct s_1407bd800_33 *v18;
    void *v20, *v23, *v48, *v53, *v62, *v65, *v90, *v95, *v102, *v110;
    struct s_1407bdfc0_0 *v22;
    struct s_1407bd800_34 *v36;
    struct s_1407bd800_35 *v39;
    float v40, v41, v42, v43, v45, v46, v51, v56, v82, v83, v84, v85, v87, v88, v93, v98, v100, v107;
    struct s_1407bd800_36 *v44;
    struct s_1407bd800_37 *v59;
    struct s_1407bd800_38 *v60;
    struct s_1407bdfc0_0 *v64;
    struct s_1407bd800_39 *v78;
    struct s_1407bd800_40 *v81;
    struct s_1407bd800_41 *v86;
    struct s_1407bd800_42 *v106;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];

    if (__builtin_expect(!!(this->f0x1e0_8 == 1), 0)) {
        this->sub_1407bea10();
        this->sub_1407be970();
        this->f0x1e0_8 = 0;
    }
    v1 = (uint32_t)sub_1407be1e0(this->f0x58_32, this->f0x60_32);
    v2 = sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
    v3 = *(uint128_u *)(((char *)((void *)this)) + 80);
    v4 = sub_1407be310(this->f0x40_32);
    v5 = v_shuffle32x4(v3, (uint128_t)this->f0x54_32, 0, 4, 2, 3);
    v6 = sub_1407be310(this->f0x44_32);
    v7 = v_select32x4(v_shl32x4(insert128((uint128_t)v1, (uint8_t)v2, 32, 8), 31), v5, (uint128_t)*(uint64_u *)a2);
    v8 = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    v9 = v_shuffle32x4(v7, v7, 1, 0, 6, 7);
    v10 = v_select32x4(v_fcmp_olt32x4(v9, v8), v8, v_fmin_x86_32x4(v_shuffle32x4(v6, v4, 0, 4, 2, 3), v9));
    v11 = v_fcmp_oeq32x4(v10, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v12 = movemask64x2(v_shuffle32x4(v11, v11, 0, 0, 5, 5));
    if ((v12 & 2) != 0) {
        v13 = a3->f0x0_32;
    } else {
        v13 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    }
    if ((v12 & 1) != 0) {
        v10 = a3->f0x4_32;
    }
    if (this->f0x1e1_8 == 1) {
        this->sub_1407be600(v13);
    }
    v14 = this->f0x1e2_8;
    local_d8 = (uint64_t)a3;
    if (v14 == 1) {
        this->sub_1407be330(v10);
    }
    v15 = this->f0x16c_32;
    local_e8 = v15;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            v17 = (struct s_1407bd800_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v16);
            if (v17 != NULL) {
                v18 = (struct s_1407bd800_33 *)sub_1407be020(((void *)(v17->f0xf8_64)));
                if (v18 != NULL) {
                    v19 = (int32_t)v18->f0x1c_32;
                    v20 = (void *)this->f0xe8_64;
                    v21 = (int32_t)v18->f0x18_32;
                    local_f8 = v19;
                    v22 = (struct s_1407bdfc0_0 *)sub_1407be880(v20, v19);
                    v23 = (void *)this->f0xe8_64;
                    local_f0 = v21;
                    local_108 = sub_1407be5b0(v23, v21);
                    if (v22 != NULL && local_108 != 0) {
                        v24 = v17->f0x58_32;
                        v25 = v17->f0x60_32;
                        local_e0 = v16;
                        v26 = sub_1401885b0(v24, v25);
                        v27 = sub_1401885b0(v17->f0x5c_32, v17->f0x64_32);
                        v28 = sub_1407be180(this);
                        local_100 = (uint64_t)v22;
                        v29 = sub_1407bdfc0(v22, (uint8_t)v28);
                        v30 = sub_1407be2b0(this);
                        v31 = sub_1407bdfc0(((struct s_1407bdfc0_0 *)(local_108)), (uint8_t)v30);
                        v32 = v18->f0x28_32;
                        v33 = ((uint8_t)v26 ^ 1) & (uint8_t)v29;
                        v34 = (uint8_t)sub_1407bdfb0(v32);
                        v35 = sub_140005970(v32);
                        if (!(this->f0x1e1_8 == 0)) {
                            v34 = 0;
                            v36 = (struct s_1407bd800_34 *)local_100;
                        } else {
                            v36 = (struct s_1407bd800_34 *)local_100;
                            if (v33 == 0 && v36->f0xc_32 != 1) {
                                v34 = 1;
                            }
                        }
                        v37 = this->f0x1e2_8;
                        v16 = local_e0;
                        v38 = (uint8_t)v31 & ((uint8_t)v27 ^ 1);
                        if (__builtin_expect(!!((v38 | v37) == 0), 1)) {
                            if (*(uint32_u *)(local_108 + 12) != 1) goto L_b23;
                        } else {
                            v35 = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 & (v37 ^ 1));
                        }
                        if ((v34 | (uint8_t)v35) == 0) {
                            v39 = (struct s_1407bd800_35 *)local_108;
                            v40 = v36->f0x4_f32;
                            v41 = v36->f0x8_f32;
                            v42 = v39->f0x4_f32;
                            v43 = v39->f0x8_f32;
                            sub_1407be070(this, ((struct s_140005030_32 *)(local_d0)), v18);
                            sub_1407bd2f0(v17, local_d0);
                            v44 = (struct s_1407bd800_36 *)sub_1407bcd50(v17);
                            v45 = v44->f0x4_f32;
                            if (__builtin_expect(!!(v33 != 0), 1)) {
                                v46 = v44->f0x0_f32;
                                v47 = this->f0x1c4_32;
                                v48 = (void *)this->f0x1c8_64;
                                v49 = local_f8;
                                ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v47, v48, v49,   &v50);
                                v51 = f32_max_x86(v46, as_f32((uint32_t)v50));
                                sub_1407be910(v47, v48, v49, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 < v40), (uint128_t)as_u32(v40), (uint128_t)as_u32(f32_min_x86(v41, v51))));
                            }
                            if (__builtin_expect(!!(v38 != 0), 0)) {
                                v52 = this->f0x1d4_32;
                                v53 = (void *)this->f0x1d8_64;
                                v54 = local_f0;
                                ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v52, v53, v54,   &v55);
                                v56 = f32_max_x86(v45, as_f32((uint32_t)v55));
                                sub_1407be910(v52, v53, v54, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 < v42), (uint128_t)as_u32(v42), (uint128_t)as_u32(f32_min_x86(v43, v56))));
                            }
                        }
                    }
                }
            }
        L_b23:
            v16 = v16 + 1;
            if (local_e8 == v16) break;
        }
    }
    if (this->f0x1e1_8 == 0) {
        this->sub_1407be600(v13);
    }
    if (__builtin_expect(!!(this->f0x1e2_8 == 0), 0)) {
        this->sub_1407be330(v10);
    }
    v57 = this->f0x16c_32;
    local_e8 = v57;
    if (v57 != 0) {
        v58 = 0;
        for (;;) {
            v59 = (struct s_1407bd800_37 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v58);
            if (v59 != NULL) {
                v60 = (struct s_1407bd800_38 *)sub_1407be020(((void *)(v59->f0xf8_64)));
                if (v60 != NULL) {
                    v61 = (int32_t)v60->f0x1c_32;
                    v62 = (void *)this->f0xe8_64;
                    v63 = (int32_t)v60->f0x18_32;
                    local_f8 = v61;
                    v64 = (struct s_1407bdfc0_0 *)sub_1407be880(v62, v61);
                    v65 = (void *)this->f0xe8_64;
                    local_f0 = v63;
                    local_108 = sub_1407be5b0(v65, v63);
                    if (v64 != NULL && local_108 != 0) {
                        v66 = v59->f0x58_32;
                        v67 = v59->f0x60_32;
                        local_e0 = v58;
                        v68 = sub_1401885b0(v66, v67);
                        v69 = sub_1401885b0(v59->f0x5c_32, v59->f0x64_32);
                        v70 = sub_1407be180(this);
                        local_100 = (uint64_t)v64;
                        v71 = sub_1407bdfc0(v64, (uint8_t)v70);
                        v72 = sub_1407be2b0(this);
                        v73 = sub_1407bdfc0(((struct s_1407bdfc0_0 *)(local_108)), (uint8_t)v72);
                        v74 = v60->f0x28_32;
                        v75 = ((uint8_t)v68 ^ 1) & (uint8_t)v71;
                        v76 = (uint8_t)sub_1407bdfb0(v74);
                        v77 = sub_140005970(v74);
                        if (this->f0x1e1_8 == 0) {
                            v78 = (struct s_1407bd800_39 *)local_100;
                            if (v75 == 0 && v78->f0xc_32 != 1) {
                                v76 = 1;
                            }
                        } else {
                            v76 = 0;
                            v78 = (struct s_1407bd800_39 *)local_100;
                        }
                        v79 = this->f0x1e2_8;
                        v58 = local_e0;
                        v80 = (uint8_t)v73 & ((uint8_t)v69 ^ 1);
                        if ((v80 | v79) == 0) {
                            if (*(uint32_u *)(local_108 + 12) != 1) goto L_1407bdcb9;
                        } else {
                            v77 = (v77 & 0xffffffffffffff00) | ((uint8_t)v77 & (v79 ^ 1));
                        }
                        if ((v76 | (uint8_t)v77) != 1) goto L_b41;
                    L_1407bdcb9:
                        v81 = (struct s_1407bd800_40 *)local_108;
                        v82 = v78->f0x4_f32;
                        v83 = v78->f0x8_f32;
                        v84 = v81->f0x4_f32;
                        v85 = v81->f0x8_f32;
                        sub_1407be070(this, ((struct s_140005030_32 *)(local_d0)), v60);
                        sub_1407bd2f0(v59, local_d0);
                        v86 = (struct s_1407bd800_41 *)sub_1407bcd50(v59);
                        v87 = v86->f0x4_f32;
                        if (v75 != 0) {
                            v88 = v86->f0x0_f32;
                            v89 = this->f0x1c4_32;
                            v90 = (void *)this->f0x1c8_64;
                            v91 = local_f8;
                            ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v89, v90, v91,   &v92);
                            v93 = f32_max_x86(v88, as_f32((uint32_t)v92));
                            sub_1407be910(v89, v90, v91, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v93 < v82), (uint128_t)as_u32(v82), (uint128_t)as_u32(f32_min_x86(v83, v93))));
                        }
                        if (v80 != 0) {
                            v94 = this->f0x1d4_32;
                            v95 = (void *)this->f0x1d8_64;
                            v96 = local_f0;
                            ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v94, v95, v96,   &v97);
                            v98 = f32_max_x86(v87, as_f32((uint32_t)v97));
                            sub_1407be910(v94, v95, v96, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v98 < v84), (uint128_t)as_u32(v84), (uint128_t)as_u32(f32_min_x86(v85, v98))));
                        }
                    }
                }
            }
        L_b41:
            v58 = v58 + 1;
            if (local_e8 == v58) break;
        }
    }
    if ((uint8_t)sub_1401885b0(this->f0x58_32, this->f0x60_32) == 0) {
        v99 = sub_140b46190(((void *)(this->f0xe8_64)));
        if (v99 == 0) {
            v100 = 0.0f;
        } else {
            v101 = this->f0x1c4_32;
            v102 = (void *)this->f0x1c8_64;
            v103 = 0;
            v100 = 0.0f;
            for (;;) {
                ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v101, v102, v103,   &v104);
                v100 = as_f32((uint32_t)v104) + v100;
                v103 = v103 + 1;
                if (v99 == v103) break;
            }
        }
    } else {
        v100 = as_f32((uint32_t)v13);
    }
    v105 = sub_1401885b0(this->f0x5c_32, this->f0x64_32);
    v106 = (struct s_1407bd800_42 *)local_d8;
    if ((uint8_t)v105 != 0) {
        v107 = as_f32((uint32_t)v10);
    } else {
        v108 = sub_140b46260(((void *)(this->f0xe8_64)));
        if (v108 == 0) {
            v107 = 0.0f;
            v105 = v108;
        } else {
            v109 = this->f0x1d4_32;
            v110 = (void *)this->f0x1d8_64;
            v111 = 0;
            v107 = 0.0f;
            do {
                v105 = ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v109, v110, v111,   &v112);
                v107 = as_f32((uint32_t)v112) + v107;
                v111 = v111 + 1;
            } while (v108 != v111);
        }
    }
    v106->f0x0_f32 = v100;
    v106->f0x4_f32 = v107;
    return v105;
}

int32_t sub_1407bdfb0(uint32_t a1)
{
    return (a1 & 2) >> 1;
}

int8_t sub_1407bdfc0(struct s_1407bdfc0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    float v2, v3;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 0) {
            return 1;
        }
    } else if (a2 != 0) {
        v2 = a1->f0x4_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            v3 = a1->f0x8_f32 + -32678.0f;
            return 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3);
        }
    }
    return 0;
}

void *sub_1407be020(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_1407be060(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1407be060(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146973940;
    return;
}

uint64_t sub_1407be070(struct class_1463100a0 *a1, struct s_1407be070_1 *a2, struct s_1407be070_2 *a3)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = ((struct class_1463100a0 *)(a1))->sub_1407be0c0(a3->f0x1c_32, a3->f0x24_32);
    v2 = ((struct class_1463100a0 *)(a1))->sub_1407be1f0(a3->f0x18_32, a3->f0x20_32, (uint64_t)(&v3));
    a2->f0x0_32 = v1;
    a2->f0x4_32 = v2;
    return v3;
}

float class_1463100a0::sub_1407be0c0(int32_t a2, int32_t a3)
{
    uint64_t v1, v6;
    int64_t v2, v3;
    uint32_t v4;
    struct s_1407bdfc0_0 *v5;

    if ((a3 | a2) < 0) {
        return 0.0f;
    }
    v1 = (int32_t)((uint32_t)a3 + (uint64_t)(uint32_t)a2 - 1);
    if (sub_140b46190(((void *)(this->f0xe8_64))) <= v1 || a3 < 1) {
        return 0.0f;
    }
    v2 = a3 + a2;
    v3 = a2;
    v4 = 0;
    do {
        v5 = (struct s_1407bdfc0_0 *)sub_1407be880(((void *)(this->f0xe8_64)), v3);
        if (v5 == NULL) goto continue_b7;
        v6 = sub_1407be180(this);
        if (__builtin_expect(!!((uint8_t)sub_1407bdfc0(v5, (uint8_t)v6) != 0), 0)) {
            v4 = 0x7f7fffff;
            break;
        }
        v4 = as_u32(as_f32(v4) + *(float_u *)(this->f0x1c8_64 + ((uint64_t)(uint32_t)v3 << 2)));
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < v2);
    return as_f32(v4);
}

int32_t sub_1407be180(struct class_1463100a0 *a1)
{
    float v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1407be1e0(a1->f0x58_32, a1->f0x60_32) != 0), 0)) {
        v1 = a1->f0x50_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
            v2 = as_f32((uint32_t)sub_1407be310(a1->f0x40_32)) == 3.4028235e38f;
            return v2;
        }
    }
    return 0;
}

int8_t sub_1407be1e0(uint32_t a1, uint32_t a2)
{
    return (a2 != 3) & (a1 == 1);
}

float class_1463100a0::sub_1407be1f0(int32_t a2, int32_t a3, uint64_t x1)
{
    uint64_t v1, v6;
    int64_t v2, v3;
    uint32_t v4;
    struct s_1407bdfc0_0 *v5;

    if ((a3 | a2) < 0) {
        return 0.0f;
    }
    v1 = (int32_t)((uint32_t)a3 + (uint64_t)(uint32_t)a2 - 1);
    if (sub_140b46260(((void *)(this->f0xe8_64))) <= v1 || a3 < 1) {
        return 0.0f;
    }
    v2 = a3 + a2;
    v3 = a2;
    v4 = 0;
    do {
        v5 = (struct s_1407bdfc0_0 *)sub_1407be5b0(((void *)(this->f0xe8_64)), v3);
        if (v5 == NULL) goto continue_b7;
        v6 = sub_1407be2b0(this);
        if (__builtin_expect(!!((uint8_t)sub_1407bdfc0(v5, (uint8_t)v6) != 0), 0)) {
            v4 = 0x7f7fffff;
            break;
        }
        v4 = as_u32(as_f32(v4) + *(float_u *)(this->f0x1d8_64 + ((uint64_t)(uint32_t)v3 << 2)));
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < v2);
    return as_f32(v4);
}

int32_t sub_1407be2b0(struct class_1463100a0 *a1)
{
    float v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1407be1e0(a1->f0x5c_32, a1->f0x64_32) != 0), 0)) {
        v1 = a1->f0x54_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
            v2 = as_f32((uint32_t)sub_1407be310(a1->f0x44_32)) == 3.4028235e38f;
            return v2;
        }
    }
    return 0;
}

uint128_t sub_1407be310(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), a1);
}

void class_1463100a0::sub_1407be330(float a2)
{
    uint64_t v1, v5, v9, v10, v11, v18, v19, v27, v30;
    uint32_t v2, v12, v15, v20, v26, v28, v29;
    float v3, v4, v6, v13, v14, v16, v22, v23, v24;
    struct s_1407be330_32 *v7;
    uint128_t v8, v25;
    uint8_t v17;
    struct s_1407be330_33 *v21;
    uint8_t local_308[32];
    uint8_t local_2e8[8];
    uint64_t local_1e0;

    if ((uint8_t)sub_1407be2b0(this) != 0) {
        return;
    }
    *(uint32_u *)local_2e8 = 32;
    local_1e0 = 32;
    v1 = sub_140b46260(((void *)(this->f0xe8_64)));
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
        v4 = 0.0f;
    } else {
        v5 = 0;
        v3 = 0.0f;
        v2 = 0;
        v6 = 0.0f;
        do {
            v7 = (struct s_1407be330_32 *)sub_1407be5b0(((void *)(this->f0xe8_64)), v5);
            if (v7 == NULL) goto continue_b6;
            if (__builtin_expect(!!(v7->f0xc_32 != 2), 0)) {
                ((int32_t (*)(FD_ANYARGS))sub_140b46170)(this->f0x1d4_32, this->f0x1d8_64, v5,   &v8);
                v6 = v6 + as_f32((uint32_t)v8);
            } else {
                v3 = v3 + v7->f0x0_f32;
                *(uint64_u *)(local_308 + ((uint64_t)v2 << 3) + 40) = v5;
                v2 = v2 + 1;
            }
        continue_b6:
            v5 = v5 + 1;
        } while (v1 != v5);
        v4 = v6;
    }
    *(uint32_u *)&local_2e8[4] = v2;
    v9 = (uint64_t)local_2e8;
    v10 = (uint64_t)&local_1e0;
    do {
        v11 = v9 + 4;
        v12 = *(uint32_u *)v11;
        if (v12 == 0) break;
        v13 = 1.0f / v3;
        v14 = a2 - v4;
        v15 = v12;
        v16 = 0.0f;
        v17 = 0;
        do {
            v18 = v9 + 8;
            v19 = *(uint64_u *)v18;
            v20 = v15 - 1;
            if (v15 != 1) {
                *(uint64_u *)v18 = *(uint64_u *)(v9 + ((uint64_t)v20 << 3) + 8);
            }
            *(uint32_u *)v11 = v20;
            v21 = (struct s_1407be330_33 *)sub_1407be5b0(((void *)(this->f0xe8_64)), v19);
            if (v21 == NULL || v21->f0xc_32 != 2) goto continue_b20;
            v22 = v21->f0x4_f32;
            v23 = v21->f0x8_f32;
            v24 = v13 * (v14 * v21->f0x0_f32);
            v25 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v24 < v22), 0, 32), (uint128_t)as_u32(v22), (uint128_t)as_u32(f32_min_x86(v23, v24)));
            sub_1407be910(this->f0x1d4_32, ((void *)(this->f0x1d8_64)), v19, v25);
            v26 = v_fcmp_oeq32x4((uint128_t)as_u32(v22), v25) | v_fcmp_oeq32x4((uint128_t)as_u32(v23), v25);
            if (((uint8_t)v26 & 1) != 0) {
                v3 = v3 - v21->f0x0_f32;
                v16 = v16 + as_f32((uint32_t)v25);
            } else {
                v27 = v10 + 4;
                v28 = *(uint32_u *)v27;
                *(uint32_u *)v27 = v28 + 1;
                *(uint64_u *)(v10 + ((uint64_t)v28 << 3) + 8) = v19;
            }
            v17 = ((uint8_t)v26 | v17) & 1;
        continue_b20:
            v29 = *(uint32_u *)v11;
            v15 = v29;
        } while (v15 != 0);
        v4 = v16 + v4;
        v30 = v10;
        v10 = v9;
        v9 = v30;
    } while ((v17 & 1) != 0);
    return;
}

uint64_t sub_1407be5b0(void *a1, uint64_t a2)
{
    struct s_1407be5b0_32 *v1;
    uint16_t v2;

    v1 = (struct s_1407be5b0_32 *)sub_1453d1b10(a1);
    if (v1 != NULL) {
        v2 = v1->f0x30_16;
        if (sub_144e50630(v2) > a2) {
            return ((uint64_t)(sub_1407be8e0(v1->f0x28_64, v2, a2)));
        }
    }
    return 0;
}

uint64_t class_1463100a0::sub_1407be600(float a2)
{
    uint64_t v1, v2, v6, v10, v11, v18, v19, v27, v30;
    uint32_t v3, v12, v15, v20, v26, v28, v29;
    float v4, v5, v7, v13, v14, v16, v22, v23, v24;
    struct s_1407be600_32 *v8;
    uint128_t v9, v25;
    uint8_t v17;
    struct s_1407be600_33 *v21;
    uint8_t local_308[32];
    uint8_t local_2e8[8];
    uint64_t local_1e0;

    v1 = sub_1407be180(this);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    *(uint32_u *)local_2e8 = 32;
    local_1e0 = 32;
    v2 = sub_140b46190(((void *)(this->f0xe8_64)));
    if (v2 == 0) {
        v3 = 0;
        v4 = 0.0f;
        v5 = 0.0f;
    } else {
        v6 = 0;
        v4 = 0.0f;
        v3 = 0;
        v7 = 0.0f;
        do {
            v8 = (struct s_1407be600_32 *)sub_1407be880(((void *)(this->f0xe8_64)), v6);
            if (v8 == NULL) goto continue_b6;
            if (__builtin_expect(!!(v8->f0xc_32 != 2), 0)) {
                ((int32_t (*)(FD_ANYARGS))sub_140b46170)(this->f0x1c4_32, this->f0x1c8_64, v6,   &v9);
                v7 = v7 + as_f32((uint32_t)v9);
            } else {
                v4 = v4 + v8->f0x0_f32;
                *(uint64_u *)(local_308 + ((uint64_t)v3 << 3) + 40) = v6;
                v3 = v3 + 1;
            }
        continue_b6:
            v6 = v6 + 1;
        } while (v2 != v6);
        v5 = v7;
    }
    *(uint32_u *)&local_2e8[4] = v3;
    v10 = (uint64_t)local_2e8;
    v1 = (uint64_t)&local_1e0;
    for (;;) {
        v11 = v10 + 4;
        v12 = *(uint32_u *)v11;
        if (v12 == 0) {
            v1 = v12;
            break;
        }
        v13 = 1.0f / v4;
        v14 = a2 - v5;
        v15 = v12;
        v16 = 0.0f;
        v17 = 0;
        do {
            v18 = v10 + 8;
            v19 = *(uint64_u *)v18;
            v20 = v15 - 1;
            if (v15 != 1) {
                *(uint64_u *)v18 = *(uint64_u *)(v10 + ((uint64_t)v20 << 3) + 8);
            }
            *(uint32_u *)v11 = v20;
            v21 = (struct s_1407be600_33 *)sub_1407be880(((void *)(this->f0xe8_64)), v19);
            if (v21 == NULL || v21->f0xc_32 != 2) goto continue_b20;
            v22 = v21->f0x4_f32;
            v23 = v21->f0x8_f32;
            v24 = v13 * (v14 * v21->f0x0_f32);
            v25 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v24 < v22), 0, 32), (uint128_t)as_u32(v22), (uint128_t)as_u32(f32_min_x86(v23, v24)));
            sub_1407be910(this->f0x1c4_32, ((void *)(this->f0x1c8_64)), v19, v25);
            v26 = v_fcmp_oeq32x4((uint128_t)as_u32(v22), v25) | v_fcmp_oeq32x4((uint128_t)as_u32(v23), v25);
            if (((uint8_t)v26 & 1) != 0) {
                v4 = v4 - v21->f0x0_f32;
                v16 = v16 + as_f32((uint32_t)v25);
            } else {
                v27 = v1 + 4;
                v28 = *(uint32_u *)v27;
                *(uint32_u *)v27 = v28 + 1;
                *(uint64_u *)(v1 + ((uint64_t)v28 << 3) + 8) = v19;
            }
            v17 = ((uint8_t)v26 | v17) & 1;
        continue_b20:
            v29 = *(uint32_u *)v11;
            v15 = v29;
        } while (v15 != 0);
        if ((v17 & 1) != 0) {
            v5 = v16 + v5;
            v30 = v1;
            v1 = v10;
            v10 = v30;
        } else {
            break;
        }
    }
    return v1;
}

uint64_t sub_1407be880(void *a1, uint64_t a2)
{
    struct s_1407be880_32 *v1;
    uint16_t v2;

    v1 = (struct s_1407be880_32 *)sub_1453d1b10(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_16;
        if (sub_144e50630(v2) > a2) {
            return ((uint64_t)(sub_1407be8e0(v1->f0x18_64, v2, a2)));
        }
    }
    return 0;
}

void sub_1407be8d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146973c50;
    return;
}

void *sub_1407be8e0(uint64_t a1, uint16_t a2, uint64_t a3)
{
    return (void *)(sub_144e50630(a2) > a3 ? ((uint64_t)(uint32_t)a3 << 4) + a1 : 0);
}

int32_t sub_1407be910(uint32_t a1, void *a2, uint64_t a3, float a4)
{
    void *v1;
    float v2, v3;

    if (a1 > a3) {
        v1 = ((char *)(a2)) + (a3 << 2);
        v2 = *(float_u *)v1;
        v3 = v2 - a4;
        if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))), 0)) {
            *(float_u *)v1 = a4;
        }
    }
    return a1;
}

void class_1463100a0::sub_1407be970()
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1407bdfc0_0 *v3;
    uint128_t v5;

    v1 = this->f0x1d4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1407bdfc0_0 *)sub_1407be5b0(((void *)(this->f0xe8_64)), v2);
        if (v3 == NULL) goto continue_b5;
        v4 = sub_1407be2b0(this);
        if ((uint8_t)sub_1407bdfc0(v3, (uint8_t)v4) != 0) {
            v5 = sub_1407be9e0(v3);
            *(uint32_u *)(this->f0x1d8_64 + (v2 << 2)) = v5;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

float sub_1407be9e0(struct s_1407be9e0_0 *a1)
{
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x8_f32;
    if (__builtin_expect(!!(a1->f0xc_32 == 1), 1)) {
        v3 = a1->f0x0_32;
    } else {
        v3 = 0;
    }
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v3)))));
}

void class_1463100a0::sub_1407bea10()
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1407bdfc0_0 *v3;
    uint128_t v5;

    v1 = this->f0x1c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1407bdfc0_0 *)sub_1407be880(((void *)(this->f0xe8_64)), v2);
        if (v3 != NULL) {
            v4 = sub_1407be180(this);
            if (__builtin_expect(!!((uint8_t)sub_1407bdfc0(v3, (uint8_t)v4) != 0), 0)) {
                v5 = sub_1407be9e0(v3);
                *(uint32_u *)(this->f0x1c8_64 + (v2 << 2)) = v5;
            }
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return;
}
