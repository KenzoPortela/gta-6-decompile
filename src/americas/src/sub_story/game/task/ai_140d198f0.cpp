#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d198f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d19fb0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_146404bd0 *class_146404bd0::vf4()
{
    struct s_140d198f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v22, v23, v26, v31;
    bool v6;
    uint32_t v7, v18, v40, v42, v44, v46, v48, v50, v51, v52, v53;
    void *v9, *v11, *v12, *v13, *v14, *v16, *v17, *v19, *v20, *v21, *v25, *v27, *v29, *v32, *v34, *v35,
        *v39, *v41, *v43, *v49, *v54;
    struct class_146404bd0 *v10;
    uint8_t v15, v30, v33, v37, v38;
    struct s_140d198f0_33 *v24;
    v256_t v28, v36;
    struct s_140fc3930_1 *v45;
    struct s_140d198f0_34 *v47;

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
            v10 = ((struct class_146404bd0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((char *)((void *)this)) + 768;
            ((struct class_146404bd0 *)(v10))->ctor(((struct s_1401013c0_1 *)(v11)), this->f0x734_32, this->f0x960_32);
            v12 = ((char *)((void *)v10)) + 768;
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v11)), ((struct s_1401013c0_1 *)(v12)), 1.1920929e-7f) == 0) {
                *(uint64_u *)(((char *)((void *)v10)) + 781) = this->f0x30d_64;
                *(uint128_t *)v12 = *(uint128_t *)v11;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v10)) + 792)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 792)));
                *(uint64_u *)(((char *)((void *)v10)) + 816) = this->f0x330_64;
            }
            v13 = ((char *)((void *)v10)) + 848;
            v14 = ((char *)((void *)this)) + 848;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v13, *(uint128_u *)v14)) & 7) != 0) {
                *(uint128_t *)v13 = *(uint128_t *)v14;
            }
            *(uint128_u *)(((char *)((void *)v10)) + 874) = *(uint128_u *)(((char *)((void *)this)) + 874);
            *(uint128_t *)(((char *)((void *)v10)) + 864) = *(uint128_t *)(((char *)((void *)this)) + 864);
            v15 = this->f0x390_8;
            v16 = ((char *)((void *)v10)) + 912;
            if (v15 != *(uint8_t *)v16) {
                *(uint8_t *)v16 = v15;
            }
            if ((void *)v10 != this) {
                v17 = ((char *)((void *)v10)) + 924;
                *(uint32_u *)v17 = 0;
                v18 = this->f0x39c_32;
                if (v18 != 0) {
                    v19 = (void *)this->f0x3a0_64;
                    v20 = ((char *)((void *)v10)) + 920;
                    if (*(uint32_u *)v20 < v18) {
                        v21 = ((char *)((void *)v10)) + 928;
                        v22 = *(uint64_u *)v21;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                        *(uint64_u *)v21 = 0;
                        *(uint32_u *)v20 = 0;
                        v23 = sub_144d9c140(16, ((uint64_t)v18 << 4) + ((uint64_t)v18 << 7));
                        *(uint64_u *)v21 = v23;
                        if (v23 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v20 = v18;
                    }
                    v24 = ((struct s_140d198f0_33 *)(*(ptr_u *)(((char *)((void *)v10)) + 928)));
                    v25 = ((char *)(v19)) + 112;
                    v26 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 7);
                    do {
                        if (v24 != NULL) {
                            v27 = ((char *)((void *)v24)) + 16;
                            *(uint128_u *)v24 = 0;
                            sub_145071840(((struct s_1400ff690_0 *)(v27)));
                            *(uint128_t *)v27 = *(uint128_t *)(((char *)(v25)) - 96);
                            v24->f0x1d_64 = *(uint64_u *)(((char *)(v25)) - 83);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v24)) + 40)), ((struct s_1400028d0_0 *)(((char *)(v25)) - 72)));
                            v24->f0x40_64 = *(uint64_u *)(((char *)(v25)) - 48);
                            *(uint128_u *)(((char *)((void *)v24)) + 80) = 0;
                            *(uint128_t *)(((char *)((void *)v24)) + 96) = *(uint128_t *)(((char *)(v25)) - 16);
                            *(uint128_u *)(((char *)((void *)v24)) + 122) = *(uint128_u *)(((char *)(v25)) + 10);
                            *(uint128_t *)(((char *)((void *)v24)) + 112) = *(uint128_t *)v25;
                        }
                        v24 = ((struct s_140d198f0_33 *)(((char *)((void *)v24)) + 144));
                        v25 = ((char *)(v25)) + 144;
                        v26 = v26 - 144;
                    } while (v26 != 0);
                    *(uint32_u *)v17 = v18;
                }
            }
            v28 = *(v256_u *)(((char *)((void *)this)) + 936);
            *(v256_u *)(((char *)((void *)v10)) + 945) = *(v256_u *)(((char *)((void *)this)) + 945);
            *(v256_u *)(((char *)((void *)v10)) + 936) = v28;
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)v10)) + 992)), ((struct class_1461bf888 *)(((char *)((void *)this)) + 992)));
            v29 = ((char *)((void *)v10)) + 2930;
            v30 = (*(uint8_t *)v29 & 0xdf) | (this->f0xb72_8 & 0x20);
            *(uint8_t *)v29 = v30;
            v31 = this->f0x7b8_64;
            v32 = ((char *)((void *)v10)) + 1976;
            if (*(uint64_u *)v32 != v31) {
                *(uint64_u *)v32 = v31;
            }
            *(uint8_t *)(((char *)((void *)v10)) + 2924) = this->f0xb6c_8;
            *(uint32_u *)(((char *)((void *)v10)) + 2920) = this->f0xb68_32;
            v33 = (v30 & 0xbf) | (this->f0xb72_8 & 0x40);
            *(uint8_t *)v29 = v33;
            v34 = ((char *)((void *)v10)) + 1808;
            v35 = ((char *)((void *)this)) + 1808;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v34, *(uint128_u *)v35)) & 7) != 0) {
                *(uint128_t *)v34 = *(uint128_t *)v35;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2468) = this->f0x9a4_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2460) = this->f0x99c_64;
            *(uint32_u *)(((char *)((void *)v10)) + 2480) = this->f0x9b0_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2472) = this->f0x9a8_64;
            v36 = *(v256_u *)(((char *)((void *)this)) + 1592);
            *(v256_u *)(((char *)((void *)v10)) + 1568) = *(v256_u *)(((char *)((void *)this)) + 1568);
            *(v256_u *)(((char *)((void *)v10)) + 1592) = v36;
            *(uint32_u *)(((char *)((void *)v10)) + 2792) = this->f0xae8_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2880) = this->f0xb40_64;
            *(uint64_u *)(((char *)((void *)v10)) + 2600) = this->f0xa28_64;
            *(uint64_u *)(((char *)((void *)v10)) + 2608) = this->f0xa30_64;
            v37 = (v33 & 0xfb) | (this->f0xb72_8 & 4);
            *(uint8_t *)v29 = v37;
            *(uint8_t *)v29 = (v37 & 0xef) | (this->f0xb72_8 & 0x10);
            *(uint32_u *)(((char *)((void *)v10)) + 2624) = this->f0xa40_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2532) = this->f0x9e4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2628) = this->f0xa44_32;
            v38 = this->f0x480_8;
            v39 = ((char *)((void *)v10)) + 1152;
            if (v38 != *(uint8_t *)v39) {
                *(uint8_t *)v39 = v38;
            }
            v40 = this->f0x498_32;
            v41 = ((char *)((void *)v10)) + 1176;
            if (v40 != *(uint32_u *)v41) {
                *(uint32_u *)v41 = v40;
            }
            v42 = this->f0x4b0_32;
            v43 = ((char *)((void *)v10)) + 1200;
            if (v42 != *(uint32_u *)v43) {
                *(uint32_u *)v43 = v42;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1228) = this->f0x4cc_32;
            if (v38 != 0) {
                v44 = this->f0x498_32;
                *(uint32_u *)(((char *)((void *)v10)) + 716) = v44;
                *(uint32_u *)(((char *)((void *)v10)) + 712) = v44;
            }
            v45 = (struct s_140fc3930_1 *)this->f0xa10_64;
            if (v45 != NULL) {
                if ((uint8_t)sub_145311e80(v45) != 0) {
                    sub_14342b880(v10, v45);
                }
            }
            *(uint128_u *)(((char *)((void *)v10)) + 1624) = *(uint128_u *)(((char *)((void *)this)) + 1624);
            *(uint64_u *)(((char *)((void *)v10)) + 1640) = this->f0x668_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1648) = this->f0x670_32;
            *(uint64_u *)(((char *)((void *)v10)) + 1668) = this->f0x684_64;
            *(uint128_u *)(((char *)((void *)v10)) + 1652) = *(uint128_u *)(((char *)((void *)this)) + 1652);
            v46 = this->f0x9e8_32;
            if (v46 != 0x1ffff) {
                v47 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v48 = v46 & 0x1ffff;
                v49 = (void *)v47->f0x28_64;
                v50 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)v48 << 2));
                if ((~v50 & v47->f0x30_32) != 0) {
                    v51 = 0x1ffff;
                } else if ((v50 & 0x7fe0000) != (v46 & 0xfffe0000) || v47->f0x0_64 == 0) {
                    v51 = 0x1ffff;
                } else {
                    v52 = v47->f0x8_32;
                    v53 = (v48 * v52 / v52) & 0x1ffff;
                    v51 = (*(uint32_u *)(((char *)(v49)) + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
                }
            } else {
                v51 = 0x1ffff;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2536) = v51;
            *(uint8_t *)v29 = (*(uint8_t *)v29 & 0x7f) | (this->f0xb72_8 & 0x80);
            *(uint64_u *)(((char *)((void *)v10)) + 2728) = this->f0xaa8_64;
            sub_140d19fb0(((struct class_1463ca1c0 *)(v10)), this->f0xa98_32);
            *(uint128_u *)(((char *)((void *)v10)) + 1676) = *(uint128_u *)(((char *)((void *)this)) + 1676);
            *(uint64_u *)(((char *)((void *)v10)) + 1692) = this->f0x69c_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1700) = this->f0x6a4_32;
            *(uint128_u *)(((char *)((void *)v10)) + 1704) = *(uint128_u *)(((char *)((void *)this)) + 1704);
            *(uint64_u *)(((char *)((void *)v10)) + 1720) = this->f0x6b8_64;
            sub_1413a0490(v10, ((struct s_14342ada0_1 *)(this->f0x9f0_64)));
            v54 = ((char *)((void *)v10)) + 2931;
            *(uint8_t *)v54 = (*(uint8_t *)v54 & 0xbf) | (this->f0xb73_8 & 0x40);
            *(uint64_u *)(((char *)((void *)v10)) + 1984) = this->f0x7c0_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1992) = this->f0x7c8_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1996) = this->f0x7cc_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2000) = this->f0x7d0_64;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
