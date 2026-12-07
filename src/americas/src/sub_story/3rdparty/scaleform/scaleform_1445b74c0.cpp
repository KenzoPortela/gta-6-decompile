#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b74c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t class_146634ce0::vf21()
{
    uint128_t v1;
    bool v2;
    uint32_t v3, v9, v15, v21, v27, v32, v38, v44, v49;
    uint64_t v4, v5, v6, v10, v11, v12, v16, v17, v18, v22, v23, v24, v28, v29, v33, v34, v35, v39, v40,
        v41, v45, v46;
    struct s_1445b74c0_36 *v7;
    uint16_t v8, v14, v20, v26, v31, v37, v43, v48;
    struct s_1445b74c0_37 *v13;
    struct s_1445b74c0_38 *v19;
    struct s_1445b74c0_39 *v25;
    struct s_1445b74c0_32 *v30;
    struct s_1445b74c0_33 *v36;
    struct s_1445b74c0_34 *v42;
    struct s_1445b74c0_35 *v47;
    uint8_t local_28[16];

    sub_140d081c0(((struct class_14663d2d0 *)(this)), local_28);
    v1 = v_fcmp_ugt32x4((uint128_t)*(uint64_u *)&local_28[8], (uint128_t)*(uint64_u *)local_28);
    v2 = ((uint8_t)movemask64x2(v_shuffle32x4(v1, v1, 0, 0, 5, 5)) & 3) != 3;
    if (!v2) {
        v3 = (uint32_t)this->f0x6a_16 & 1;
        if (v3 == 0) {
            return v3;
        }
    }
    v4 = this->f0xf0_64;
    if (v2) {
        if (v4 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0xe8_64 + v5)));
                if (v7 == NULL) goto continue_b33;
                v8 = v7->f0x6a_16;
                if ((int8_t)v8 <= -1) {
                    v9 = ((uint32_t)v8 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                    v7->f0x6a_16 = v9;
                    VCALL(v7, 21)(v7, v9);
                    v4 = this->f0xf0_64;
                }
            continue_b33:
                v6 = v6 + 1;
                v5 = v5 + 16;
            } while (v6 < v4);
        }
        v10 = this->f0x110_64;
        if (v10 != 0) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x108_64 + v11)));
                if (v13 == NULL) goto continue_b39;
                v14 = v13->f0x6a_16;
                if ((int8_t)v14 <= -1) {
                    v15 = ((uint32_t)v14 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                    v13->f0x6a_16 = v15;
                    VCALL(v13, 21)(v13, v15);
                    v10 = this->f0x110_64;
                }
            continue_b39:
                v12 = v12 + 1;
                v11 = v11 + 16;
            } while (v12 < v10);
        }
        v16 = this->f0x130_64;
        if (v16 != 0) {
            v17 = 0;
            v18 = 0;
            do {
                v19 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x128_64 + v17)));
                if (v19 == NULL) goto continue_b45;
                v20 = v19->f0x6a_16;
                if ((int8_t)v20 <= -1) {
                    v21 = ((uint32_t)v20 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                    v19->f0x6a_16 = v21;
                    VCALL(v19, 21)(v19, v21);
                    v16 = this->f0x130_64;
                }
            continue_b45:
                v18 = v18 + 1;
                v17 = v17 + 16;
            } while (v18 < v16);
        }
        v22 = this->f0x150_64;
        if (v22 == 0) {
            return v22;
        }
        v23 = 0;
        v24 = 0;
        for (;;) {
            v25 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x148_64 + v23)));
            if (v25 == NULL) goto continue_b51;
            v26 = v25->f0x6a_16;
            if ((int8_t)v26 <= -1) {
                v27 = ((uint32_t)v26 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                v25->f0x6a_16 = v27;
                VCALL(v25, 21)(v25, v27);
                v22 = this->f0x150_64;
            }
        continue_b51:
            v24 = v24 + 1;
            if (v24 >= v22) {
                return v22;
            }
            v23 = v23 + 16;
        }
    }
    if (v4 != 0) {
        v28 = 0;
        v29 = 0;
        do {
            v30 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0xe8_64 + v28)));
            if (v30 == NULL) goto continue_b8;
            v31 = v30->f0x6a_16;
            if ((int8_t)v31 <= -1) {
                v32 = (uint32_t)v31 | 1;
                v30->f0x6a_16 = v32;
                VCALL(v30, 21)(v30, v32);
                v4 = this->f0xf0_64;
            }
        continue_b8:
            v29 = v29 + 1;
            v28 = v28 + 16;
        } while (v29 < v4);
    }
    v33 = this->f0x110_64;
    if (v33 != 0) {
        v34 = 0;
        v35 = 0;
        do {
            v36 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x108_64 + v34)));
            if (v36 == NULL) goto continue_b14;
            v37 = v36->f0x6a_16;
            if ((int8_t)v37 <= -1) {
                v38 = (uint32_t)v37 | 1;
                v36->f0x6a_16 = v38;
                VCALL(v36, 21)(v36, v38);
                v33 = this->f0x110_64;
            }
        continue_b14:
            v35 = v35 + 1;
            v34 = v34 + 16;
        } while (v35 < v33);
    }
    v39 = this->f0x130_64;
    if (v39 != 0) {
        v40 = 0;
        v41 = 0;
        do {
            v42 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x128_64 + v40)));
            if (v42 == NULL) goto continue_b20;
            v43 = v42->f0x6a_16;
            if ((int8_t)v43 <= -1) {
                v44 = (uint32_t)v43 | 1;
                v42->f0x6a_16 = v44;
                VCALL(v42, 21)(v42, v44);
                v39 = this->f0x130_64;
            }
        continue_b20:
            v41 = v41 + 1;
            v40 = v40 + 16;
        } while (v41 < v39);
    }
    v22 = this->f0x150_64;
    if (v22 == 0) {
        return v22;
    }
    v45 = 0;
    v46 = 0;
    do {
        v47 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x148_64 + v45)));
        if (v47 == NULL) goto continue_b26;
        v48 = v47->f0x6a_16;
        if ((int8_t)v48 <= -1) {
            v49 = (uint32_t)v48 | 1;
            v47->f0x6a_16 = v49;
            VCALL(v47, 21)(v47, v49);
            v22 = this->f0x150_64;
        }
    continue_b26:
        v46 = v46 + 1;
        v45 = v45 + 16;
    } while (v46 < v22);
    return v22;
}
