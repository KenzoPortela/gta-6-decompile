#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c42110.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_140d5f820.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_141c42110(struct class_1466503a0 *a1, struct s_141c42110_1 *a2)
{
    struct s_141c42110_32 *v1, *v5, *v9;
    struct s_141c42110_33 *v2, *v7, *v10;
    uint32_t v3, v4, v6, v8, v11, v12, v15, v16, v19, v20, v22, v26, v29, v30, v35, v36, v37, v41, v42,
        v44, v60;
    struct s_141c42110_35 *v13;
    struct s_141c42110_36 *v14;
    uint64_t v17, v18, v21, v24, v31, v32, v34, v39, v45, v48, v51, v57, v59, v61, v62, v67, v69;
    struct s_141c42110_37 *v23;
    bool v25, v40;
    struct s_141c42110_38 *v27;
    float v28, v53, v71, v75, v76, v78, v79;
    void *v33, *v70, *v74, *v77;
    struct s_141c42110_39 *v38;
    struct s_141c42110_40 *v43;
    struct class_1466503a0 *v46;
    struct s_141c42110_41 *v47;
    int64_t v49, v50;
    struct s_141c42110_42 *v52, *v63, *v72;
    struct s_141c42110_43 *v54;
    int32_t v55, v56, v65, v66;
    uint8_t v58, v68;
    struct s_141c42110_44 *v64;
    uint128_t v73;
    uint8_t local_c8[80];

    v1 = (struct s_141c42110_32 *)a1->f0x940_64;
    if (v1 != NULL) {
        v2 = (struct s_141c42110_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x940_64 = 0;
    }
    a1->f0xb9d_8 = a1->f0xb9d_8 & 0xf7;
    a1->f0x9a8_32 = 0;
    v5 = (struct s_141c42110_32 *)a2->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    if ((*(uint8_t *)(a2->f0x20_64 + 187) & 4) == 0) {
        return;
    }
    v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
    v7 = (struct s_141c42110_33 *)v5->f0x18_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
    }
    v9 = (struct s_141c42110_32 *)a1->f0x940_64;
    if (v9 != NULL) {
        v10 = (struct s_141c42110_33 *)v9->f0x18_64;
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
    }
    a1->f0x940_64 = (uint64_t)v5;
    v13 = (struct s_141c42110_35 *)a2->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_141c42110_36 *)v13->f0x40_64;
    *(ptr_u *)&local_c8[64] = a2;
    *(ptr_u *)&local_c8[72] = a1;
    *(ptr_u *)local_c8 = v14;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_c8[48] = 0x20f33c47;
    v15 = v14->f0x1c_32;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    v16 = v15 & 0x7fffffff;
    if (v16 == 0) {
        return;
    }
    *(uint64_u *)&local_c8[56] = v16;
    v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    for (;;) {
        v22 = (int32_t)(v18 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v18 & 0x1f);
        if ((v22 & v19) == 0) {
            v23 = *(ptr_u *)local_c8;
            v24 = v23->f0x20_64;
            v25 = (uint8_t)sub_140a0dee0(local_c8, (v24 != 1 ? v24 + (uint64_t)v23 + 32 : 0) + v21) != 0;
            if (v25) {
                v26 = v22;
            } else {
                v26 = 0;
            }
            if (v25) break;
            v19 = v19 | v22;
            v20 = v20 | v26;
        } else if ((v22 & v20) != 0) break;
        v21 = v21 + 80;
        if (v17 == v21) {
            v18 = *(uint64_u *)&local_c8[56];
            break;
        }
        v18 = v18 + 1;
    }
    v27 = *(ptr_u *)local_c8;
    v28 = *(float_u *)&local_c8[32];
    v29 = v27->f0x1c_32;
    *(uint32_u *)&local_c8[16] = v18;
    v30 = v29 & 0x7fffffff;
    if (!(v28 > 0.0f)) {
        v31 = 0;
    } else {
        if (v30 == 0) {
            return;
        }
        v32 = v27->f0x20_64;
        v33 = (void *)((v32 == 1 ? 0 : v32 + (uint64_t)v27 + 32) + 72);
        v31 = 0;
        while (!(*(float_u *)v33 >= v28)) {
            v31 = v31 + 1;
            if (v30 == v31) {
                v31 = 0;
                break;
            }
            v33 = v33 + 80;
        }
    }
    *(uint32_u *)&local_c8[12] = v31;
    *(uint32_u *)&local_c8[8] = 0xffffffff;
    *(uint32_u *)&local_c8[28] = 0;
    *(uint64_u *)&local_c8[20] = 0xffffffff;
    if (v30 == 0) {
        return;
    }
    v34 = 0;
    v35 = 0;
    v36 = 0;
    for (;;) {
        v37 = (int32_t)(v34 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v34 & 0x1f);
        if ((v37 & v35) == 0) {
            v38 = *(ptr_u *)local_c8;
            v39 = v38->f0x20_64;
            v40 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v31 + v34) % v30) * 80 + (v39 != 1 ? v39 + (uint64_t)v38 + 32 : 0)) != 0;
            v41 = v40 ? v37 : 0;
            if (v40) break;
            v35 = v35 | v37;
            v36 = v36 | v41;
        } else if ((v37 & v36) != 0) break;
        v42 = (uint32_t)v34 + 1;
        if (v30 == v42) {
            v34 = v30;
            break;
        }
        v34 = v42;
    }
    v43 = *(ptr_u *)local_c8;
    v44 = v43->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v34 >= v44) {
        return;
    }
    v45 = v43->f0x20_64;
    v46 = *(ptr_u *)&local_c8[72];
    v47 = *(ptr_u *)&local_c8[64];
    v48 = (uint64_t)&v43->f0x20_64 + v45;
    if (((v48 == 0) | (v45 == 1)) != 0) {
        return;
    }
    v49 = (int32_t)((uint32_t)v34 + *(uint32_u *)&local_c8[12]);
    v50 = v49 / v44;
    if ((int32_t)v50 != v50) __trap("de");
    v51 = (uint32_t)(v49 % v44);
    v52 = (struct s_141c42110_42 *)v47->f0x8_64;
    if (v52 == NULL) {
        return;
    }
    v53 = *(float_u *)(v48 + v51 * 80 + 72);
    *(uint64_u *)local_c8 = v52->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_c8[40] = 0xdfafbd8c;
    sub_144dd6e40(local_c8);
    v54 = *(ptr_u *)local_c8;
    v55 = *(uint32_u *)&local_c8[8];
    v56 = v54->f0x1c_32 & 0x7fffffff;
    if (((v55 >= *(int32_u *)&local_c8[16]) & (v55 < v56)) != 0) {
        v57 = v54->f0x20_64;
        v58 = v57 == 1;
        v59 = (uint64_t)&v54->f0x20_64 + v57;
        if (((v59 == 0) | v58) == 0) {
            v60 = v55;
            v61 = (uint32_t)v56;
            v62 = (__clobbered_r9 & 0xffffffffffffff00) | v58;
            goto L_b45;
        }
    }
    v63 = (struct s_141c42110_42 *)v47->f0x8_64;
    if (v63 == NULL) {
        return;
    }
    *(uint64_u *)local_c8 = v63->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_c8[40] = 0xc1e9c6e6;
    sub_144dd6e40(local_c8);
    v64 = *(ptr_u *)local_c8;
    v65 = *(uint32_u *)&local_c8[8];
    v66 = v64->f0x1c_32 & 0x7fffffff;
    if (((v65 >= *(int32_u *)&local_c8[16]) & (v65 < v66)) == 0) {
        return;
    }
    v67 = v64->f0x20_64;
    v68 = v67 == 1;
    v59 = (uint64_t)&v64->f0x20_64 + v67;
    if (((v59 == 0) | v68) != 0) {
        return;
    }
    v60 = v65;
    v61 = (uint32_t)v66;
    v62 = (__clobbered_r9 & 0xffffffffffffff00) | v68;
L_b45:
    v69 = (uint32_t)((int32_t)(v60 + *(uint32_u *)&local_c8[12]) % (int32_t)v61);
    v70 = (void *)(v59 + v69 * 80);
    v71 = (*(float_u *)(v70 + 76) + *(float_u *)(v70 + 72)) * 0.5f;
    if (v71 >= 0.0f) {
        v72 = (struct s_141c42110_42 *)v47->f0x8_64;
        v73 = VCALL(v72, 4)(v72, v69, v61, v62);
        v74 = (void *)v47->f0x0_64;
        v75 = as_f32((uint32_t)v73) * v71;
        v76 = v53 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v74, 4))(v74));
        if (v76 >= v75) {
            v77 = (void *)v47->f0x0_64;
            v78 = v76 - v75;
            v79 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v77, 4))(v77));
            v46->f0x9a8_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v79) & (uint128_t)as_u32(v78 / v79);
        }
    }
    return;
}
