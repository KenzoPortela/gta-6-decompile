#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d198f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d19fb0.h"
#include "unsorted/140f20360.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/14139fe30.h"
#include "unsorted/1434298d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145071840.h"
#include "unsorted/1451ab600.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c60b0.h"

struct class_146404bd0 *class_146404bd0::vf4()
{
    struct s_140d198f0_32 *v1;
    uint64_t v2, v3, v4, v6, v20, v21, v24, v29;
    bool v5;
    void *v7, *v9, *v10, *v11, *v12, *v14, *v15, *v17, *v18, *v19, *v23, *v25, *v27, *v30, *v32, *v33,
        *v37, *v39, *v41, *v47, *v52;
    struct class_146404bd0 *v8;
    uint8_t v13, v28, v31, v35, v36;
    uint32_t v16, v38, v40, v42, v44, v46, v48, v49, v50, v51;
    struct s_140d198f0_33 *v22;
    v256_t v26, v34;
    struct s_140fc3930_1 *v43;
    struct s_140d198f0_34 *v45;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146404bd0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = ((char *)((void *)this)) + 768;
            ((struct class_146404bd0 *)(v8))->ctor(((struct s_1401013c0_1 *)(v9)), this->f0x734_32, this->f0x960_32);
            v10 = ((char *)((void *)v8)) + 768;
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v9)), ((struct s_1401013c0_1 *)(v10)), 1.1920929e-7f) == 0) {
                *(uint64_u *)(((char *)((void *)v8)) + 781) = this->f0x30d_64;
                *(uint128_t *)v10 = *(uint128_t *)v9;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v8)) + 792)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 792)));
                *(uint64_u *)(((char *)((void *)v8)) + 816) = this->f0x330_64;
            }
            v11 = ((char *)((void *)v8)) + 848;
            v12 = ((char *)((void *)this)) + 848;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v11, *(uint128_u *)v12)) & 7) != 0) {
                *(uint128_t *)v11 = *(uint128_t *)v12;
            }
            *(uint128_u *)(((char *)((void *)v8)) + 874) = *(uint128_u *)(((char *)((void *)this)) + 874);
            *(uint128_t *)(((char *)((void *)v8)) + 864) = *(uint128_t *)(((char *)((void *)this)) + 864);
            v13 = this->f0x390_8;
            v14 = ((char *)((void *)v8)) + 912;
            if (v13 != *(uint8_t *)v14) {
                *(uint8_t *)v14 = v13;
            }
            if ((void *)v8 != this) {
                v15 = ((char *)((void *)v8)) + 924;
                *(uint32_u *)v15 = 0;
                v16 = this->f0x39c_32;
                if (v16 != 0) {
                    v17 = (void *)this->f0x3a0_64;
                    v18 = ((char *)((void *)v8)) + 920;
                    if (*(uint32_u *)v18 < v16) {
                        v19 = ((char *)((void *)v8)) + 928;
                        v20 = *(uint64_u *)v19;
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        *(uint64_u *)v19 = 0;
                        *(uint32_u *)v18 = 0;
                        v21 = sub_144d9c140(16, ((uint64_t)v16 << 4) + ((uint64_t)v16 << 7));
                        *(uint64_u *)v19 = v21;
                        if (v21 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v18 = v16;
                    }
                    v22 = ((struct s_140d198f0_33 *)(*(ptr_u *)(((char *)((void *)v8)) + 928)));
                    v23 = ((char *)(v17)) + 112;
                    v24 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 7);
                    do {
                        if (v22 != NULL) {
                            v25 = ((char *)((void *)v22)) + 16;
                            *(uint128_u *)v22 = 0;
                            sub_145071840(((struct s_1400ff690_0 *)(v25)));
                            *(uint128_t *)v25 = *(uint128_t *)(((char *)(v23)) - 96);
                            v22->f0x1d_64 = *(uint64_u *)(((char *)(v23)) - 83);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v22)) + 40)), ((struct s_1400028d0_0 *)(((char *)(v23)) - 72)));
                            v22->f0x40_64 = *(uint64_u *)(((char *)(v23)) - 48);
                            *(uint128_u *)(((char *)((void *)v22)) + 80) = 0;
                            *(uint128_t *)(((char *)((void *)v22)) + 96) = *(uint128_t *)(((char *)(v23)) - 16);
                            *(uint128_u *)(((char *)((void *)v22)) + 122) = *(uint128_u *)(((char *)(v23)) + 10);
                            *(uint128_t *)(((char *)((void *)v22)) + 112) = *(uint128_t *)v23;
                        }
                        v22 = ((struct s_140d198f0_33 *)(((char *)((void *)v22)) + 144));
                        v23 = ((char *)(v23)) + 144;
                        v24 = v24 - 144;
                    } while (v24 != 0);
                    *(uint32_u *)v15 = v16;
                }
            }
            v26 = *(v256_u *)(((char *)((void *)this)) + 936);
            *(v256_u *)(((char *)((void *)v8)) + 945) = *(v256_u *)(((char *)((void *)this)) + 945);
            *(v256_u *)(((char *)((void *)v8)) + 936) = v26;
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)v8)) + 992)), ((struct class_1461bf888 *)(((char *)((void *)this)) + 992)));
            v27 = ((char *)((void *)v8)) + 2930;
            v28 = (*(uint8_t *)v27 & 0xdf) | (this->f0xb72_8 & 0x20);
            *(uint8_t *)v27 = v28;
            v29 = this->f0x7b8_64;
            v30 = ((char *)((void *)v8)) + 1976;
            if (*(uint64_u *)v30 != v29) {
                *(uint64_u *)v30 = v29;
            }
            *(uint8_t *)(((char *)((void *)v8)) + 2924) = this->f0xb6c_8;
            *(uint32_u *)(((char *)((void *)v8)) + 2920) = this->f0xb68_32;
            v31 = (v28 & 0xbf) | (this->f0xb72_8 & 0x40);
            *(uint8_t *)v27 = v31;
            v32 = ((char *)((void *)v8)) + 1808;
            v33 = ((char *)((void *)this)) + 1808;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v32, *(uint128_u *)v33)) & 7) != 0) {
                *(uint128_t *)v32 = *(uint128_t *)v33;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 2468) = this->f0x9a4_32;
            *(uint64_u *)(((char *)((void *)v8)) + 2460) = this->f0x99c_64;
            *(uint32_u *)(((char *)((void *)v8)) + 2480) = this->f0x9b0_32;
            *(uint64_u *)(((char *)((void *)v8)) + 2472) = this->f0x9a8_64;
            v34 = *(v256_u *)(((char *)((void *)this)) + 1592);
            *(v256_u *)(((char *)((void *)v8)) + 1568) = *(v256_u *)(((char *)((void *)this)) + 1568);
            *(v256_u *)(((char *)((void *)v8)) + 1592) = v34;
            *(uint32_u *)(((char *)((void *)v8)) + 2792) = this->f0xae8_32;
            *(uint64_u *)(((char *)((void *)v8)) + 2880) = this->f0xb40_64;
            *(uint64_u *)(((char *)((void *)v8)) + 2600) = this->f0xa28_64;
            *(uint64_u *)(((char *)((void *)v8)) + 2608) = this->f0xa30_64;
            v35 = (v31 & 0xfb) | (this->f0xb72_8 & 4);
            *(uint8_t *)v27 = v35;
            *(uint8_t *)v27 = (v35 & 0xef) | (this->f0xb72_8 & 0x10);
            *(uint32_u *)(((char *)((void *)v8)) + 2624) = this->f0xa40_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2532) = this->f0x9e4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2628) = this->f0xa44_32;
            v36 = this->f0x480_8;
            v37 = ((char *)((void *)v8)) + 1152;
            if (v36 != *(uint8_t *)v37) {
                *(uint8_t *)v37 = v36;
            }
            v38 = this->f0x498_32;
            v39 = ((char *)((void *)v8)) + 1176;
            if (v38 != *(uint32_u *)v39) {
                *(uint32_u *)v39 = v38;
            }
            v40 = this->f0x4b0_32;
            v41 = ((char *)((void *)v8)) + 1200;
            if (v40 != *(uint32_u *)v41) {
                *(uint32_u *)v41 = v40;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 1228) = this->f0x4cc_32;
            if (v36 != 0) {
                v42 = this->f0x498_32;
                *(uint32_u *)(((char *)((void *)v8)) + 716) = v42;
                *(uint32_u *)(((char *)((void *)v8)) + 712) = v42;
            }
            v43 = (struct s_140fc3930_1 *)this->f0xa10_64;
            if (v43 != NULL) {
                if ((uint8_t)sub_145311e80(v43) != 0) {
                    sub_14342b880(v8, v43);
                }
            }
            *(uint128_u *)(((char *)((void *)v8)) + 1624) = *(uint128_u *)(((char *)((void *)this)) + 1624);
            *(uint64_u *)(((char *)((void *)v8)) + 1640) = this->f0x668_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1648) = this->f0x670_32;
            *(uint64_u *)(((char *)((void *)v8)) + 1668) = this->f0x684_64;
            *(uint128_u *)(((char *)((void *)v8)) + 1652) = *(uint128_u *)(((char *)((void *)this)) + 1652);
            v44 = this->f0x9e8_32;
            if (v44 != 0x1ffff) {
                v45 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v46 = v44 & 0x1ffff;
                v47 = (void *)v45->f0x28_64;
                v48 = *(uint32_u *)(((char *)(v47)) + ((uint64_t)v46 << 2));
                if ((~v48 & v45->f0x30_32) != 0) {
                    v49 = 0x1ffff;
                } else if ((v48 & 0x7fe0000) != (v44 & 0xfffe0000) || v45->f0x0_64 == 0) {
                    v49 = 0x1ffff;
                } else {
                    v50 = v45->f0x8_32;
                    v51 = (v46 * v50 / v50) & 0x1ffff;
                    v49 = (*(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                }
            } else {
                v49 = 0x1ffff;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 2536) = v49;
            *(uint8_t *)v27 = (*(uint8_t *)v27 & 0x7f) | (this->f0xb72_8 & 0x80);
            *(uint64_u *)(((char *)((void *)v8)) + 2728) = this->f0xaa8_64;
            sub_140d19fb0(((struct s_1401774e0_36 *)(v8)), this->f0xa98_32);
            *(uint128_u *)(((char *)((void *)v8)) + 1676) = *(uint128_u *)(((char *)((void *)this)) + 1676);
            *(uint64_u *)(((char *)((void *)v8)) + 1692) = this->f0x69c_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1700) = this->f0x6a4_32;
            *(uint128_u *)(((char *)((void *)v8)) + 1704) = *(uint128_u *)(((char *)((void *)this)) + 1704);
            *(uint64_u *)(((char *)((void *)v8)) + 1720) = this->f0x6b8_64;
            sub_1413a0490(v8, ((struct s_14342ada0_1 *)(this->f0x9f0_64)));
            v52 = ((char *)((void *)v8)) + 2931;
            *(uint8_t *)v52 = (*(uint8_t *)v52 & 0xbf) | (this->f0xb73_8 & 0x40);
            *(uint64_u *)(((char *)((void *)v8)) + 1984) = this->f0x7c0_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1992) = this->f0x7c8_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1996) = this->f0x7cc_32;
            *(uint64_u *)(((char *)((void *)v8)) + 2000) = this->f0x7d0_64;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
