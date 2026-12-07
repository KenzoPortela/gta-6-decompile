#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544ad90.h"
#include "americas/src/sub_story/game/control/control_140759340.h"

int32_t class_1464705b0::vf3(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v44,
        v45, v46, v47, v48, v52, v53, v54, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70;
    void *v8, *v11, *v23, *v49, *v55;
    uint64_t v40, v41, v58, v59;
    uint16_t v50;
    int8_t v51;
    uint8_t local_c0[8];

    this->f0x80_32 = 0;
    memset(a2, 0, ((int32_t)this->f0x74_32 * ((int32_t)this->f0x70_32 * (int64_t)(int32_t)this->f0x6c_32)) << 2);
    v1 = this->f0x8c_32;
    if (v1 == 0) {
        return (uint64_t)this->f0x80_32;
    }
    v2 = this->f0x88_32;
    if (v2 == 0) {
        return (uint64_t)this->f0x80_32;
    }
    v3 = v2;
    v4 = 0;
    v5 = v2;
    v6 = v1;
    v7 = 0;
    do {
        if (v3 != 0) {
            if (this->f0x84_32 == 0) goto continue_b36;
            v8 = (void *)this->f0x10_64;
            v9 = 1;
            v10 = 0;
            do {
                if (v9 != 0) {
                    v11 = (void *)this->f0x8_64;
                    v12 = 0;
                    do {
                        v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v4 << 2));
                        if (v13 == -1) goto continue_14544ae4c;
                        v14 = v13;
                        v15 = 0;
                        v16 = 0;
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        v20 = 0;
                        v21 = 0;
                        v22 = 0;
                        do {
                            v23 = ((char *)(v11)) + (uint64_t)v14 * 12;
                            v24 = *(uint32_u *)(((char *)(v23)) + 4);
                            *(uint32_u *)local_c0 = *(uint32_u *)v23;
                            v25 = v18 + (v24 & 1);
                            v26 = v22 + ((v24 >> 1) & 1);
                            v27 = v17 + ((v24 >> 2) & 1);
                            v28 = v19 + ((v24 >> 3) & 1);
                            v29 = *(uint32_u *)local_c0;
                            v30 = v20 + ((v24 >> 4) & 1);
                            v31 = v21 + ((v24 >> 5) & 1);
                            v32 = v15 + ((v24 >> 6) & 1);
                            v33 = v16 + ((v24 >> 7) & 1);
                            v14 = v29;
                            v15 = v32;
                            v16 = v33;
                            v17 = v27;
                            v18 = v25;
                            v19 = v28;
                            v20 = v30;
                            v21 = v31;
                            v22 = v26;
                        } while (v14 != -1);
                        v34 = v25 + (uint64_t)v26 - 1;
                        v35 = v34 + v27;
                        v36 = v35 + v28;
                        v37 = v36 + v30;
                        v38 = v31 + v37;
                        *(uint64_u *)local_c0 = v38;
                        v39 = v38 + v32;
                        v40 = v39 + v33;
                        v41 = this->f0x80_32;
                        if ((uint32_t)(v41 + v40 + 1) >= this->f0x7c_32) {
                            return v41;
                        }
                        v42 = v13;
                        v43 = v25 - 1;
                        v44 = v34;
                        v45 = v35;
                        v46 = v39;
                        v47 = v36;
                        v48 = v37;
                        do {
                            v49 = ((char *)(v11)) + (uint64_t)v42 * 12;
                            v50 = *(uint16_u *)(((char *)(v49)) + 8);
                            v51 = *(uint32_u *)(((char *)(v49)) + 4);
                            if ((v51 & 1) != 0) {
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + v43) << 2)) = v50;
                                v43 = v43 - 1;
                            }
                            if ((v51 & 2) != 0) {
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + v44) << 2)) = v50;
                                v44 = v44 - 1;
                            }
                            if ((v51 & 4) != 0) {
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + v45) << 2)) = v50;
                                v45 = v45 - 1;
                            }
                            if ((v51 & 8) != 0) {
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + v47) << 2)) = v50;
                                v47 = v47 - 1;
                            }
                            if ((v51 & 0x10) != 0) {
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + v48) << 2)) = v50;
                                v48 = v48 - 1;
                            }
                            if ((v51 & 0x20) != 0) {
                                v52 = *(uint64_u *)local_c0;
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + v52) << 2)) = v50;
                                *(uint64_u *)local_c0 = v52 - 1;
                            }
                            if ((v51 & 0x40) != 0) {
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + v46) << 2)) = v50;
                                v46 = v46 - 1;
                            }
                            if (v51 <= -1) {
                                *(uint32_u *)(((char *)(a3)) + ((uint64_t)(this->f0x80_32 + (uint32_t)v40) << 2)) = v50;
                                v40 = (uint32_t)v40 - 1;
                            }
                            v53 = *(uint32_u *)v49;
                            v42 = v53;
                        } while (v42 != -1);
                        v54 = (this->f0x70_32 * v7 + v10) * this->f0x6c_32 + v12;
                        v55 = ((char *)(a2)) + ((uint64_t)(v54 << 1) << 2);
                        *(uint32_u *)v55 = (v25 << 20) | (this->f0x80_32 & 0xfffff);
                        v56 = v25 + this->f0x80_32;
                        this->f0x80_32 = v56;
                        *(uint32_u *)(((char *)(v55)) + 4) = (v26 << 20) | (v56 & 0xfffff);
                        v57 = v26 + this->f0x80_32;
                        this->f0x80_32 = v57;
                        v58 = this->f0x6c_32 + ((uint64_t)v54 << 1);
                        v59 = (uint32_t)v58;
                        *(uint32_u *)(((char *)(a2)) + (v59 << 2)) = (v27 << 20) | (v57 & 0xfffff);
                        v60 = v27 + this->f0x80_32;
                        this->f0x80_32 = v60;
                        *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)(v58 + 1) << 2)) = (v28 << 20) | (v60 & 0xfffff);
                        v61 = v28 + this->f0x80_32;
                        this->f0x80_32 = v61;
                        if ((int32_t)this->f0x74_32 >= 2) {
                            v62 = (this->f0x70_32 - 1) * this->f0x6c_32;
                            v63 = v62 + (uint32_t)v58;
                            *(uint32_u *)(((char *)(a2)) + ((uint64_t)v63 << 2)) = (v30 << 20) | (v61 & 0xfffff);
                            v64 = v30 + this->f0x80_32;
                            this->f0x80_32 = v64;
                            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)(v62 + v59 + 1) << 2)) = (v31 << 20) | (v64 & 0xfffff);
                            v65 = v31 + this->f0x80_32;
                            this->f0x80_32 = v65;
                            v66 = this->f0x6c_32;
                            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v66 + v63) << 2)) = (v32 << 20) | (v65 & 0xfffff);
                            v67 = v32 + this->f0x80_32;
                            this->f0x80_32 = v67;
                            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)(v66 + (uint64_t)v63 + 1) << 2)) = (v33 << 20) | (v67 & 0xfffff);
                            this->f0x80_32 = this->f0x80_32 + v33;
                        }
                    continue_14544ae4c:
                        v68 = this->f0x84_32;
                        v4 = v4 + 1;
                        v69 = v12 + 1;
                        v12 = v69;
                    } while (v12 < v68);
                    v5 = this->f0x88_32;
                    v9 = v68;
                }
                v70 = v10 + 1;
                v10 = v70;
            } while (v10 < v5);
            v6 = this->f0x8c_32;
            v3 = v5;
        }
    continue_b36:
        v7 = v7 + 1;
    } while (v7 < v6);
    return (uint64_t)this->f0x80_32;
}
