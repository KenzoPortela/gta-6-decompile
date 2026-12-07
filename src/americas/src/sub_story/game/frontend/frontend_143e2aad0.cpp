#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aad0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99a30.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aa90.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b620.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b760.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14540f740.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

struct class_146559800 *class_146559800::vf3()
{
    struct class_146559800 *v1;
    v256_t v2, v41, v42, v43, v58, v60, v76, v78, v87, v96, v117, v118, v122, v126, v127, v128, v129,
        v130, v132, v144, v145;
    uint16_t v3, v10, v11, v12, v13, v22, v23, v24, v25, v34, v45, v46, v47, v48, v63, v64, v65, v66,
        v79, v89, v97, v98, v99, v100, v110, v115, v136;
    uint64_t v4, v6, v14, v15, v16, v17, v20, v21, v26, v27, v28, v29, v32, v33, v35, v37, v40, v49, v50,
        v51, v52, v55, v56, v67, v68, v69, v70, v73, v74, v80, v81, v82, v85, v90, v92, v95, v101, v102,
        v103, v104, v107, v108, v111, v112, v114, v119, v120, v121, v123, v124, v133, v135, v137, v138,
        v139, v142;
    struct s_143e2aad0_32 *v5;
    void *v7, *v9, *v18, *v19, *v30, *v31, *v38, *v53, *v54, *v57, *v59, *v61, *v71, *v72, *v75, *v77,
        *v83, *v84, *v86, *v88, *v93, *v105, *v106, *v113, *v116, *v125, *v134, *v140, *v141, *v143, *v146;
    struct s_143e2aad0_33 *v8;
    struct s_143e2aad0_34 *v36;
    struct s_143e2aad0_35 *v39;
    bool v44;
    struct class_146694670 *v62;
    struct s_143e2aad0_36 *v91;
    struct s_143e2aad0_37 *v94, *v109;
    uint128_t v131;
    uint64_t local_a0;

    v1 = (struct class_146559800 *)sub_144f97130(256);
    if (v1 == NULL) {
        return v1;
    }
    local_a0 = (uint64_t)this;
    v1->vt = ((struct class_146559800_vtbl *)((void *)&g_146559800));
    v2 = *(v256_u *)(((char *)((void *)this)) + 40);
    *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    *(v256_u *)(((char *)((void *)v1)) + 40) = v2;
    v1->f0x48_32 = this->f0x48_32;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v3 = this->f0x58_16;
    if (v3 != 0) {
        v1->f0x58_16 = v3;
        v1->f0x5a_16 = v3;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v5 = (struct s_143e2aad0_32 *)sub_144d9c140(8, v4);
        v6 = 0;
        do {
            v7 = ((char *)((void *)v5)) + v6;
            if (v7 != NULL) {
                *(uint64_u *)(((char *)(v7)) + 24) = 0;
                *(uint32_u *)(((char *)(v7)) + 32) = 0;
                *(uint32_u *)(((char *)(v7)) + 16) = 0;
                *(uint128_u *)v7 = 0;
            }
            v6 = v6 + 40;
        } while (v4 != v6);
        v1->f0x50_64 = (uint64_t)v5;
        v8 = (struct s_143e2aad0_33 *)this->f0x50_64;
        v9 = ((char *)((void *)v8)) + (uint64_t)v3 * 40;
        do {
            v5->f0x0_64 = v8->f0x0_64;
            if ((void *)v5 == v8) goto continue_b42;
            v10 = v5->f0x10_16;
            v11 = v8->f0x10_16;
            if (v10 == v11 || v5->f0x12_16 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                v14 = v5->f0x8_64;
                if (v14 == 0) {
                    v12 = v10;
                    v13 = v11;
                } else {
                    sub_144d9c130(v14);
                    v12 = v5->f0x10_16;
                    v13 = v8->f0x10_16;
                }
            }
            if (v12 != v13) {
                v5->f0x10_16 = v13;
                v5->f0x12_16 = v13;
                if (v13 == 0) {
                    v5->f0x8_64 = 0;
                    goto L_b25;
                }
                v15 = (uint32_t)v13 << 3;
                v16 = sub_144d9c140(4, v15);
                v17 = 0;
                do {
                    v18 = (void *)(v16 + v17);
                    if (v18 != NULL) {
                        sub_1407cc710(v18);
                    }
                    v17 = v17 + 8;
                } while (v15 != v17);
                v5->f0x8_64 = v16;
                v13 = v5->f0x10_16;
            } else {
                v16 = v5->f0x8_64;
            }
            if (v13 != 0) {
                v19 = (void *)v8->f0x8_64;
                v20 = (uint32_t)v13 << 3;
                v21 = 0;
                do {
                    *(uint64_u *)(v16 + v21) = *(uint64_u *)(((char *)(v19)) + v21);
                    v21 = v21 + 8;
                } while (v20 != v21);
            }
        L_b25:
            v22 = v5->f0x20_16;
            v23 = v8->f0x20_16;
            if (v22 == v23 || v5->f0x22_16 == 0) {
                v24 = v22;
                v25 = v23;
            } else {
                v26 = v5->f0x18_64;
                if (v26 == 0) {
                    v24 = v22;
                    v25 = v23;
                } else {
                    sub_144d9c130(v26);
                    v24 = v5->f0x20_16;
                    v25 = v8->f0x20_16;
                }
            }
            if (v24 != v25) {
                v5->f0x20_16 = v25;
                v5->f0x22_16 = v25;
                if (v25 == 0) {
                    v5->f0x18_64 = 0;
                    goto continue_b42;
                }
                v27 = (uint32_t)v25 << 3;
                v28 = sub_144d9c140(4, v27);
                v29 = 0;
                do {
                    v30 = (void *)(v28 + v29);
                    if (v30 != NULL) {
                        sub_1407cc710(v30);
                    }
                    v29 = v29 + 8;
                } while (v27 != v29);
                v5->f0x18_64 = v28;
                v25 = v5->f0x20_16;
            } else {
                v28 = v5->f0x18_64;
            }
            if (v25 == 0) goto continue_b42;
            v31 = (void *)v8->f0x18_64;
            v32 = (uint32_t)v25 << 3;
            v33 = 0;
            do {
                *(uint64_u *)(v28 + v33) = *(uint64_u *)(((char *)(v31)) + v33);
                v33 = v33 + 8;
            } while (v32 != v33);
        continue_b42:
            v8 = ((struct s_143e2a030_33 *)(((char *)((void *)v8)) + 40));
            v5 = ((struct s_143b99b20_0 *)(((char *)((void *)v5)) + 40));
        } while (v8 != v9);
    }
    v1->f0x60_64 = 0;
    v1->f0x68_32 = 0;
    v34 = this->f0x68_16;
    if (v34 != 0) {
        v35 = (uint64_t)v34 * 240;
        v1->f0x68_16 = v34;
        v1->f0x6a_16 = v34;
        v36 = (struct s_143e2aad0_34 *)sub_144d9c140(16, v35);
        v37 = 0;
        do {
            v38 = ((char *)((void *)v36)) + v37;
            if (v38 != NULL) {
                sub_143e2b6c0(((struct s_143e2b6c0_0 *)(v38)));
                *(uint64_u *)(((char *)(v38)) + 224) = 0;
                *(uint32_u *)(((char *)(v38)) + 232) = 0;
            }
            v37 = v37 + 240;
        } while (v35 != v37);
        v1->f0x60_64 = (uint64_t)v36;
        v39 = (struct s_143e2aad0_35 *)this->f0x60_64;
        v40 = v35 + (uint64_t)v39;
        do {
            v41 = *(v256_u *)v39;
            v42 = *(v256_u *)(((char *)((void *)v39)) + 32);
            v43 = *(v256_u *)(((char *)((void *)v39)) + 64);
            *(v256_u *)(((char *)((void *)v36)) + 96) = *(v256_u *)(((char *)((void *)v39)) + 96);
            *(v256_u *)(((char *)((void *)v36)) + 64) = v43;
            *(v256_u *)(((char *)((void *)v36)) + 32) = v42;
            *(v256_u *)v36 = v41;
            v44 = (void *)v36 == v39;
            if (!v44) {
                v45 = v36->f0x88_16;
                v46 = v39->f0x88_16;
                if (v45 == v46 || v36->f0x8a_16 == 0) {
                    v47 = v45;
                    v48 = v46;
                } else {
                    v49 = v36->f0x80_64;
                    if (v49 == 0) {
                        v47 = v45;
                        v48 = v46;
                    } else {
                        sub_144d9c130(v49);
                        v47 = v36->f0x88_16;
                        v48 = v39->f0x88_16;
                    }
                }
                if (v47 != v48) {
                    v36->f0x88_16 = v48;
                    v36->f0x8a_16 = v48;
                    if (v48 == 0) {
                        v36->f0x80_64 = 0;
                        goto L_b67;
                    }
                    v50 = (uint64_t)v48 * 44;
                    v51 = sub_144d9c140(4, v50);
                    v52 = 0;
                    do {
                        v53 = (void *)(v51 + v52);
                        if (v53 != NULL) {
                            sub_143e2b760(((struct s_143e2b760_0 *)(v53)));
                        }
                        v52 = v52 + 44;
                    } while (v50 != v52);
                    v36->f0x80_64 = v51;
                    v48 = v36->f0x88_16;
                } else {
                    v51 = v36->f0x80_64;
                }
                if (v48 != 0) {
                    v54 = (void *)v39->f0x80_64;
                    v55 = (uint64_t)v48 * 44;
                    v56 = 0;
                    do {
                        v57 = ((char *)(v54)) + v56;
                        v58 = *(v256_u *)v57;
                        v59 = (void *)(v51 + v56);
                        *(v256_u *)(((char *)(v59)) + 12) = *(v256_u *)(((char *)(v57)) + 12);
                        *(v256_u *)v59 = v58;
                        v56 = v56 + 44;
                    } while (v55 != v56);
                }
            }
        L_b67:
            v60 = *(v256_u *)(((char *)((void *)v39)) + 144);
            *(v256_u *)(((char *)((void *)v36)) + 164) = *(v256_u *)(((char *)((void *)v39)) + 164);
            *(v256_u *)(((char *)((void *)v36)) + 144) = v60;
            v61 = (void *)v39->f0xd0_64;
            v62 = (struct class_146694670 *)v36->f0xd0_64;
            if (v61 == NULL) {
                if (v62 != NULL) {
                    v62->vt->vf0_deleting_dtor(v62, 1);
                }
                v36->f0xd0_64 = 0;
            } else {
                if (v62 == NULL) {
                    v62 = (struct class_146694670 *)sub_144f97130(48);
                    if (v62 != NULL) {
                        ((struct class_146694670 *)(v62))->ctor();
                    }
                    v36->f0xd0_64 = (uint64_t)v62;
                }
                sub_14157bba0(v61, v62);
            }
            if (v44) goto continue_b94;
            v63 = v36->f0xe8_16;
            v64 = v39->f0xe8_16;
            if (v63 == v64 || v36->f0xea_16 == 0) {
                v65 = v63;
                v66 = v64;
            } else {
                v67 = v36->f0xe0_64;
                if (v67 == 0) {
                    v65 = v63;
                    v66 = v64;
                } else {
                    sub_144d9c130(v67);
                    v65 = v36->f0xe8_16;
                    v66 = v39->f0xe8_16;
                }
            }
            if (v65 != v66) {
                v36->f0xe8_16 = v66;
                v36->f0xea_16 = v66;
                if (v66 == 0) {
                    v36->f0xe0_64 = 0;
                    goto continue_b94;
                }
                v68 = (uint64_t)((uint32_t)v66 << 4) * 3;
                v69 = sub_144d9c140(16, v68);
                v70 = 0;
                do {
                    v71 = (void *)(v69 + v70);
                    if (v71 != NULL) {
                        sub_143e2b790(((struct s_1415f5200_0 *)(v71)));
                    }
                    v70 = v70 + 48;
                } while (v68 != v70);
                v36->f0xe0_64 = v69;
                v66 = v36->f0xe8_16;
            } else {
                v69 = v36->f0xe0_64;
            }
            if (v66 == 0) goto continue_b94;
            v72 = (void *)v39->f0xe0_64;
            v73 = (uint64_t)((uint32_t)v66 << 4) * 3;
            v74 = 0;
            do {
                v75 = ((char *)(v72)) + v74;
                v76 = *(v256_u *)v75;
                v77 = (void *)(v69 + v74);
                *(v256_u *)(((char *)(v77)) + 16) = *(v256_u *)(((char *)(v75)) + 16);
                *(v256_u *)v77 = v76;
                v74 = v74 + 48;
            } while (v73 != v74);
        continue_b94:
            v39 = ((struct s_143e2aad0_35 *)(((char *)((void *)v39)) + 240));
            v36 = ((struct s_143e2aad0_34 *)(((char *)((void *)v36)) + 240));
        } while ((uint64_t)v39 != v40);
    }
    v78 = *(v256_u *)(((char *)((void *)this)) + 112);
    *(v256_u *)(((char *)((void *)v1)) + 132) = *(v256_u *)(((char *)((void *)this)) + 132);
    *(v256_u *)(((char *)((void *)v1)) + 112) = v78;
    v1->f0xa8_64 = 0;
    v1->f0xb0_32 = 0;
    v79 = this->f0xb0_16;
    if (v79 != 0) {
        v1->f0xb0_16 = v79;
        v1->f0xb2_16 = v79;
        v80 = (uint32_t)v79 << 6;
        v81 = sub_144d9c140(16, v80);
        v82 = 0;
        do {
            v83 = (void *)(v81 + v82);
            if (v83 != NULL) {
                sub_14167f170(v83);
            }
            v82 = v82 + 64;
        } while (v80 != v82);
        v1->f0xa8_64 = v81;
        v84 = (void *)this->f0xa8_64;
        v85 = 0;
        do {
            v86 = ((char *)(v84)) + v85;
            v87 = *(v256_u *)v86;
            v88 = (void *)(v81 + v85);
            *(v256_u *)(((char *)(v88)) + 32) = *(v256_u *)(((char *)(v86)) + 32);
            *(v256_u *)v88 = v87;
            v85 = v85 + 64;
        } while (v80 != v85);
    }
    v1->f0xb8_64 = 0;
    v1->f0xc0_32 = 0;
    v89 = this->f0xc0_16;
    if (v89 != 0) {
        v1->f0xc0_16 = v89;
        v1->f0xc2_16 = v89;
        v90 = ((uint32_t)v89 << 7) + ((uint64_t)v89 << 3);
        v91 = (struct s_143e2aad0_36 *)sub_144d9c140(8, v90);
        v92 = 0;
        do {
            v93 = ((char *)((void *)v91)) + v92;
            if (v93 != NULL) {
                sub_143e2b620(v93);
            }
            v92 = v92 + 136;
        } while (v90 != v92);
        v1->f0xb8_64 = (uint64_t)v91;
        v94 = (struct s_143e2aad0_37 *)this->f0xb8_64;
        v95 = v90 + (uint64_t)v94;
        do {
            v96 = *(v256_u *)v94;
            *(v256_u *)(((char *)((void *)v91)) + 20) = *(v256_u *)(((char *)((void *)v94)) + 20);
            *(v256_u *)v91 = v96;
            *(uint128_u *)(((char *)((void *)v91)) + 56) = *(uint128_u *)(((char *)((void *)v94)) + 56);
            v91->f0x48_32 = v94->f0x48_32;
            if ((void *)v91 == v94) goto continue_b126;
            v97 = v91->f0x58_16;
            v98 = v94->f0x58_16;
            if (v97 == v98 || v91->f0x5a_16 == 0) {
                v99 = v97;
                v100 = v98;
            } else {
                v101 = v91->f0x50_64;
                if (v101 == 0) {
                    v99 = v97;
                    v100 = v98;
                } else {
                    sub_144d9c130(v101);
                    v99 = v91->f0x58_16;
                    v100 = v94->f0x58_16;
                }
            }
            if (v99 != v100) {
                v91->f0x58_16 = v100;
                v91->f0x5a_16 = v100;
                if (v100 == 0) {
                    v91->f0x50_64 = 0;
                    goto continue_b126;
                }
                v102 = (uint32_t)v100 << 3;
                v103 = sub_144d9c140(4, v102);
                v104 = 0;
                do {
                    v105 = (void *)(v103 + v104);
                    if (v105 != NULL) {
                        sub_14573bc70(v105);
                    }
                    v104 = v104 + 8;
                } while (v102 != v104);
                v91->f0x50_64 = v103;
                v100 = v91->f0x58_16;
            } else {
                v103 = v91->f0x50_64;
            }
            if (v100 == 0) goto continue_b126;
            v106 = (void *)v94->f0x50_64;
            v107 = (uint32_t)v100 << 3;
            v108 = 0;
            do {
                *(uint64_u *)(v103 + v108) = *(uint64_u *)(((char *)(v106)) + v108);
                v108 = v108 + 8;
            } while (v107 != v108);
        continue_b126:
            *(uint128_u *)(((char *)((void *)v91)) + 96) = *(uint128_u *)(((char *)((void *)v94)) + 96);
            *(uint128_u *)(((char *)((void *)v91)) + 112) = *(uint128_u *)(((char *)((void *)v94)) + 112);
            v109 = ((struct s_143e2aad0_37 *)(((char *)((void *)v94)) + 136));
            v91->f0x80_64 = v94->f0x80_64;
            v94 = v109;
            v91 = ((struct s_143e2aad0_36 *)(((char *)((void *)v91)) + 136));
        } while ((uint64_t)v94 != v95);
    }
    v1->f0xc8_64 = 0;
    v1->f0xd0_32 = 0;
    v110 = this->f0xd0_16;
    if (v110 != 0) {
        v1->f0xd0_16 = v110;
        v1->f0xd2_16 = v110;
        v111 = (uint32_t)v110 << 4;
        v112 = sub_144d9c140(16, v111);
        v1->f0xc8_64 = v112;
        v113 = (void *)this->f0xc8_64;
        v114 = 0;
        do {
            *(uint128_t *)(v112 + v114) = *(uint128_t *)(((char *)(v113)) + v114);
            v114 = v114 + 16;
        } while (v111 != v114);
    }
    v1->f0xd8_64 = 0;
    v1->f0xe0_32 = 0;
    v115 = this->f0xe0_16;
    if (v115 != 0) {
        v1->f0xe0_16 = v115;
        v1->f0xe2_16 = v115;
        v116 = (void *)sub_144d9c140(4, (uint64_t)v115 << 2);
        v117 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v118 = v_eq32x8(v117, v117);
        v119 = (uint64_t)v115 + 0x3fffffffffffffff;
        v120 = v119 & 0x3fffffffffffffff;
        v121 = v120 - ((uint32_t)v119 & 7) + 8;
        v122 = or256(v_shuffle64x4(zext256_64(v120), zext256_64(v120), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v123 = 0;
        v124 = 0;
        do {
            v125 = ((char *)(v116)) + v123;
            v123 = v123 + 32;
            v126 = v_shuffle64x4(zext256_64(v124), zext256_64(v124), 0, 0, 0, 0);
            v127 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v125 + 24), (uint128_t)((uint64_t)v125 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v125 + 16), (uint128_t)((uint64_t)v125 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v125 + 8), (uint128_t)((uint64_t)v125 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v125, (uint128_t)((uint64_t)v125 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v128 = xor256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), v118);
            v129 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v126, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v122)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v126, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v122)));
            v130 = xor256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), v118);
            v131 = (((uint128_t)v_truncsats32to16x4(extract128_256(v130, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v130))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v128, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v128)));
            v132 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v131, v131, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v116,   v124,   0,   trunc128_256(v132),   0,   extract128_256(v132, 128));
            v124 = v124 + 8;
        } while (v121 != v124);
        v1->f0xd8_64 = (uint64_t)v116;
        v133 = (uint32_t)v115 << 2;
        v134 = (void *)this->f0xd8_64;
        v135 = 0;
        do {
            *(uint32_u *)(((char *)(v116)) + v135) = *(uint32_u *)(((char *)(v134)) + v135);
            v135 = v135 + 4;
        } while (v133 != v135);
    }
    v1->f0xe8_64 = 0;
    v1->f0xf0_32 = 0;
    v136 = this->f0xf0_16;
    if (v136 == 0) {
        v1->f0xf8_32 = this->f0xf8_32;
        return v1;
    }
    v1->f0xf0_16 = v136;
    v1->f0xf2_16 = v136;
    v137 = (uint64_t)((uint32_t)v136 << 4) * 5;
    v138 = sub_144d9c140(16, v137);
    v139 = 0;
    do {
        v140 = (void *)(v138 + v139);
        if (v140 != NULL) {
            sub_14540f740(((struct s_1408ce590_0 *)(v140)));
        }
        v139 = v139 + 80;
    } while (v137 != v139);
    v1->f0xe8_64 = v138;
    v141 = (void *)this->f0xe8_64;
    v142 = 0;
    do {
        v143 = ((char *)(v141)) + v142;
        v144 = *(v256_u *)v143;
        v145 = *(v256_u *)(((char *)(v143)) + 32);
        v146 = (void *)(v138 + v142);
        *(v256_u *)(((char *)(v146)) + 48) = *(v256_u *)(((char *)(v143)) + 48);
        *(v256_u *)(((char *)(v146)) + 32) = v145;
        *(v256_u *)v146 = v144;
        v142 = v142 + 80;
    } while (v137 != v142);
    v1->f0xf8_32 = this->f0xf8_32;
    return v1;
}
