#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14203baf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140f56f70.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d86d0.h"

uint64_t class_14647e3d8::vf1()
{
    uint128_t xmm8;
    uint32_t v1, v5, v6, v7, v10, v11, v13, v14, v34;
    uint64_t v2, v8, v12, v15, v30, v31, v32;
    struct s_14203baf0_33 *v3;
    struct s_14203baf0_32 *v4;
    struct s_14203baf0_34 *v9;
    void *v16, *v25, *v29, *v33, *v35;
    uint8_t v17, v18, v19, v20, v21, v22, v23;
    struct s_14203baf0_35 *v24;
    bool v26;
    int64_t v27;
    struct s_14203baf0_38 *v28;
    struct s_14203baf0_39 *v36;
    struct s_14203baf0_40 *v37, *v38;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = this->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14203baf0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0x2c_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0x1ffff;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
    if (v3 == NULL || v12 == 0) {
        return (uint64_t)v9;
    }
    v13 = v3->f0x9c_32;
    v9 = (struct s_14203baf0_34 *)sub_145044930(v3->f0x30_8, v13);
    if ((uint8_t)(uint64_t)v9 != 0) {
        return (uint64_t)v9;
    }
    v14 = *(uint32_u *)(v12 + 156);
    v9 = (struct s_14203baf0_34 *)sub_145044930(*(uint8_t *)(v12 + 48), v14);
    if ((uint8_t)(uint64_t)v9 != 0) {
        return (uint64_t)v9;
    }
    v9 = (struct s_14203baf0_34 *)sub_144d9fa40(v13);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v16 = ((char *)((void *)v9)) + v15;
    v17 = *(uint8_t *)(((char *)(v16)) + 24);
    if (v17 == 30) {
        v18 = *(uint8_t *)(((char *)(v16)) + 25);
        if (v18 != 30) {
            v19 = v18;
        } else {
            v20 = *(uint8_t *)(((char *)(v16)) + 26);
            if (v20 != 30) {
                v19 = v20;
            } else {
                v21 = *(uint8_t *)(((char *)(v16)) + 27);
                if (v21 != 30) {
                    v19 = v21;
                } else {
                    v22 = *(uint8_t *)(((char *)(v16)) + 28);
                    if (v22 != 30) {
                        v19 = v22;
                    } else {
                        v23 = *(uint8_t *)(((char *)(v16)) + 29);
                        if (v23 == 30) {
                            return (uint64_t)v9;
                        }
                        v19 = v23;
                    }
                }
            }
        }
    } else {
        v19 = v17;
    }
    v24 = ((struct s_14203baf0_35 *)(*(ptr_u *)(((char *)((void *)v9)) + ((uint64_t)v19 << 3) + 160)));
    if (v24 == NULL) {
        return (uint64_t)v9;
    }
    v9 = (struct s_14203baf0_34 *)sub_1454d86d0(v13);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v9 = (struct s_14203baf0_34 *)sub_144e688c0(v14);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v25 = *(ptr_u *)&v9->f0x30_32;
    v26 = *(uint32_u *)(this->f0x20_64 + 8) != 0;
    if (v25 == NULL) {
        return 0;
    }
    v27 = (uint64_t)v26 * 3;
    v28 = (struct s_14203baf0_38 *)sub_144f124c0(v25, v27);
    if (v28 == NULL) {
        return (uint64_t)v28;
    }
    v9 = (struct s_14203baf0_34 *)sub_144fc4f80(((struct s_140004b40_0 *)(*(uint64_u *)(((char *)((void *)v9)) + 432))), v27);
    if ((void *)v9 != v3) {
        return (uint64_t)v9;
    }
    v9 = (struct s_14203baf0_34 *)this->f0x20_64;
    if (*(uint32_u *)(((char *)((void *)v9)) + 20) == 0) {
        return (uint64_t)v9;
    }
    v29 = ((char *)((void *)v28)) + 24;
    v30 = 8;
    v31 = 0;
    do {
        v32 = *(uint64_u *)(((char *)((void *)v9)) + 24) + v30;
        v33 = (void *)(v32 - 8);
        v34 = *(uint32_u *)v33;
        if (v34 == 0) goto continue_b28;
        v35 = (void *)(v32 - 4);
        if (*(uint32_u *)v35 != 0) {
            v36 = (struct s_14203baf0_39 *)v24->f0x18_64;
            v37 = (struct s_14203baf0_40 *)v36->f0x8_64;
            if ((uint8_t)sub_1401cfec0(((void *)(v36->f0x0_64)), ((void *)(v37->f0x0_64)), v37->f0x30_32, 0xf791a95f, v34, ((uint64_t)(&local_a8))) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    local_88 = local_a8;
                    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v29)) + (uint64_t)v28->f0x10_32 * 48)), *(uint32_u *)v35, &local_88);
                }
            }
        } else {
            if (*(uint32_u *)v32 == 0) goto continue_b28;
            v36 = (struct s_14203baf0_39 *)v24->f0x18_64;
        }
        if (*(uint32_u *)v32 != 0) {
            v38 = (struct s_14203baf0_40 *)v36->f0x8_64;
            if ((uint8_t)sub_1401cfec0(((void *)(v36->f0x0_64)), ((void *)(v38->f0x0_64)), v38->f0x30_32, 0x98e1750c, *(uint32_u *)v33, ((uint64_t)(&local_b8))) != 0) {
                if ((~v_fcmp_olt32x4(local_b8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm8, xmm8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_98 = local_b8;
                    sub_144fe4850(((struct s_14003bdc0_0 *)(((char *)(v29)) + (uint64_t)v28->f0x10_32 * 48)), *(uint32_u *)v32, &local_98);
                }
            }
        }
        v9 = (struct s_14203baf0_34 *)this->f0x20_64;
    continue_b28:
        v31 = v31 + 1;
        v30 = v30 + 12;
    } while (v31 < *(uint32_u *)(((char *)((void *)v9)) + 20));
    return (uint64_t)v9;
}
