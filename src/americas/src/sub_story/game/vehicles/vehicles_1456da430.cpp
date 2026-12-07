#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da430.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d30.h"

int32_t class_146399310::vf26()
{
    struct s_1456da430_32 *v1;
    uint16_t v2, v7, v12, v17, v22, v27, v32, v37, v42, v47, v52, v57, v62, v67;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24, v28, v29, v33, v34, v38, v39, v43, v44, v48,
        v49, v53, v54, v58, v59, v63, v64, v68, v69, v71;
    void *v5, *v10, *v15, *v20, *v25, *v30, *v35, *v40, *v45, *v50, *v55, *v60, *v65, *v70;
    float v6, v11, v16, v21, v26, v31, v36, v41, v46, v51, v56, v61, v66, v72;

    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf26();
    this->f0xb13c_32 = 0;
    this->f0xb148_32 = 0;
    v1 = (struct s_1456da430_32 *)this->f0x2ab8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)v2 << 4) * 5;
        v4 = 0;
        do {
            v5 = (void *)(v1->f0x10_64 + v4);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v5))) == 0) goto continue_b4;
            v6 = *(float_u *)(((char *)(v5)) + 44);
            if (v6 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v6;
            }
        continue_b4:
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    v7 = v1->f0x28_16;
    if (v7 != 0) {
        v8 = (uint64_t)((uint32_t)v7 << 4) * 5;
        v9 = 0;
        do {
            v10 = (void *)(v1->f0x20_64 + v9);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v10))) == 0) goto continue_b8;
            v11 = *(float_u *)(((char *)(v10)) + 44);
            if (v11 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v11;
            }
        continue_b8:
            v9 = v9 + 80;
        } while (v8 != v9);
    }
    v12 = v1->f0x38_16;
    if (v12 != 0) {
        v13 = (uint64_t)((uint32_t)v12 << 4) * 5;
        v14 = 0;
        do {
            v15 = (void *)(v1->f0x30_64 + v14);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v15))) == 0) goto continue_b12;
            v16 = *(float_u *)(((char *)(v15)) + 44);
            if (v16 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v16;
            }
        continue_b12:
            v14 = v14 + 80;
        } while (v13 != v14);
    }
    v17 = v1->f0x48_16;
    if (v17 != 0) {
        v18 = (uint64_t)((uint32_t)v17 << 4) * 5;
        v19 = 0;
        do {
            v20 = (void *)(v1->f0x40_64 + v19);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v20))) == 0) goto continue_b16;
            v21 = *(float_u *)(((char *)(v20)) + 44);
            if (v21 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v21;
            }
        continue_b16:
            v19 = v19 + 80;
        } while (v18 != v19);
    }
    v22 = v1->f0x58_16;
    if (v22 != 0) {
        v23 = (uint64_t)((uint32_t)v22 << 4) * 5;
        v24 = 0;
        do {
            v25 = (void *)(v1->f0x50_64 + v24);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v25))) == 0) goto continue_b20;
            v26 = *(float_u *)(((char *)(v25)) + 44);
            if (v26 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v26;
            }
        continue_b20:
            v24 = v24 + 80;
        } while (v23 != v24);
    }
    v27 = v1->f0x68_16;
    if (v27 != 0) {
        v28 = (uint64_t)((uint32_t)v27 << 4) * 5;
        v29 = 0;
        do {
            v30 = (void *)(v1->f0x60_64 + v29);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v30))) == 0) goto continue_b24;
            v31 = *(float_u *)(((char *)(v30)) + 44);
            if (v31 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v31;
            }
        continue_b24:
            v29 = v29 + 80;
        } while (v28 != v29);
    }
    v32 = v1->f0x78_16;
    if (v32 != 0) {
        v33 = (uint64_t)((uint32_t)v32 << 4) * 5;
        v34 = 0;
        do {
            v35 = (void *)(v1->f0x70_64 + v34);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v35))) == 0) goto continue_b28;
            v36 = *(float_u *)(((char *)(v35)) + 44);
            if (v36 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v36;
            }
        continue_b28:
            v34 = v34 + 80;
        } while (v33 != v34);
    }
    v37 = v1->f0x88_16;
    if (v37 != 0) {
        v38 = (uint64_t)((uint32_t)v37 << 4) * 5;
        v39 = 0;
        do {
            v40 = (void *)(v1->f0x80_64 + v39);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v40))) == 0) goto continue_b32;
            v41 = *(float_u *)(((char *)(v40)) + 44);
            if (v41 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v41;
            }
        continue_b32:
            v39 = v39 + 80;
        } while (v38 != v39);
    }
    v42 = v1->f0x98_16;
    if (v42 != 0) {
        v43 = (uint64_t)((uint32_t)v42 << 4) * 5;
        v44 = 0;
        do {
            v45 = (void *)(v1->f0x90_64 + v44);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v45))) == 0) goto continue_b36;
            v46 = *(float_u *)(((char *)(v45)) + 44);
            if (v46 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v46;
            }
        continue_b36:
            v44 = v44 + 80;
        } while (v43 != v44);
    }
    v47 = v1->f0xa8_16;
    if (v47 != 0) {
        v48 = (uint64_t)((uint32_t)v47 << 4) * 5;
        v49 = 0;
        do {
            v50 = (void *)(v1->f0xa0_64 + v49);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v50))) == 0) goto continue_b40;
            v51 = *(float_u *)(((char *)(v50)) + 44);
            if (v51 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v51;
            }
        continue_b40:
            v49 = v49 + 80;
        } while (v48 != v49);
    }
    v52 = v1->f0xb8_16;
    if (v52 != 0) {
        v53 = (uint64_t)((uint32_t)v52 << 4) * 5;
        v54 = 0;
        do {
            v55 = (void *)(v1->f0xb0_64 + v54);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v55))) == 0) goto continue_b44;
            v56 = *(float_u *)(((char *)(v55)) + 44);
            if (v56 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v56;
            }
        continue_b44:
            v54 = v54 + 80;
        } while (v53 != v54);
    }
    v57 = v1->f0xc8_16;
    if (v57 != 0) {
        v58 = (uint64_t)((uint32_t)v57 << 4) * 5;
        v59 = 0;
        do {
            v60 = (void *)(v1->f0xc0_64 + v59);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v60))) == 0) goto continue_b48;
            v61 = *(float_u *)(((char *)(v60)) + 44);
            if (v61 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v61;
            }
        continue_b48:
            v59 = v59 + 80;
        } while (v58 != v59);
    }
    v62 = v1->f0xd8_16;
    if (v62 != 0) {
        v63 = (uint64_t)((uint32_t)v62 << 4) * 5;
        v64 = 0;
        do {
            v65 = (void *)(v1->f0xd0_64 + v64);
            if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v65))) == 0) goto continue_b52;
            v66 = *(float_u *)(((char *)(v65)) + 44);
            if (v66 > this->f0xaccc_f32) {
                this->f0xaccc_f32 = v66;
            }
        continue_b52:
            v64 = v64 + 80;
        } while (v63 != v64);
    }
    v67 = v1->f0xe8_16;
    if (v67 == 0) {
        return (uint64_t)v67;
    }
    v68 = (uint64_t)((uint32_t)v67 << 4) * 5;
    v69 = 0;
    do {
        v70 = (void *)(v1->f0xe0_64 + v69);
        v71 = sub_1453e5d30(((struct s_1407f5bd0_0 *)(v70)));
        if ((uint8_t)v71 == 0) goto continue_b56;
        v72 = *(float_u *)(((char *)(v70)) + 44);
        if (v72 > this->f0xaccc_f32) {
            this->f0xaccc_f32 = v72;
        }
    continue_b56:
        v69 = v69 + 80;
    } while (v68 != v69);
    return v71;
}

void class_146398d60::vf26()
{
    this->f0x2c20_8 = this->f0x2c20_8 | 1;
    this->f0x2c23_8 = this->f0x2c23_8 & 0xf7;
    return;
}
