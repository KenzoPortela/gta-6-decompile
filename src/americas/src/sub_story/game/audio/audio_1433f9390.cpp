#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433f9390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/control/control_1433f9190.h"
#include "americas/src/sub_story/game/system/system_1443c2ad0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_145f29330.h"

int8_t class_146401c40::vf2(struct s_1433f9390_1 *a2)
{
    int32_t v1;
    void *v2, *v6, *v23, *v26, *v27, *v30, *v32;
    uint64_t v3, v19;
    struct s_1433f9390_32 *v4;
    struct s_1451461e0_0 *v5;
    uint32_t v7, v8, v12, v28, v33, v34, v35;
    float v9, v13, v14, v16, v17, v21, v22, v24, v25;
    bool v10;
    struct s_1433f9390_33 *v11;
    uint128_t v15, v18;
    uint8_t v20, v29, v31;
    uint8_t local_39;

    v1 = a2->f0x0_32;
    if (v1 < 12) {
        if (v1 != 2) {
            if (v1 != 3) {
                return 0;
            }
            v2 = ((char *)((void *)this)) + (uint64_t)a2->f0x4_8 * 304;
            *(uint32_u *)(((char *)(v2)) + 296) = 0;
            *(uint32_u *)(((char *)(v2)) + 284) = 0;
            sub_145f29330(((struct s_145f29330_0 *)(((char *)(v2)) + 256)));
            v3 = 0;
            return 1;
        }
        v4 = (struct s_1433f9390_32 *)this->f0x8_64;
        if ((uint8_t)sub_144ee2e60(v4, 1) != 0) {
            return 0;
        }
        v5 = (struct s_1451461e0_0 *)v4->f0xa0_64;
        sub_144f97b70(((void *)(v4->f0x8_64)), &local_39);
        if (local_39 >= 4) {
            if ((uint8_t)sub_1451461e0(v5) == 0) {
                return 0;
            }
        }
        if ((a2->f0xc7_8 & 1) != 0) {
            return 0;
        }
        v6 = ((char *)((void *)this)) + (uint64_t)a2->f0xce_8 * 304;
        memcpy(((char *)(v6)) + 32, a2, 224);
        *(uint32_u *)(((char *)(v6)) + 312) = *(uint32_u *)&g_14abbef44;
        *(uint8_t *)(((char *)(v6)) + 316) = 1;
        *(uint32_u *)(((char *)(v6)) + 296) = 1;
        v7 = a2->f0xc0_32;
        *(uint8_t *)(((char *)(v6)) + 272) = (v7 & 0xfffffffd) == 1;
        *(uint8_t *)(((char *)(v6)) + 273) = (v7 & 0xfffffffe) == 2;
        v8 = a2->f0xb8_32;
        *(uint32_u *)(((char *)(v6)) + 300) = v8;
        v9 = f32_max_x86(0.0f, a2->f0xb4_f32);
        v10 = f32_unordered(v9, 0.0f);
        *(float_u *)(((char *)(v6)) + 304) = v9;
        if (!f32_lessgreater(v9, 0.0f) && !v10) {
            *(uint8_t *)(((char *)(v6)) + 308) = 0;
        }
        v11 = (struct s_1433f9390_33 *)a2->f0x90_64;
        if (v11 == NULL) {
            v3 = v8;
        } else {
            v12 = v11->f0x30_32;
            if (((uint32_t)28 >> (v12 & 0x1f)) & 1) {
                ((void (*)(FD_ANYARGS))sub_140792c10)(((char *)(v6)) + 320, v11,   &v3);
            } else {
                v3 = v12;
            }
        }
        *(uint8_t *)(((char *)(v6)) + 328) = *(uint64_u *)(((char *)(v6)) + 320) != 0;
        if (a2->f0xcc_8 != 1) {
            v13 = a2->f0xa4_f32;
            if (v13 != 1000.0f) {
                v14 = 1.0f / v13;
            } else {
                v14 = 0.0f;
            }
        } else {
            v15 = ((float (*)(FD_ANYARGS))sub_1443c2ad0)(a2->f0xcf_8,   &v3);
            v14 = as_f32((uint32_t)v15);
        }
        if (a2->f0xcd_8 != 1) {
            v16 = a2->f0xa8_f32;
            if (v16 != 1000.0f) {
                v17 = 1.0f / v16;
            } else {
                v17 = 0.0f;
            }
        } else {
            v18 = ((float (*)(FD_ANYARGS))sub_1443c2ad0)(a2->f0xd0_8,   &v3);
            v17 = as_f32((uint32_t)v18);
        }
        *(uint32_u *)(((char *)(v6)) + 288) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v14, 1000.0f)), 0, 32), 0x447a0000);
        *(uint32_u *)(((char *)(v6)) + 292) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v17), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v17, 1000.0f)), 0, 32), 0x447a0000);
        return 1;
    }
    if (v1 == 12) {
        v19 = a2->f0xc_8;
        v20 = a2->f0xf_8;
        if ((v20 & 1) != 0) {
            v21 = as_f32((uint32_t)sub_1443c2ad0(a2->f0xd_8));
        } else {
            v22 = as_f32(a2->f0x4_32);
            if (v22 != 1000.0f) {
                v21 = 1.0f / v22;
            } else {
                v21 = 0.0f;
            }
        }
        v23 = ((char *)((void *)this)) + 32;
        if ((v20 & 2) != 0) {
            v24 = as_f32((uint32_t)sub_1443c2ad0(a2->f0xe_8));
        } else {
            v25 = a2->f0x8_f32;
            if (v25 != 1000.0f) {
                v24 = 1.0f / v25;
            } else {
                v24 = 0.0f;
            }
        }
        v3 = v19 * 304;
        v26 = ((char *)(v23)) + v3;
        *(uint32_u *)(((char *)(v26)) + 256) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v21, 1000.0f)), 0, 32), 0x447a0000);
        *(uint32_u *)(((char *)(v26)) + 260) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v24), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v24, 1000.0f)), 0, 32), 0x447a0000);
        return 1;
    }
    if (v1 != 18) {
        return 0;
    }
    v27 = ((char *)((void *)this)) + (int64_t)(int32_t)a2->f0x4_32 * 304;
    v28 = a2->f0xc_32;
    if (v28 == -1) {
        v29 = 1;
    } else {
        v29 = v28 == *(uint32_u *)(((char *)(v27)) + 232);
    }
    v30 = ((char *)(v27)) + 316;
    if (*(uint8_t *)v30 != 1 || *(uint32_u *)(((char *)(v27)) + 220) != a2->f0x8_32) {
        v31 = v29;
    } else {
        v31 = v29 | (*(uint32_u *)(((char *)(v27)) + 312) == *(uint32_u *)&g_14abbef44);
    }
    if (v31 != 0) {
        *(uint8_t *)v30 = 0;
        *(uint32_u *)(((char *)(v27)) + 296) = 0;
        sub_145f29330(((struct s_145f29330_0 *)(((char *)(v27)) + 256)));
        v32 = ((char *)(v27)) + 228;
        v33 = *(uint32_u *)v32;
        v34 = a2->f0x10_8 == 0 ? v33 : v33 | 0x800;
        v35 = a2->f0x11_8 == 0 ? v34 : v34 | 0x40000;
        *(uint32_u *)v32 = v35;
        v3 = v35;
        return 1;
    }
    return 0;
}
