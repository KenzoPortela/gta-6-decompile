#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447651f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"

struct class_146673230 *class_146673230::vf4()
{
    struct s_1447651f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v22, v23, v29, v33, v34, v35, v37, v38, v48, v49, v56, v57, v63,
        v67, v68, v69, v71, v72, v82, v83, v90, v91, v97, v101, v102, v103, v105, v106, v116, v117;
    bool v6, v20;
    uint32_t v7, v11, v14, v15, v123;
    void *v9, *v24, *v30, *v39, *v47, *v58, *v64, *v73, *v81, *v92, *v98, *v107, *v115, *v119, *v122,
        *v124;
    struct class_146673230 *v10;
    struct s_1447651f0_33 *v13;
    v256_t v16, v17, v18, v19, v31, v32, v36, v40, v41, v42, v43, v44, v46, v50, v51, v52, v53, v54, v65,
        v66, v70, v74, v75, v76, v77, v78, v80, v84, v85, v86, v87, v88, v99, v100, v104, v108, v109,
        v110, v111, v112, v114, v118;
    int32_t v21, v55, v89;
    uint16_t v25, v26, v27, v28, v59, v60, v61, v62, v93, v94, v95, v96, v121;
    uint128_t v45, v79, v113;
    uint8_t v120;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146673230 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x148_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            ((struct class_146673230 *)(v10))->ctor(((void *)(v12)), 0);
            sub_14195b690(((struct s_140322280_0 *)(((char *)((void *)v10)) + 512)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 512)));
            v16 = *(v256_u *)(((char *)((void *)this)) + 560);
            v17 = *(v256_u *)(((char *)((void *)this)) + 592);
            v18 = *(v256_u *)(((char *)((void *)this)) + 624);
            *(v256_u *)(((char *)((void *)v10)) + 528) = *(v256_u *)(((char *)((void *)this)) + 528);
            *(v256_u *)(((char *)((void *)v10)) + 560) = v16;
            *(v256_u *)(((char *)((void *)v10)) + 592) = v17;
            *(v256_u *)(((char *)((void *)v10)) + 624) = v18;
            *(uint8_t *)(((char *)((void *)v10)) + 656) = this->f0x290_8;
            *(uint32_u *)(((char *)((void *)v10)) + 660) = this->f0x294_32;
            v19 = *(v256_u *)(((char *)((void *)this)) + 664);
            *(v256_u *)(((char *)((void *)v10)) + 692) = *(v256_u *)(((char *)((void *)this)) + 692);
            *(v256_u *)(((char *)((void *)v10)) + 664) = v19;
            v20 = (void *)v10 == this;
            if (!v20) {
                v21 = this->f0x2e4_32;
                *(uint32_u *)(((char *)((void *)v10)) + 740) = v21;
                if (v21 != 0) {
                    v22 = (int64_t)v21 << 2;
                    v23 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v10)) + v23 + 724) = *(uint32_u *)(((char *)((void *)this)) + v23 + 724);
                        v23 = v23 + 4;
                    } while (v22 != v23);
                }
                v24 = ((char *)((void *)v10)) + 752;
                v25 = *(uint16_u *)v24;
                v26 = this->f0x2f0_16;
                if (v25 == v26 || *(uint16_u *)(((char *)((void *)v10)) + 754) == 0) {
                    v27 = v25;
                    v28 = v26;
                } else {
                    v29 = *(uint64_u *)(((char *)((void *)v10)) + 744);
                    if (v29 == 0) {
                        v27 = v25;
                        v28 = v26;
                    } else {
                        sub_144d9c130(v29);
                        v27 = *(uint16_u *)v24;
                        v28 = this->f0x2f0_16;
                    }
                }
                if (v27 != v28) {
                    *(uint16_u *)v24 = v28;
                    *(uint16_u *)(((char *)((void *)v10)) + 754) = v28;
                    if (v28 == 0) {
                        *(uint64_u *)(((char *)((void *)v10)) + 744) = 0;
                        goto L_b23;
                    }
                    v30 = (void *)sub_144d9c140(4, (uint32_t)v28 << 2);
                    v31 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v32 = v_eq32x8(v31, v31);
                    v33 = (uint64_t)v28 + 0x3fffffffffffffff;
                    v34 = v33 & 0x3fffffffffffffff;
                    v35 = v34 - ((uint32_t)v33 & 7) + 8;
                    v36 = or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v37 = 0;
                    v38 = 0;
                    do {
                        v39 = ((char *)(v30)) + v37;
                        v37 = v37 + 32;
                        v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
                        v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 24), (uint128_t)((uint64_t)v39 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v39 + 16), (uint128_t)((uint64_t)v39 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 8), (uint128_t)((uint64_t)v39 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)((uint64_t)v39 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v32);
                        v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v32);
                        v45 = (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42)));
                        v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v30,   v38,   0,   trunc128_256(v46),   0,   extract128_256(v46, 128));
                        v38 = v38 + 8;
                    } while (v35 != v38);
                    *(ptr_u *)(((char *)((void *)v10)) + 744) = v30;
                    v28 = *(uint16_u *)v24;
                } else {
                    v30 = *(ptr_u *)(((char *)((void *)v10)) + 744);
                }
                if (v28 != 0) {
                    v47 = (void *)this->f0x2e8_64;
                    v48 = (uint32_t)v28 << 2;
                    v49 = 0;
                    do {
                        *(uint32_u *)(((char *)(v30)) + v49) = *(uint32_u *)(((char *)(v47)) + v49);
                        v49 = v49 + 4;
                    } while (v48 != v49);
                }
            }
        L_b23:
            v50 = *(v256_u *)(((char *)((void *)this)) + 760);
            *(v256_u *)(((char *)((void *)v10)) + 784) = *(v256_u *)(((char *)((void *)this)) + 784);
            *(v256_u *)(((char *)((void *)v10)) + 760) = v50;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 816)), ((struct s_140008d40_0 *)(((char *)((void *)this)) + 816)));
            memcpy(((char *)((void *)v10)) + 832, ((char *)((void *)this)) + 832, 157);
            v51 = *(v256_u *)(((char *)((void *)this)) + 1024);
            v52 = *(v256_u *)(((char *)((void *)this)) + 1056);
            v53 = *(v256_u *)(((char *)((void *)this)) + 1088);
            *(v256_u *)(((char *)((void *)v10)) + 992) = *(v256_u *)(((char *)((void *)this)) + 992);
            *(v256_u *)(((char *)((void *)v10)) + 1024) = v51;
            *(v256_u *)(((char *)((void *)v10)) + 1056) = v52;
            *(v256_u *)(((char *)((void *)v10)) + 1088) = v53;
            *(uint8_t *)(((char *)((void *)v10)) + 1120) = this->f0x460_8;
            *(uint32_u *)(((char *)((void *)v10)) + 1124) = this->f0x464_32;
            v54 = *(v256_u *)(((char *)((void *)this)) + 1128);
            *(v256_u *)(((char *)((void *)v10)) + 1156) = *(v256_u *)(((char *)((void *)this)) + 1156);
            *(v256_u *)(((char *)((void *)v10)) + 1128) = v54;
            if (!v20) {
                v55 = this->f0x4b4_32;
                *(uint32_u *)(((char *)((void *)v10)) + 1204) = v55;
                if (v55 != 0) {
                    v56 = (int64_t)v55 << 2;
                    v57 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v10)) + v57 + 1188) = *(uint32_u *)(((char *)((void *)this)) + v57 + 1188);
                        v57 = v57 + 4;
                    } while (v56 != v57);
                }
                v58 = ((char *)((void *)v10)) + 1216;
                v59 = *(uint16_u *)v58;
                v60 = this->f0x4c0_16;
                if (v59 == v60 || *(uint16_u *)(((char *)((void *)v10)) + 1218) == 0) {
                    v61 = v59;
                    v62 = v60;
                } else {
                    v63 = *(uint64_u *)(((char *)((void *)v10)) + 1208);
                    if (v63 == 0) {
                        v61 = v59;
                        v62 = v60;
                    } else {
                        sub_144d9c130(v63);
                        v61 = *(uint16_u *)v58;
                        v62 = this->f0x4c0_16;
                    }
                }
                if (v61 != v62) {
                    *(uint16_u *)v58 = v62;
                    *(uint16_u *)(((char *)((void *)v10)) + 1218) = v62;
                    if (v62 == 0) {
                        *(uint64_u *)(((char *)((void *)v10)) + 1208) = 0;
                        goto L_b42;
                    }
                    v64 = (void *)sub_144d9c140(4, (uint32_t)v62 << 2);
                    v65 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v66 = v_eq32x8(v65, v65);
                    v67 = (uint64_t)v62 + 0x3fffffffffffffff;
                    v68 = v67 & 0x3fffffffffffffff;
                    v69 = v68 - ((uint32_t)v67 & 7) + 8;
                    v70 = or256(v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v71 = 0;
                    v72 = 0;
                    do {
                        v73 = ((char *)(v64)) + v71;
                        v71 = v71 + 32;
                        v74 = v_shuffle64x4(zext256_64(v72), zext256_64(v72), 0, 0, 0, 0);
                        v75 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 24), (uint128_t)((uint64_t)v73 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v73 + 16), (uint128_t)((uint64_t)v73 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 8), (uint128_t)((uint64_t)v73 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)((uint64_t)v73 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v76 = xor256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), v66);
                        v77 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v74, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v70)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v74, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v70)));
                        v78 = xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v66);
                        v79 = (((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v76, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v76)));
                        v80 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v79, v79, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v64,   v72,   0,   trunc128_256(v80),   0,   extract128_256(v80, 128));
                        v72 = v72 + 8;
                    } while (v69 != v72);
                    *(ptr_u *)(((char *)((void *)v10)) + 1208) = v64;
                    v62 = *(uint16_u *)v58;
                } else {
                    v64 = *(ptr_u *)(((char *)((void *)v10)) + 1208);
                }
                if (v62 != 0) {
                    v81 = (void *)this->f0x4b8_64;
                    v82 = (uint32_t)v62 << 2;
                    v83 = 0;
                    do {
                        *(uint32_u *)(((char *)(v64)) + v83) = *(uint32_u *)(((char *)(v81)) + v83);
                        v83 = v83 + 4;
                    } while (v82 != v83);
                }
            }
        L_b42:
            v84 = *(v256_u *)(((char *)((void *)this)) + 1224);
            *(v256_u *)(((char *)((void *)v10)) + 1248) = *(v256_u *)(((char *)((void *)this)) + 1248);
            *(v256_u *)(((char *)((void *)v10)) + 1224) = v84;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 1280)), ((struct s_140008d40_0 *)(((char *)((void *)this)) + 1280)));
            memcpy(((char *)((void *)v10)) + 1296, ((char *)((void *)this)) + 1296, 157);
            v85 = *(v256_u *)(((char *)((void *)this)) + 1488);
            v86 = *(v256_u *)(((char *)((void *)this)) + 1520);
            v87 = *(v256_u *)(((char *)((void *)this)) + 1552);
            *(v256_u *)(((char *)((void *)v10)) + 1456) = *(v256_u *)(((char *)((void *)this)) + 1456);
            *(v256_u *)(((char *)((void *)v10)) + 1488) = v85;
            *(v256_u *)(((char *)((void *)v10)) + 1520) = v86;
            *(v256_u *)(((char *)((void *)v10)) + 1552) = v87;
            *(uint8_t *)(((char *)((void *)v10)) + 1584) = this->f0x630_8;
            *(uint32_u *)(((char *)((void *)v10)) + 1588) = this->f0x634_32;
            v88 = *(v256_u *)(((char *)((void *)this)) + 1592);
            *(v256_u *)(((char *)((void *)v10)) + 1620) = *(v256_u *)(((char *)((void *)this)) + 1620);
            *(v256_u *)(((char *)((void *)v10)) + 1592) = v88;
            if (!v20) {
                v89 = this->f0x684_32;
                *(uint32_u *)(((char *)((void *)v10)) + 1668) = v89;
                if (v89 != 0) {
                    v90 = (int64_t)v89 << 2;
                    v91 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v10)) + v91 + 1652) = *(uint32_u *)(((char *)((void *)this)) + v91 + 1652);
                        v91 = v91 + 4;
                    } while (v90 != v91);
                }
                v92 = ((char *)((void *)v10)) + 1680;
                v93 = *(uint16_u *)v92;
                v94 = this->f0x690_16;
                if (v93 == v94 || *(uint16_u *)(((char *)((void *)v10)) + 1682) == 0) {
                    v95 = v93;
                    v96 = v94;
                } else {
                    v97 = *(uint64_u *)(((char *)((void *)v10)) + 1672);
                    if (v97 == 0) {
                        v95 = v93;
                        v96 = v94;
                    } else {
                        sub_144d9c130(v97);
                        v95 = *(uint16_u *)v92;
                        v96 = this->f0x690_16;
                    }
                }
                if (v95 != v96) {
                    *(uint16_u *)v92 = v96;
                    *(uint16_u *)(((char *)((void *)v10)) + 1682) = v96;
                    if (v96 == 0) {
                        *(uint64_u *)(((char *)((void *)v10)) + 1672) = 0;
                        goto L_b61;
                    }
                    v98 = (void *)sub_144d9c140(4, (uint32_t)v96 << 2);
                    v99 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v100 = v_eq32x8(v99, v99);
                    v101 = (uint64_t)v96 + 0x3fffffffffffffff;
                    v102 = v101 & 0x3fffffffffffffff;
                    v103 = v102 - ((uint32_t)v101 & 7) + 8;
                    v104 = or256(v_shuffle64x4(zext256_64(v102), zext256_64(v102), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v105 = 0;
                    v106 = 0;
                    do {
                        v107 = ((char *)(v98)) + v105;
                        v105 = v105 + 32;
                        v108 = v_shuffle64x4(zext256_64(v106), zext256_64(v106), 0, 0, 0, 0);
                        v109 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v107 + 24), (uint128_t)((uint64_t)v107 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v107 + 16), (uint128_t)((uint64_t)v107 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v107 + 8), (uint128_t)((uint64_t)v107 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v107, (uint128_t)((uint64_t)v107 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v110 = xor256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), v100);
                        v111 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v104)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v104)));
                        v112 = xor256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), v100);
                        v113 = (((uint128_t)v_truncsats32to16x4(extract128_256(v112, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v112))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v110, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v110)));
                        v114 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v113, v113, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v98,   v106,   0,   trunc128_256(v114),   0,   extract128_256(v114, 128));
                        v106 = v106 + 8;
                    } while (v103 != v106);
                    *(ptr_u *)(((char *)((void *)v10)) + 1672) = v98;
                    v96 = *(uint16_u *)v92;
                } else {
                    v98 = *(ptr_u *)(((char *)((void *)v10)) + 1672);
                }
                if (v96 != 0) {
                    v115 = (void *)this->f0x688_64;
                    v116 = (uint32_t)v96 << 2;
                    v117 = 0;
                    do {
                        *(uint32_u *)(((char *)(v98)) + v117) = *(uint32_u *)(((char *)(v115)) + v117);
                        v117 = v117 + 4;
                    } while (v116 != v117);
                }
            }
        L_b61:
            v118 = *(v256_u *)(((char *)((void *)this)) + 1688);
            *(v256_u *)(((char *)((void *)v10)) + 1712) = *(v256_u *)(((char *)((void *)this)) + 1712);
            *(v256_u *)(((char *)((void *)v10)) + 1688) = v118;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 1744)), ((struct s_140008d40_0 *)(((char *)((void *)this)) + 1744)));
            memcpy(((char *)((void *)v10)) + 1760, ((char *)((void *)this)) + 1760, 157);
            *(uint32_u *)(((char *)((void *)v10)) + 1924) = this->f0x784_32;
            *(uint16_u *)(((char *)((void *)v10)) + 400) = this->f0x190_16;
            *(uint8_t *)(((char *)((void *)v10)) + 402) = this->f0x192_8;
            *(uint8_t *)(((char *)((void *)v10)) + 424) = this->f0x1a8_8;
            v119 = ((char *)((void *)v10)) + 448;
            v120 = this->f0x1c0_8;
            if (*(uint8_t *)v119 != 1) {
                if (v120 == 0) goto L_144765bff;
                *(ptr_u *)(((char *)((void *)v10)) + 456) = (void *)&g_1466746f0;
            } else if (v120 == 0) goto L_144765bff;
            *(uint8_t *)(((char *)((void *)v10)) + 466) = this->f0x1d2_8;
            *(uint16_u *)(((char *)((void *)v10)) + 464) = this->f0x1d0_16;
        L_144765bff:
            *(uint8_t *)v119 = this->f0x1c0_8;
            *(uint32_u *)(((char *)((void *)v10)) + 472) = this->f0x1d8_32;
            v121 = this->f0x160_16;
            v122 = ((char *)((void *)v10)) + 352;
            if (*(uint16_u *)v122 != v121) {
                *(uint16_u *)v122 = v121;
            }
            v123 = this->f0x178_32;
            v124 = ((char *)((void *)v10)) + 376;
            if (*(uint32_u *)v124 != v123) {
                *(uint32_u *)v124 = v123;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 480) = this->f0x1e0_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
