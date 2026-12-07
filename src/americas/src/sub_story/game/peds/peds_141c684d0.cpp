#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c684d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t class_14652e0f0::vf5(struct s_14003d350_38 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2, v5, v8;
    uint64_t v4;

    if (a2 == NULL) {
        return ((uint64_t)(this->vf4()));
    }
    v1 = (void *)this->f0x8a8_64;
    if (v1 == NULL || a2->f0x30_8 != 3) {
        return ((uint64_t)(this->vf4()));
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1);
    if (v2 == 0) {
        return ((uint64_t)(this->vf4()));
    }
    v3 = (void *)this->f0x8a8_64;
    v4 = VCALL(v3, 14)(v3);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v5 = v2 & 0x3fffff;
    if (v5 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
        return ((uint64_t)(this->vf4()));
    }
    v6 = (void *)(v4 + (uint64_t)v5 * 56);
    v7 = ((char *)(v6)) + 12;
    v8 = *(uint32_u *)v7;
    if (v8 != -1) {
        if (v8 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            return ((uint64_t)(this->vf4()));
        }
        if (v8 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            return ((uint64_t)(this->vf4()));
        }
    }
    if (*(uint32_u *)(((char *)(v6)) + 8) == v2) {
        *(uint32_u *)v7 = 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    return ((uint64_t)(this->vf4()));
}

int32_t class_14652df90::vf2(struct s_14003d350_38 *a2)
{
    uint32_t v1;
    struct s_141c68590_32 *v2;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = (struct s_141c68590_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x78_32;
        }
    }
    return v1;
}

struct class_14652e0f0 *class_14652e0f0::vf4()
{
    struct s_141c685c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v28, v45, v52;
    bool v6;
    uint32_t v7, v13, v16, v17, v19, v21, v22, v23, v24, v25, v29, v31, v34, v43, v47, v50, v54, v56;
    void *v9, *v11, *v12, *v18, *v32, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v46, *v48,
        *v49, *v51, *v53, *v55, *v57;
    struct class_14652e0f0 *v10;
    struct s_141c685c0_33 *v15;
    struct s_141c685c0_35 *v20;
    uint8_t v26, v27;
    struct s_141c685c0_34 *v30;
    uint128_t v33;
    uint128_t local_58;
    uint128_t local_48;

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
            v10 = ((struct class_14652e0f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14652e0f0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x8a8_64)));
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)((void *)v10)) + 968)), ((struct s_1401b6170_1 *)(((char *)((void *)this)) + 968)));
            v11 = ((char *)((void *)this)) + 1024;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) != 0) {
                v12 = ((char *)((void *)v10)) + 1024;
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) != 0) {
                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v12)), ((struct s_1401013c0_1 *)(v11)), 1.1920929e-7f) == 0) {
                        sub_140fc3930(((struct s_1400ff690_0 *)(v12)), ((struct s_1401013c0_1 *)(v11)));
                    }
                } else {
                    sub_140fc3930(((struct s_1400ff690_0 *)(v12)), ((struct s_1401013c0_1 *)(v11)));
                }
            }
            v13 = this->f0x458_32;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = 0;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = 0;
                } else {
                    v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
                }
            }
            v18 = ((char *)((void *)v10)) + 1112;
            v19 = *(uint32_u *)v18;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v21 = v19 & 0xfffe0000;
                v22 = v19 & 0x1ffff;
                v23 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v22 << 2));
                v24 = ~v23 & v20->f0x30_32;
                v25 = v23 & 0x7fe0000;
                v26 = v25 == v21;
                v27 = v24 == 0;
                if (v24 != 0 || v25 != v21) {
                    if ((v27 & v26) == 1) {
                        v28 = v22 * v20->f0x8_32 + v20->f0x0_64;
                    } else {
                        v28 = 0;
                    }
                } else {
                    v28 = v22 * v20->f0x8_32 + v20->f0x0_64;
                }
            } else {
                v28 = 0;
            }
            if (v28 != v14) {
                if (v14 == 0) {
                    v29 = 0x1ffff;
                } else {
                    v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v31 = (uint32_t)((v14 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                    v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                }
                *(uint32_u *)v18 = v29;
            }
            v32 = ((char *)((void *)v10)) + 1116;
            v33 = *(uint32_u *)v32;
            v34 = this->f0x45c_32;
            local_58 = v34;
            local_48 = v33;
            if ((uint8_t)sub_144fdb170(&local_48, &local_58) != 0) {
                *(uint32_u *)v32 = v34;
            }
            *(uint128_t *)(((char *)((void *)v10)) + 1280) = *(uint128_t *)(((char *)((void *)this)) + 1280);
            v35 = ((char *)((void *)v10)) + 1312;
            v36 = ((char *)((void *)this)) + 1312;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v35, *(uint128_u *)v36)) & 7) != 0) {
                *(uint128_t *)v35 = *(uint128_t *)v36;
            }
            *(uint128_t *)(((char *)((void *)v10)) + 1328) = *(uint128_t *)(((char *)((void *)this)) + 1328);
            v37 = ((char *)((void *)v10)) + 1360;
            v38 = ((char *)((void *)this)) + 1360;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v37, *(uint128_u *)v38)) & 7) != 0) {
                *(uint128_t *)v37 = *(uint128_t *)v38;
            }
            v39 = ((char *)((void *)v10)) + 1392;
            v40 = ((char *)((void *)this)) + 1392;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v39, *(uint128_u *)v40)) & 7) != 0) {
                *(uint128_t *)v39 = *(uint128_t *)v40;
            }
            v41 = ((char *)((void *)v10)) + 1456;
            v42 = ((char *)((void *)this)) + 1456;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v41, *(uint128_u *)v42)) & 7) != 0) {
                *(uint128_t *)v41 = *(uint128_t *)v42;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1524) = this->f0x5f4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1556) = this->f0x614_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1588) = this->f0x634_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1620) = this->f0x654_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1652) = this->f0x674_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1684) = this->f0x694_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1716) = this->f0x6b4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1748) = this->f0x6d4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1780) = this->f0x6f4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1812) = this->f0x714_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1844) = this->f0x734_32;
            v43 = this->f0x770_32;
            v44 = ((char *)((void *)v10)) + 1904;
            if (v43 != *(uint32_u *)v44) {
                *(uint32_u *)v44 = v43;
            }
            v45 = this->f0x820_64;
            v46 = ((char *)((void *)v10)) + 2080;
            if (*(uint64_u *)v46 != v45) {
                *(uint64_u *)v46 = v45;
            }
            *(uint64_u *)(((char *)((void *)v10)) + 2104) = this->f0x838_64;
            *(uint32_u *)(((char *)((void *)v10)) + 2128) = this->f0x850_32;
            v47 = this->f0x868_32;
            v48 = ((char *)((void *)v10)) + 2152;
            if (*(uint32_u *)v48 != v47) {
                *(uint32_u *)v48 = v47;
            }
            if ((void *)v10 != this) {
                v49 = ((char *)((void *)v10)) + 2252;
                *(uint32_u *)v49 = 0;
                v50 = this->f0x8cc_32;
                if (v50 != 0) {
                    v51 = ((char *)((void *)this)) + 2256;
                    v52 = (uint64_t)v50 << 2;
                    v53 = ((char *)((void *)v10)) + 2248;
                    if (*(uint32_u *)v53 < v50) {
                        *(uint32_u *)v53 = v50;
                    }
                    memcpy(((char *)((void *)v10)) + 2256, v51, v52);
                    *(uint32_u *)v49 = v50;
                }
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2472) = this->f0x9a8_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2504) = this->f0x9c8_32;
            *(uint8_t *)(((char *)((void *)v10)) + 2509) = this->f0x9cd_8;
            *(uint128_t *)(((char *)((void *)v10)) + 2512) = *(uint128_t *)(((char *)((void *)this)) + 2512);
            *(uint32_u *)(((char *)((void *)v10)) + 2056) = this->f0x808_32;
            v54 = this->f0x880_32;
            v55 = ((char *)((void *)v10)) + 2176;
            if (v54 != *(uint32_u *)v55) {
                *(uint32_u *)v55 = v54;
            }
            v56 = this->f0x898_32;
            v57 = ((char *)((void *)v10)) + 2200;
            if (v56 != *(uint32_u *)v57) {
                *(uint32_u *)v57 = v56;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
