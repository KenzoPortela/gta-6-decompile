#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142057070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int8_t class_14650c9a0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v19;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v11, v14, v15, v24, v26, v27, v30, v31;
    struct s_145454950_0 *v4;
    float v5, v7, v10;
    struct s_142057070_33 *v6;
    void *v8, *v9, *v16, *v18, *v32;
    uint64_t v12, v28;
    struct s_142057070_35 *v13;
    uint128_t v17, v21, v22, v23;
    struct s_142057070_36 *v20;
    struct s_142057070_37 *v25;
    struct s_142057070_38 *v29;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = (struct s_145454950_0 *)sub_144f20050(v3);
    if (v4 == NULL) {
        return 2;
    }
    local_88 = *(uint128_t *)(((char *)(sub_140a22d30(v2, v1))) + 112);
    sub_144dc3790(&local_88, local_b8);
    v5 = *(float_u *)&local_b8[8];
    v6 = (struct s_142057070_33 *)sub_140a22d30(v2, v1);
    *(float_u *)&local_b8[8] = v5 - *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32) + 40);
    v7 = this->f0x10_f32;
    sub_145454950(v4, ((struct s_140cac2c0_32 *)(local_a0)));
    v8 = *(ptr_u *)&local_a0[8];
    v9 = *(ptr_u *)&local_a0[16];
    if (v8 == v9) {
        return 2;
    }
    v10 = v7 * v7;
    for (;;) {
        v11 = *(uint32_u *)v8;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_14205733c;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_14205733c;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_14205733c;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_14205733c;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_14205733c;
        *(ptr_u *)local_a0 = v8;
        v17 = *(uint128_t *)local_b8;
        v18 = (void *)a2->f0x0_64;
        v19 = a2->f0x8_8;
        v20 = ((struct s_140051d40_34 *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32));
        v4 = (struct s_145454950_0 *)0x1ffff;
        do {
            if (v20->f0x30_8 == 3) {
                v4 = (struct s_145454950_0 *)sub_1411a1870(((struct s_1406d3150_0 *)(*(uint64_u *)v18)), v19);
                if ((void *)v20 != v4) {
                    v4 = (struct s_145454950_0 *)sub_1453d8230(v20->f0x9c_32);
                    if ((uint8_t)(uint64_t)v4 != 0) {
                        local_d8 = *(uint128_t *)(((char *)((void *)v20)) + 112);
                        sub_144dc3790(&local_d8, &local_c8);
                        v21 = v_fsub32x4(v17, local_c8);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        if (v10 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                            return 1;
                        }
                    }
                }
            }
            v8 = ((char *)(v8)) + 4;
            for (;;) {
                if (v8 == v9) {
                    return 2;
                }
                v24 = *(uint32_u *)v8;
                v4 = (struct s_145454950_0 *)((uint64_t)v24 & 0x1ffff);
                if ((uint64_t)v4 != 0x1ffff) {
                    v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v25 != NULL) {
                        v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v4 << 2));
                        if (((v26 >> 17) & 0x3ff) == v24 >> 22) {
                            v27 = v25->f0x30_32;
                            if ((v26 & v27) != v27) {
                                v28 = 0;
                                goto continue_b19;
                            }
                            v28 = v25->f0x8_32 * (uint32_t)(uint64_t)v4 + v25->f0x0_64;
                            goto continue_b19;
                        }
                    }
                }
                v28 = 0;
            continue_b19:
                if (v28 == 0) {
                    v8 = ((char *)(v8)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)(uint64_t)v4 == 0x1ffff) {
                return 2;
            }
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v29 == NULL) {
                return 2;
            }
            v30 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v4 << 2));
            if (((v30 >> 17) & 0x3ff) != v24 >> 22) {
                return 2;
            }
            v31 = v29->f0x30_32;
            if ((v30 & v31) != v31) {
                return 2;
            }
            v32 = (void *)v29->f0x0_64;
            v20 = ((struct s_140051d40_34 *)(((char *)(v32)) + v29->f0x8_32 * (uint32_t)(uint64_t)v4));
        } while (v32 != NULL);
        break;
    continue_14205733c:
        v8 = ((char *)(v8)) + 4;
        if (v8 == v9) {
            v4 = (struct s_145454950_0 *)0x1ffff;
            break;
        }
    }
    return 2;
}
