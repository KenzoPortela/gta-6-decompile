#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145536490.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/stats/stats_1418ad2c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"

int32_t class_1465f8f20::vf14(uint32_t a2, uint64_t a3)
{
    uint64_t r12;
    int32_t v1, v2, v4, v6, v8, v42, v56, v57, v59, v60, v61, v62, v76;
    uint32_t v3, v7, v11, v13, v25, v39, v50, v68;
    bool v5;
    uint8_t v9, v10;
    void *v12, *v16, *v17, *v18, *v20, *v21, *v24, *v26, *v30, *v31, *v34, *v35, *v36, *v37, *v38, *v44,
        *v48, *v51, *v52, *v64, *v65, *v66, *v67, *v72, *v73, *v74;
    uint64_t v14, v15, v19, v27, v28, v29, v32, v43, v45, v46, v47, v49, v55, v75;
    v256_t v22, v23, v40, v41, v53, v54, v69, v70;
    uint16_t v33, v63, v71;
    int16_t v58;
    uint8_t local_1dc[3];
    uint8_t local_1d8[32];
    uint8_t local_1b8[84];
    uint8_t local_158[84];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0x1a4_32;
    *(uint32_u *)&local_1d8[8] = a2;
    *(uint64_u *)&local_1d8[16] = a3;
    v2 = v1 % 2;
    v3 = v1 + 1;
    *(uint32_u *)&local_1d8[12] = v2;
    v4 = (uint32_t)v1 + (uint64_t)-((uint32_t)((uint32_t)v1 + (uint64_t)(v3 >> 31) + 1) & 0xfffffffe) + 1;
    v5 = this->f0x1ad_8 != 0;
    v6 = v5 ? v2 : v1;
    if (v5) {
        v7 = v4;
    } else {
        v8 = this->f0x1a0_32;
        if (v8 == 0) {
            v7 = v4;
        } else {
            v7 = (int32_t)v3 % v8;
        }
    }
    v9 = this->f0x1ac_8;
    *(uint32_u *)&local_1d8[4] = v7;
    if (v9 != 255) {
        v10 = this->f0xfe_8;
        v11 = (r12 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v12 = (void *)(*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        v13 = ((uint32_t)v10 >> 4) & 3;
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v12)), ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, v10), v11, 0, v13) != 1) {
            sub_1411a55c0(((struct class_1465f9850 *)(this)), this->f0x1ac_8);
        } else if (this->f0x1ae_8 == 1) {
            sub_144ddb0d0(local_1dc);
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
            v15 = (uint64_t)(uint32_t)*(int8_t *)v14 << 1;
            sub_144ddb0e0(local_1dc, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v15));
            *(uint8_t *)&local_1dc[2] = 0;
            sub_144ddb0d0(local_1d8);
            sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v15));
            *(uint8_t *)&local_1d8[2] = 0;
            v16 = ((char *)((void *)this)) + ((int64_t)v4 << 2);
            v17 = ((char *)(v16)) + 408;
            sub_140c40cf0(v17);
            v18 = ((char *)(v16)) + 410;
            sub_144ddb0e0(v18, *(uint16_u *)(((char *)((void *)this)) + ((int64_t)*(int32_u *)&local_1d8[12] << 2) + 408));
            v19 = (uint64_t)(uint32_t)*(int8_t *)v14 << 1;
            sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v19));
            sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v19)), *(uint16_u *)v17);
            v20 = *(ptr_u *)&g_149ce1000;
            *(uint8_t *)&local_1d8[2] = 1;
            sub_144ddb0e0(local_1dc, *(uint16_u *)(((char *)(v20)) + v19));
            sub_144ddb0e0(((void *)(v19 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)v18);
            *(uint8_t *)&local_1dc[2] = 1;
            v21 = *(ptr_u *)&local_1d8[16];
            v22 = *(v256_u *)v21;
            v23 = *(v256_u *)(((char *)(v21)) + 32);
            v24 = (void *)(*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1ac_8 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            v25 = *(uint32_u *)&local_1d8[8];
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(v21)) + 52);
            *(v256_u *)&local_98[32] = v23;
            *(v256_u *)local_98 = v22;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v24)), v25, ((struct s_144ddab50_2 *)(local_98)));
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v14 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1d8);
            sub_144ddb0c0(*(uint16_u *)local_1d8);
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v14 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_1dc);
            sub_144ddb0c0(*(uint16_u *)local_1dc);
        }
        this->f0x1ac_8 = 255;
    } else if (this->f0x1ae_8 == 1) {
        sub_144ddb0d0(local_1dc);
        v26 = *(ptr_u *)&g_149ce1000;
        v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
        *(uint64_u *)&local_1d8[24] = v27;
        v28 = (uint32_t)*(int8_t *)v27;
        v29 = v28 << 1;
        sub_144ddb0e0(local_1dc, *(uint16_u *)(((char *)(v26)) + v29));
        *(uint8_t *)&local_1dc[2] = 0;
        sub_144ddb0d0(local_1d8);
        sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v29));
        *(uint8_t *)&local_1d8[2] = 0;
        sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v29));
        v30 = ((char *)((void *)this)) + ((int64_t)v4 << 2);
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v29)), *(uint16_u *)(((char *)(v30)) + 408));
        v31 = *(ptr_u *)&g_149ce1000;
        *(uint8_t *)&local_1d8[2] = 1;
        sub_144ddb0e0(local_1dc, *(uint16_u *)(((char *)(v31)) + v29));
        sub_144ddb0e0(((void *)(v29 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)(v30)) + 410));
        v32 = *(int32_u *)&local_1d8[4];
        *(uint8_t *)&local_1dc[2] = 1;
        v33 = *(uint16_u *)(((char *)((void *)this)) + (v32 << 1) + 180);
        if (v33 != 0xffff) {
            v34 = *(ptr_u *)&g_14ab73aa0;
            if (v34 == NULL) {
                v35 = *(ptr_u *)&local_1d8[24];
            } else {
                v35 = *(ptr_u *)&local_1d8[24];
                v36 = *(ptr_u *)(((char *)(v34)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v36 != NULL) {
                    v37 = ((char *)(v36)) + v33 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v37)) + 254) & 3) == 2) {
                        v38 = *(ptr_u *)&local_1d8[16];
                        v39 = *(uint32_u *)&local_1d8[8];
                        v40 = *(v256_u *)v38;
                        v41 = *(v256_u *)(((char *)(v38)) + 32);
                        *(v256_u *)&local_f8[52] = *(v256_u *)(((char *)(v38)) + 52);
                        *(v256_u *)&local_f8[32] = v41;
                        *(v256_u *)local_f8 = v40;
                        sub_144ddab50(((struct class_1465f7e20 *)(v37)), v39, ((struct s_144ddab50_2 *)(local_f8)));
                        v28 = (uint32_t)*(int8_t *)v35;
                    }
                }
            }
        } else {
            v35 = *(ptr_u *)&local_1d8[24];
        }
        sub_144ddb0e0(((void *)((v28 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1d8);
        sub_144ddb0c0(*(uint16_u *)local_1d8);
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v35 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_1dc);
        sub_144ddb0c0(*(uint16_u *)local_1dc);
    }
    v42 = this->f0x1a4_32;
    if (v42 < 0) {
        return 0;
    }
    if (v42 >= (int32_t)this->f0x1a0_32) {
        return 0;
    }
    v43 = (uint64_t)this + ((int64_t)v6 << 1) + 180;
    if (*(uint16_u *)v43 != 0xffff) {
        v44 = *(ptr_u *)&g_14ab73aa0;
        if (v44 != NULL) {
            if (*(uint64_u *)(((char *)(v44)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_144ddb0d0(local_1dc);
                v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
                v46 = (uint64_t)(uint32_t)*(int8_t *)v45 << 1;
                sub_144ddb0e0(local_1dc, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v46));
                *(uint8_t *)&local_1dc[2] = 0;
                sub_144ddb0d0(local_1d8);
                sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v46));
                *(uint8_t *)&local_1d8[2] = 0;
                if (this->f0x1ae_8 == 1) {
                    v47 = *(int32_u *)&local_1d8[12];
                    sub_144ddb0e0(local_1dc, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v46));
                    v48 = ((char *)((void *)this)) + (v47 << 2);
                    sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v46)), *(uint16_u *)(((char *)(v48)) + 408));
                    *(uint8_t *)&local_1dc[2] = 1;
                    sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v46));
                    v49 = v46 + *(uint64_u *)&g_149ce1000;
                    sub_144ddb0e0(((void *)(v49)), *(uint16_u *)(((char *)(v48)) + 410));
                    *(uint8_t *)&local_1d8[2] = 1;
                } else {
                    v49 = 0;
                }
                v50 = *(uint32_u *)&local_1d8[8];
                v51 = (void *)(*(uint16_u *)v43 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v44)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                v52 = *(ptr_u *)&local_1d8[16];
                v53 = *(v256_u *)v52;
                v54 = *(v256_u *)(((char *)(v52)) + 52);
                *(v256_u *)&local_158[32] = *(v256_u *)(((char *)(v52)) + 32);
                *(v256_u *)local_158 = v53;
                *(v256_u *)&local_158[52] = v54;
                v55 = sub_144ddab50(((struct class_1465f7e20 *)(v51)), v50, ((struct s_144ddab50_2 *)(local_158)));
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v45 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_1d8);
                sub_144ddb0c0(*(uint16_u *)local_1d8);
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v45 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1dc);
                sub_144ddb0c0(*(uint16_u *)local_1dc);
                if ((uint8_t)v55 != 0) {
                    return (v49 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if ((this->f0xf8_8 & 0x10) != 0) {
        return 0;
    }
    v56 = this->f0x1a0_32;
    v57 = this->f0x1a4_32 + 1;
    if (((v57 >= v56) & this->f0x1af_8) == 1) {
        v58 = *(uint16_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
        v59 = this->f0x1a8_32;
        if (((v58 != -1) & (v59 > v58)) != 0) {
            v60 = v57;
        } else {
            v61 = v57 % v56;
            this->f0x1a8_32 = v59 + 1;
            v60 = v61;
        }
    } else {
        v60 = v57;
    }
    v62 = *(uint32_u *)&local_1d8[4];
    this->f0x1a4_32 = v60;
    v63 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v62 << 1) + 180);
    if (v63 == 0xffff) {
        return 0;
    }
    v64 = *(ptr_u *)&g_14ab73aa0;
    if (v64 == NULL) {
        return 0;
    }
    v65 = *(ptr_u *)(((char *)(v64)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v65 == NULL || v60 >= v56) {
        return 0;
    }
    if (this->f0x1ae_8 == 0) {
        v66 = ((char *)(v65)) + v63 * *(uint32_u *)&g_14ab73a88;
        if ((*(uint8_t *)(((char *)(v66)) + 254) & 3) != 2) {
            v67 = *(ptr_u *)&local_1d8[16];
            v68 = *(uint32_u *)&local_1d8[8];
            v69 = *(v256_u *)v67;
            v70 = *(v256_u *)(((char *)(v67)) + 32);
            *(v256_u *)&local_1b8[52] = *(v256_u *)(((char *)(v67)) + 52);
            *(v256_u *)&local_1b8[32] = v70;
            *(v256_u *)local_1b8 = v69;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v66)), v68, ((struct s_144ddab50_2 *)(local_1b8)));
        }
    }
    if (v6 < 0) {
        return 1;
    }
    v71 = *(uint16_u *)v43;
    if (v71 == 0xffff) {
        return 1;
    }
    v72 = *(ptr_u *)&g_14ab73aa0;
    if (v72 == NULL) {
        return 1;
    }
    v73 = *(ptr_u *)(((char *)(v72)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v73 == NULL) {
        return 1;
    }
    v74 = ((char *)(v73)) + v71 * *(uint32_u *)&g_14ab73a88;
    v75 = *(uint64_u *)(*(uint64_u *)v74 + 80);
    if (v75 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v74, 1);
    } else if (v75 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v74, 1);
    } else {
        ((fn_t)v75)(v74, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v6, 0);
    sub_1418ad2c0(this, (uint32_t)v6);
    if (this->f0x1ad_8 != 0) {
        return 1;
    }
    v76 = this->f0x1a4_32 + 1;
    if (v76 >= (int32_t)this->f0x1a0_32) {
        return 1;
    }
    this->f0x1ac_8 = v76;
    return 1;
}
