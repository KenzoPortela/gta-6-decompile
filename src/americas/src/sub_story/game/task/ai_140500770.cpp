#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140500770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"

void class_14646f1b0::vf2(struct class_1462e68f0 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1, v19;
    v256_t v2, v20;
    struct s_140500770_33 *v3;
    bool v4;
    uint128_t v5, v6, v7, v9, v10;
    uint64_t v8, v12;
    uint32_t v11, v14, v15;
    struct s_140500770_34 *v13;
    void *v16, *v17;
    struct s_140500770_35 *v18;
    struct s_14249a790_0 *v21;

    v1 = ((this->f0x127_8 & 4) == 0) & (this->f0x10_32 == a3 - 1);
    if (v1 == 1) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)(((char *)((void *)this)) + 96);
        *(v256_u *)(((char *)((void *)this)) + 128) = v2;
    }
    this->f0x148_64 = 0;
    v3 = ((struct s_140500770_33 *)(*(ptr_u *)(this->f0x140_64 + 224)));
    v4 = v3 == NULL;
    if (!v4) {
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 288);
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        v9 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 256), 4, 5, 6, 3);
        v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 272), 4, 5, 6, 3);
        *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)v3)) + 240);
        *(uint128_t *)(((char *)((void *)this)) + 80) = v9;
        *(uint128_t *)(((char *)((void *)this)) + 96) = v10;
        *(uint128_t *)(((char *)((void *)this)) + 112) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        v11 = v3->f0xc0_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
                            if ((uint8_t)sub_144f60190(*(uint32_u *)(((char *)(v17)) + 156)) != 0) {
                                v18 = ((struct s_140500770_35 *)(*(ptr_u *)(((char *)(v17)) + 40)));
                                if (v18 != NULL) {
                                    v19 = v18->f0x138_8;
                                    if (v19 == 1 || v19 == 16 || v19 == 13) {
                                        if (v18->f0x10_32 == a3) {
                                            this->f0x148_64 = (uint64_t)v18;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, a2, a3, a4);
    if (v1 == 0) {
        v20 = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)(((char *)((void *)this)) + 96);
        *(v256_u *)(((char *)((void *)this)) + 128) = v20;
    }
    if (!v4 && (this->f0x12a_8 & 1) != 0) {
        v21 = (struct s_14249a790_0 *)v3->f0x380_64;
        if (v21 != NULL) {
            sub_14249a790(v21); return;
        }
    }
    return;
}
