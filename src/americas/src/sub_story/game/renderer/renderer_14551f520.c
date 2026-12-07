#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551f520.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/renderer/renderer_141b9c8f0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145752910.h"

void sub_14551f520(struct class_1465cf8b0 *a1)
{
    struct s_14551f520_32 *v1;
    uint64_t v2, v3, v5, v11, v12, v18, v22, v25, v26, v42, v44, v51, v54, v55, v58, v60, v66, v69, v72,
        v76, v78, v79;
    struct s_14551f520_33 *v4;
    uint32_t v6, v8, v17, v19, v23, v33, v38, v56, v65, v67, v68, v71, v73;
    struct s_14551f520_34 *v7;
    struct s_14551f520_35 *v9, *v13, *v16, *v30;
    void *v10, *v15, *v28, *v31, *v34, *v37, *v40, *v57, *v81;
    struct s_14551f520_36 *v14;
    struct s_14551f520_37 *v20, *v21;
    bool v24;
    struct s_14551f520_38 *v27;
    struct s_14551f520_39 *v29;
    struct s_14551f520_40 *v32;
    struct s_14551f520_45 *v35, *v36;
    uint128_t v39, v47, v48, v49;
    uint8_t v41, v43, v59, v62;
    float v45, v50;
    struct s_14551f520_50 *v46;
    struct s_14551f520_51 *v52;
    struct s_14551f520_47 *v53;
    struct s_14551f520_46 *v61;
    struct s_14551f520_48 *v63;
    struct s_14551f520_49 *v64;
    int32_t v70, v77;
    struct s_14551f520_41 *v74, *v75;
    struct s_14551f520_42 *v80;
    struct s_14551f520_43 *v82;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = (struct s_14551f520_32 *)a1->f0x10_64;
    v2 = sub_144db7a60(v1);
    local_d0 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = sub_140de5e80(v1, a1->f0x98_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14551f520_33 *)sub_1414f2ef0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144db7a60(v1);
    v6 = (uint32_t)sub_1414f2f30(v4->f0x20_64, v4->f0x28_16, v5);
    if (v6 > 7) {
        return;
    }
    if (v1 != NULL) {
        v7 = (struct s_14551f520_34 *)v1->f0x18_64;
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x299c2d7b, v5)   != 0) {
                v8 = v7->f0x2c_32;
                if (v8 == 0) {
                    v9 = NULL;
                } else {
                    v10 = (void *)v7->f0x30_64;
                    v11 = (uint64_t)v8 << 3;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(v10 + v12);
                        if (v13 == NULL) goto continue_b58;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x5af436cc)   != 0) {
                            v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x5af436cc)   != 0 ? v13 : NULL;
                            goto L_b12;
                        }
                    continue_b58:
                        v12 = v12 + 8;
                    } while (v11 != v12);
                    v9 = NULL;
                }
            L_b12:
                a1->f0x18_64 = (uint64_t)v9;
            }
        }
    }
    local_d4 = v6;
    *(uint64_u *)&local_a8[24] = v3;
    v14 = (struct s_14551f520_36 *)a1->f0x8_64;
    if (v14->f0x38_16 != 0 && v14->f0x41_8 == 0) {
        sub_1414f31a0(a1);
        v15 = (void *)a1 + 48;
        sub_141b9c880((void *)a1 + 72);
        sub_141b9c8f0((void *)a1 + 72, v15);
        sub_1414f2fb0(a1); return;
    }
    v16 = (struct s_14551f520_35 *)a1->f0x18_64;
    if (v16 != NULL) {
        v17 = a1->f0x38_32;
        if (v17 != 0) {
            v18 = 0;
            v19 = v17;
            do {
                v20 = *(ptr_u *)(a1->f0x30_64 + (v18 << 3));
                if (v20 == NULL) goto continue_b20;
                do {
                    v21 = (struct s_14551f520_37 *)v20->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
                    v20 = v21;
                } while (v20 != NULL);
                v19 = a1->f0x38_32;
            continue_b20:
                v18 = v18 + 1;
            } while (v18 < v19);
        }
        v22 = a1->f0x30_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x40_32 = 0;
        a1->f0x38_32 = 0;
        v23 = v16->f0x50_32;
        a1->f0x38_32 = v23;
        a1->f0x40_32 = v16->f0x58_32;
        a1->f0x3c_32 = 0;
        a1->f0x30_64 = sub_144f97130((int32_t)v23 > -1 ? (int64_t)(int32_t)v23 << 3 : -1);
        v24 = v23 == 0;
        if (!v24) {
            v25 = 0;
            do {
                v26 = v25 << 3;
                v27 = *(ptr_u *)(v16->f0x48_64 + v26);
                *(uint64_u *)(a1->f0x30_64 + v26) = 0;
                if (v27 == NULL) goto continue_b30;
                v28 = (void *)(v26 + a1->f0x30_64);
                do {
                    v29 = (struct s_14551f520_39 *)sub_144f97130(24);
                    if (v29 != NULL) {
                        v29->f0x0_32 = v27->f0x0_32;
                        v29->f0x8_64 = v27->f0x8_64;
                        v29->f0x10_64 = 0;
                    }
                    *(ptr_u *)v28 = v29;
                    v27 = (struct s_14551f520_38 *)v27->f0x10_64;
                    v28 = (void *)v29 + 16;
                } while (v27 != NULL);
            continue_b30:
                v25 = v25 + 1;
            } while (v25 != v23);
        }
        a1->f0x47_8 = 0;
        v30 = (struct s_14551f520_35 *)a1->f0x18_64;
        if (v14->f0x14_8 == 1) {
            v31 = (void *)v30 + 104;
        } else {
            v31 = (void *)v30 + 96;
        }
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            if (!v24) {
                v33 = *(uint32_u *)(v32->f0x8_64 + 8);
                v34 = (void *)(a1->f0x30_64 + ((uint64_t)(v33 % v23) << 3));
                v35 = *(ptr_u *)v34;
                if (v35 != NULL) {
                    if (v33 != v35->f0x0_32) {
                        for (;;) {
                            v36 = (struct s_14551f520_45 *)v35->f0x10_64;
                            if (v36 == NULL) goto L_b65;
                            if (v33 == v36->f0x0_32) {
                                v34 = (void *)v35 + 16;
                                v35 = v36;
                                break;
                            }
                            v35 = v36;
                        }
                    }
                    *(uint64_u *)v34 = v35->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 24);
                    a1->f0x40_32 = a1->f0x40_32 - 1;
                }
            }
        L_b65:
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf0)(a1, 0xc773f3c8)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf0)(a1, 0xe3eeaa03)   == 0) goto L_b67;
            }
            if (*(uint8_t *)(a1->f0x8_64 + 96) == 1) {
                v37 = (void *)local_d0;
                local_b0 = 0;
                local_88 = *(uint128_t *)(v37 + 112);
                sub_144dc3790(&local_88, local_a8);
                v38 = v32->f0x1c_32;
                if (v38 == 0) goto L_b34;
                v39 = *(uint128_t *)local_a8;
                v40 = (void *)v32->f0x20_64;
                v41 = local_d4;
                v42 = (uint64_t)v38 << 3;
                local_d0 = 0;
                v43 = shl8(1, v41 & 0x1f);
                v44 = 0;
                v45 = 3.4028235e38f;
                do {
                    v46 = *(ptr_u *)(v40 + v44);
                    if (v46 != NULL && (v46->f0x14_8 & v43) == 0) {
                        VCALL(v46, 5)(v46, local_c8);
                        v47 = v_fsub32x4(*(uint128_t *)local_c8, v39);
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                        local_d0 = v45 > v50 ? (uint64_t)v46 : local_d0;
                        v45 = f32_min_x86(v50, v45);
                    }
                    v44 = v44 + 8;
                } while (v42 != v44);
                v51 = local_d0;
                local_b0 = v51;
                if (v51 == 0) goto L_b34;
                v52 = (struct s_14551f520_51 *)local_d0;
                v52->f0x14_8 = v52->f0x14_8 | shl8(1, (uint8_t)local_d4 & 0x1f);
                v53 = (struct s_14551f520_47 *)v52->f0x8_64;
                v54 = (uint64_t)local_c8;
                v55 = (uint64_t)&local_b0;
                goto L_b77;
            }
        L_b67:
            v56 = v32->f0x1c_32;
            if (v56 == 0) goto L_b34;
            v57 = (void *)v32->f0x20_64;
            v58 = (uint64_t)v56 << 3;
            v59 = shl8(1, (uint8_t)local_d4 & 0x1f);
            v60 = 0;
            do {
                v61 = *(ptr_u *)(v57 + v60);
                if (v61 == NULL) goto continue_14551f9d1;
                v62 = v61->f0x14_8;
                if ((v62 & v59) == 0) {
                    *(ptr_u *)local_a8 = v61;
                    v61->f0x14_8 = v62 | v59;
                    v53 = (struct s_14551f520_47 *)v61->f0x8_64;
                    v54 = (uint64_t)local_c8;
                    v55 = (uint64_t)local_a8;
                    goto L_b77;
                }
            continue_14551f9d1:
                v60 = v60 + 8;
            } while (v58 != v60);
            goto L_b34;
        L_b77:
            *(uint32_u *)v54 = v53->f0x8_32;
            sub_14133add0((void *)a1 + 48, v54, v55);
        }
    }
L_b34:
    if (a1->f0x40_32 == 0) {
        v63 = *(ptr_u *)&local_a8[24];
        sub_145752910(v63->f0x30_64, v63->f0x504_32, (void *)a1 + 48);
    }
    if (v14->f0x28_16 != 0) {
        v64 = (void *)v14 + 24;
        v65 = 0;
        for (;;) {
            v66 = v64->f0x8_64 + ((uint64_t)v65 << 3);
            v67 = *(uint32_u *)v66;
            v68 = *(uint32_u *)(v66 + 4);
            *(uint32_u *)local_c8 = v68;
            if (v67 != 0 && v68 != 0) {
                v69 = sub_140504440(a1->f0x30_64, a1->f0x38_32, v67);
                *(uint64_u *)local_a8 = v69;
                if (v69 != 0) {
                    sub_1436d6540((void *)a1 + 48, v67);
                    if (sub_140504440(a1->f0x30_64, a1->f0x38_32, v68) != 0) {
                        sub_1436d6540((void *)a1 + 48, v68);
                    }
                    sub_14133add0((void *)a1 + 48, local_c8, local_a8);
                }
            }
            v70 = v65 + 1;
            if (v70 < v64->f0x10_16) {
                v65 = v70;
            } else {
                v65 = 0;
                v64 = NULL;
            }
            if (v65 != 0) continue;
            if (v64 == NULL) break;
        }
    }
    if (v14->f0x38_16 != 0) {
        sub_1414f31a0(a1);
    }
    v71 = a1->f0x50_32;
    if (v71 != 0) {
        v72 = 0;
        v73 = v71;
        do {
            v74 = *(ptr_u *)(a1->f0x48_64 + (v72 << 3));
            if (v74 == NULL) goto continue_b42;
            do {
                v75 = (struct s_14551f520_41 *)v74->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v74, 24);
                v74 = v75;
            } while (v74 != NULL);
            v73 = a1->f0x50_32;
        continue_b42:
            v72 = v72 + 1;
        } while (v72 < v73);
    }
    v76 = a1->f0x48_64;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    v77 = a1->f0x38_32;
    a1->f0x50_32 = v77;
    a1->f0x58_32 = a1->f0x40_32;
    a1->f0x54_32 = 0;
    a1->f0x48_64 = sub_144f97130(v77 > -1 ? (int64_t)v77 << 3 : -1);
    if (v77 != 0) {
        v78 = 0;
        do {
            v79 = v78 << 3;
            v80 = *(ptr_u *)(a1->f0x30_64 + v79);
            *(uint64_u *)(a1->f0x48_64 + v79) = 0;
            if (v80 == NULL) goto continue_b52;
            v81 = (void *)(v79 + a1->f0x48_64);
            do {
                v82 = (struct s_14551f520_43 *)sub_144f97130(24);
                if (v82 != NULL) {
                    v82->f0x0_32 = v80->f0x0_32;
                    v82->f0x8_64 = v80->f0x8_64;
                    v82->f0x10_64 = 0;
                }
                *(ptr_u *)v81 = v82;
                v80 = (struct s_14551f520_42 *)v80->f0x10_64;
                v81 = (void *)v82 + 16;
            } while (v80 != NULL);
        continue_b52:
            v78 = v78 + 1;
        } while (v78 != (uint32_t)v77);
    }
    a1->f0x5f_8 = 0;
    sub_1414f2fb0(a1);
    return;
}
