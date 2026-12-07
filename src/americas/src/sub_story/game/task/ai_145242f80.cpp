#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb660.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb670.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_145243810.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e0e0.h"

struct class_1465e8640 *class_1465e8640::ctor(struct s_145242f80_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_145242f80_32 *v1, *v44, *v49, *v50, *v75, *v79;
    struct s_145242f80_33 *v2;
    uint32_t v3, v5, v13, v28, v43, v48, v58, v74, v80, v81;
    struct s_145242f80_34 *v4;
    void *v6, *v12, *v15, *v47, *v53, *v54, *v57, *v64, *v66, *v67, *v68, *v78, *v82, *v89, *v90, *v91;
    struct s_144d9e2f0_0 *v7;
    struct s_145242f80_35 *v8;
    uint8_t v9, v10, v17, v18, v22, v29, v33, v36;
    uint64_t v11, v14, v16, v19, v20, v21, v23, v24, v25, v26, v27, v30, v31, v32, v34, v35, v37, v38,
        v39, v40, v41, v42, v45, v46, v51, v52, v55, v56, v60, v61, v62, v65, v70, v71, v72, v76, v77,
        v84, v85, v86, v88, v93;
    v256_t v59, v63, v69, v83, v87, v92;
    uint128_t v73, v94;
    uint8_t local_70[16];

    ((struct class_1465e8600 *)((struct class_1465e8600 *)this))->ctor(((struct s_145243780_1 *)(a2)));
    v1 = ((struct s_140014c20_0 *)(((char *)((void *)this)) + 88));
    this->vt = ((struct class_1465e8640_vtbl *)((void *)&g_1465e8640));
    this->f0x50_64 = (uint64_t)v1;
    this->f0x48_64 = 1;
    this->f0x70_64 = (uint64_t)this + 120;
    this->f0x68_64 = 5;
    this->f0x210_64 = (uint64_t)this + 536;
    this->f0x208_64 = 5;
    v2 = (struct s_145242f80_33 *)a2->f0x10_64;
    this->f0x230_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    }
    v4 = (struct s_145242f80_34 *)a2->f0x8_64;
    this->f0x238_64 = (uint64_t)v4;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
    }
    this->f0x248_16 = 1024;
    this->f0x24a_8 = this->f0x24a_8 & 0xfd;
    v6 = ((char *)((void *)this)) + 585;
    v7 = (struct s_144d9e2f0_0 *)this->f0x20_64;
    sub_1452436c0(v7, ((char *)((void *)this)) + 576);
    sub_145243720(v7, ((char *)((void *)this)) + 580);
    sub_144deba50(v7, ((char *)((void *)this)) + 584, v6);
    sub_1452436f0(v7, ((char *)((void *)this)) + 64);
    sub_145243750(v7, ((char *)((void *)this)) + 68);
    sub_140008c80(v7, ((struct s_140008c80_1 *)(local_70)));
    v8 = ((struct s_140072420_39 *)(*(ptr_u *)&local_70[8]));
    if (v8 == NULL) {
        v9 = (this->f0x24a_8 & 0xfa) + 1;
        v10 = 0;
    } else {
        v11 = v8->f0x8_64;
        v12 = (void *)(v11 != 1 ? v11 + (uint64_t)v8 + 8 : 0);
        v13 = v8->f0x4_32 & 0x7fffffff;
        v14 = (uint64_t)v13 << 2;
        v15 = ((char *)(v12)) + v14;
        if (v13 == 0) {
            v14 = v13;
        } else {
            while (*(uint32_u *)v12 != 0xf5470597) {
                v16 = v14 - 4;
                if (v14 == 4) {
                    v12 = v15;
                    v14 = v16;
                    break;
                }
                v12 = ((char *)(v12)) + 4;
                v14 = v16;
            }
        }
        v17 = v12 == v15;
        v18 = this->f0x24a_8 & 0xfe;
        this->f0x24a_8 = (((uint64_t)v15 & 0xffffffffffffff00) | v18) + ((v14 & 0xffffffffffffff00) | v17);
        v19 = v8->f0x8_64;
        v20 = v19 != 1 ? v19 + (uint64_t)&v8->f0x8_64 : 0;
        v21 = (uint64_t)v8->f0x4_32 & 0x7fffffff;
        if (v21 == 0) {
            v22 = 1;
        } else {
            v23 = v21 << 2;
            v24 = 0;
            do {
                if (*(uint32_u *)(v20 + v24) == 0x9a5b381) {
                    v22 = 0;
                    goto L_b21;
                }
                v24 = v24 + 4;
            } while (v23 != v24);
            v25 = 0;
            do {
                if (*(uint32_u *)(v20 + v25) == 0x8ffe1466) {
                    v22 = 0;
                    goto L_b21;
                }
                v25 = v25 + 4;
            } while (v23 != v25);
            v26 = v23 - 4;
            v27 = 0;
            for (;;) {
                v28 = *(uint32_u *)(v20 + v27);
                if (v28 == 0x95eda7d9) break;
                if (v26 != v27) {
                    v27 = v27 + 4;
                } else {
                    break;
                }
            }
            v22 = v28 != 0x95eda7d9;
        }
    L_b21:
        v29 = (v22 & v17) | v18;
        this->f0x24a_8 = v29;
        v30 = v8->f0x8_64;
        v31 = v30 != 1 ? v30 + (uint64_t)&v8->f0x8_64 : 0;
        v32 = (uint64_t)v8->f0x4_32 & 0x7fffffff;
        if (v32 == 0) {
            v33 = 0;
        } else {
            v34 = v32 << 2;
            v35 = 0;
            while (*(uint32_u *)(v31 + v35) != 0x953621df) {
                v35 = v35 + 4;
                if (v34 == v35) {
                    v33 = 0;
                    goto L_b26;
                }
            }
            v33 = 4;
        }
    L_b26:
        v36 = (v29 & 0xfb) | v33;
        v9 = v36;
        this->f0x24a_8 = v36;
        v37 = v8->f0x8_64;
        v38 = v37 != 1 ? (uint64_t)&v8->f0x8_64 + v37 : 0;
        v39 = (uint64_t)v8->f0x4_32 & 0x7fffffff;
        if (v39 == 0) {
            v10 = 0;
        } else {
            v40 = v39 << 2;
            v41 = 0;
            while (*(uint32_u *)(v38 + v41) != 0xc02fda07) {
                v41 = v41 + 4;
                if (v40 == v41) {
                    v10 = 0;
                    goto L_b31;
                }
            }
            v10 = 8;
        }
    }
L_b31:
    this->f0x24a_8 = (v9 & 0xf7) | v10;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_144debc60)(this->f0x20_64, __noarg)   > 1) {
        v42 = sub_144debc60(((struct s_1400525e0_35 *)(this->f0x20_64)));
        v43 = this->f0x4c_32;
        if (v43 >= (uint32_t)v42) {
            if (v43 > (uint32_t)v42) {
                v44 = (struct s_145242f80_32 *)this->f0x50_64;
                v45 = (uint64_t)v43 << 4;
                v46 = (uint64_t)(uint32_t)v42 << 4;
                do {
                    v47 = *(ptr_u *)(((char *)((void *)v44)) + v46);
                    if (v47 != NULL) {
                        sub_145e0e0e0(v47);
                    }
                    v46 = v46 + 16;
                    v42 = (uint32_t)v42;
                } while (v45 != v46);
            }
        } else {
            if (this->f0x48_32 < (uint32_t)v42) {
                if ((uint32_t)v42 < 2) {
                    v48 = v43;
                    v49 = v1;
                } else {
                    v42 = (uint32_t)v42;
                    v49 = (struct s_145242f80_32 *)sub_144d9c140(8, v42 << 4);
                    v48 = this->f0x4c_32;
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                }
                v50 = (struct s_145242f80_32 *)this->f0x50_64;
                if (v48 != 0) {
                    v51 = (uint64_t)v48 << 4;
                    v52 = 0;
                    do {
                        v53 = ((char *)((void *)v49)) + v52;
                        if (v53 != NULL) {
                            v54 = ((char *)((void *)v50)) + v52;
                            v55 = *(uint64_u *)v54;
                            *(uint64_u *)v54 = 0;
                            *(uint64_u *)v53 = v55;
                            *(uint64_u *)(((char *)(v53)) + 8) = *(uint64_u *)(((char *)(v54)) + 8);
                        }
                        v52 = v52 + 16;
                    } while (v51 != v52);
                    v56 = 0;
                    do {
                        v57 = *(ptr_u *)(((char *)((void *)v50)) + v56);
                        if (v57 != NULL) {
                            sub_145e0e0e0(v57);
                            xmm4 = __clobbered_xmm4;
                            ymm4h = __clobbered_ymm4h;
                        }
                        v56 = v56 + 16;
                    } while (v51 != v56);
                    v50 = (struct s_145242f80_32 *)this->f0x50_64;
                    v42 = (uint32_t)v42;
                }
                if (((v50 == NULL) | (v1 == v50)) == 0) {
                    sub_144d9c130(((uint64_t)(v50)));
                    v42 = (uint32_t)v42;
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                }
                this->f0x50_64 = (uint64_t)v49;
                this->f0x48_32 = v42;
                v58 = this->f0x4c_32;
            } else {
                v58 = v43;
                v49 = (struct s_145242f80_32 *)this->f0x50_64;
            }
            if (v58 != (uint32_t)v42) {
                v59 = concat256_128(ymm4h, xmm4);
                v60 = (uint64_t)v58 << 4;
                v61 = ((uint64_t)(uint32_t)v42 << 4) - v60 - 16;
                v62 = ((v61 >> 4) + 4) & 0xfffffffffffffffc;
                v63 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v64 = ((char *)((void *)v49)) + v60;
                v65 = 0;
                do {
                    v66 = ((char *)(v64)) + 32;
                    v67 = ((char *)(v64)) + 48;
                    v68 = ((char *)(v64)) + 16;
                    v69 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v63), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v66, (uint128_t)(uint64_t)v67, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)(uint64_t)v68, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v59, v59));
                    if ((trunc8_256(v69) & 1) != 0) {
                        *(uint64_u *)v64 = 0;
                    }
                    v70 = v_truncsats32to16x4(extract128_256(v69, 128));
                    if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v69)) >> 32) & 1) != 0) {
                        *(uint64_u *)v68 = 0;
                    }
                    if (((uint8_t)v70 & 1) != 0) {
                        *(uint64_u *)v66 = 0;
                    }
                    if (((uint8_t)(v70 >> 32) & 1) != 0) {
                        *(uint64_u *)v67 = 0;
                    }
                    v65 = v65 + 4;
                    v64 = ((char *)(v64)) + 64;
                } while (v62 != v65);
            }
        }
        this->f0x4c_32 = v42;
        if ((uint32_t)v42 != 0) {
            v71 = 0;
            v72 = 8;
            do {
                ((int8_t (*)(FD_ANYARGS))sub_144debe10)(this->f0x20_64, this->f0x2c_32,   &v73);
                v71 = v71 + 1;
                *(uint32_u *)(this->f0x50_64 + v72) = v73;
                v72 = v72 + 16;
            } while (v71 < this->f0x4c_32);
        }
    } else {
        v74 = this->f0x4c_32;
        if (v74 != 0) {
            if (v74 != 1) {
                v75 = (struct s_145242f80_32 *)this->f0x50_64;
                v76 = (uint64_t)v74 << 4;
                v77 = 16;
                do {
                    v78 = *(ptr_u *)(((char *)((void *)v75)) + v77);
                    if (v78 != NULL) {
                        sub_145e0e0e0(v78);
                    }
                    v77 = v77 + 16;
                } while (v76 != v77);
            }
        } else {
            v79 = (struct s_145242f80_32 *)this->f0x50_64;
            if (this->f0x48_32 == 0) {
                if (((v1 != v79) & (v79 != NULL)) != 0) {
                    sub_144d9c130(((uint64_t)(v79)));
                    v80 = this->f0x4c_32;
                    this->f0x50_64 = (uint64_t)v1;
                    this->f0x48_32 = 1;
                    if (v80 == 1) goto L_b45;
                    v81 = v80;
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    v79 = v1;
                    v82 = ((char *)((void *)this)) + 104;
                } else {
                    this->f0x50_64 = (uint64_t)v1;
                    this->f0x48_32 = 1;
                    v81 = 0;
                    v79 = v1;
                    v82 = ((char *)((void *)this)) + 104;
                }
            } else {
                v81 = 0;
                v82 = ((char *)((void *)v79)) + 16;
            }
            v83 = concat256_128(ymm4h, xmm4);
            v84 = ((uint64_t)v81 << 4) + (uint64_t)v79;
            v85 = (uint64_t)v82 - v84 - 16;
            v86 = ((v85 >> 4) + 4) & 0xfffffffffffffffc;
            v87 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v88 = 0;
            do {
                v89 = (void *)(v84 + 32);
                v90 = (void *)(v84 + 48);
                v91 = (void *)(v84 + 16);
                v92 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v89, (uint128_t)(uint64_t)v90, 0, 2), v_shuffle64x2((uint128_t)v84, (uint128_t)(uint64_t)v91, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v83, v83));
                if ((trunc8_256(v92) & 1) != 0) {
                    *(uint64_u *)v84 = 0;
                }
                v93 = v_truncsats32to16x4(extract128_256(v92, 128));
                if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v92)) >> 32) & 1) != 0) {
                    *(uint64_u *)v91 = 0;
                }
                if (((uint8_t)v93 & 1) != 0) {
                    *(uint64_u *)v89 = 0;
                }
                if (((uint8_t)(v93 >> 32) & 1) != 0) {
                    *(uint64_u *)v90 = 0;
                }
                v88 = v88 + 4;
                v84 = v84 + 64;
            } while (v86 != v88);
        }
    L_b45:
        this->f0x4c_32 = 1;
        ((int8_t (*)(FD_ANYARGS))sub_144debe10)(v7, this->f0x2c_32,   &v94);
        *(uint32_u *)(this->f0x50_64 + 8) = v94;
    }
    return this;
}

int32_t sub_1452436c0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    sub_1403cb660(a1, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1403cb670(v1);
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

void sub_1452436f0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1403cb6a0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1403cb6b0(local_14);
    return;
}

void sub_145243720(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1403cb6d0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1403cb6e0(local_14);
    return;
}

void sub_145243750(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1403cb6f0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1403cb6b0(local_14);
    return;
}

struct class_1465e8600 *class_1465e8600::ctor(struct s_145243780_1 *a2)
{
    struct s_145243780_32 *v1;

    this->vt = ((struct class_1465e8600_vtbl *)((void *)&g_1465e8600));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    this->f0x18_64 = 0x100000000;
    v1 = (struct s_145243780_32 *)a2->f0x0_64;
    this->f0x20_64 = (uint64_t)v1;
    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v1->f0x30_64 + 16))));
    this->f0x28_64 = 0x3f800000;
    this->f0x30_32 = a2->f0x20_32;
    this->f0x34_64 = 0;
    this->f0x3b_32 = 0;
    this->f0x3f_8 = (this->f0x3f_8 & 0xf0) | 5;
    sub_145243810(((struct class_1465e87d0 *)(this)), ((struct s_140567160_44 *)(a2)));
    return this;
}
