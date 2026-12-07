#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143726920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/network/network_143726880.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145d21df0.h"

int8_t class_1464f2990::vf11(uint64_t a2, struct s_143726920_2 *a3)
{
    struct s_143726920_32 *v1, *v2, *v33;
    struct s_143726920_34 *v3, *v4, *v15, *v31, *v32;
    uint16_t v5;
    uint128_t v6, v10, v16, v17, v18, v19, v21, v22, v23, v25, v26, v27, v28, v30, v34, v35, v36, v37,
        v38, v39, v40, v41, v42;
    void *v7, *v14;
    struct s_143726920_33 *v8;
    uint32_t v9, v11, v12, v13, v20, v43;
    struct s_1407e7cc0_0 *v24;
    uint64_t v29;
    uint8_t v44;
    uint8_t local_2188[72];
    uint32_t local_2140;
    uint32_t local_213c;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[8192];

    __chkstk();
    if (a3->f0x2b58_32 == 1) {
        v1 = (struct s_143726920_32 *)sub_1451ad2b0(a3->f0x2a78_32);
        if (v1 == NULL) {
            v2 = v1;
            v3 = NULL;
            v4 = NULL;
            return (v3 == v4) & (v3 != NULL);
        }
        v2 = (struct s_143726920_32 *)VCALL(a3, 38)(a3);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v1 = v2;
            v2 = v1;
            v3 = NULL;
            v4 = NULL;
            return (v3 == v4) & (v3 != NULL);
        }
        local_20c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_20c8, &local_2138);
        v5 = a3->f0x20_16;
        if (v5 == 0) {
            v3 = NULL;
            v4 = NULL;
            return (v3 == v4) & (v3 != NULL);
        }
        v6 = local_2138;
        v7 = (void *)a3->f0x18_64;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = 0;
        v10 = 0x7f7fffff;
        v3 = NULL;
        do {
            v2 = (struct s_143726920_32 *)sub_1454382e0(v7, v5, v9);
            if (v2 == NULL) goto continue_b12;
            v11 = v2->f0x58_32;
            if (v11 == 0x1ffff) goto continue_b12;
            v12 = v11 & 0x1ffff;
            v13 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v8->f0x30_32) != 0) {
                v2 = (struct s_143726920_32 *)(uint64_t)v12;
                goto continue_b12;
            }
            if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v2 = (struct s_143726920_32 *)(uint64_t)v12;
                goto continue_b12;
            }
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) {
                v2 = (struct s_143726920_32 *)(uint64_t)v12;
                goto continue_b12;
            }
            v15 = ((struct s_140001440_32 *)(((char *)(v14)) + v12 * v8->f0x8_32));
            v2 = (struct s_143726920_32 *)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)((void *)v15)) + 32) + 612));
            if ((uint8_t)(uint64_t)v2 != 0) {
                local_2118 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                sub_144dc3790(&local_2118, &local_20e8);
                v16 = v_fsub32x4(v6, local_20e8);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v3 = as_f32((uint32_t)v10) > as_f32((uint32_t)v19) ? v15 : v3;
                v10 = insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v10))), 0, 32);
            }
        continue_b12:
            v20 = v9 + 1;
            v9 = v20;
        } while (v5 != v9);
        if (v3 == NULL) {
            v4 = NULL;
            return (v3 == v4) & (v3 != NULL);
        }
        sub_145d21df0(a3->f0x2a78_32, a3->f0x2b50_32, &local_20f8);
        local_20d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_20d8, &local_20a8);
        v21 = local_2138;
        v22 = local_20a8;
        v23 = local_20f8;
        v24 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_213c = 208;
        local_2140 = 144;
        local_20b8 = v21;
        v2 = (struct s_143726920_32 *)sub_1453e2820(v24, &local_20b8, insert128(v10, as_u32(f32_sqrt(as_f32((uint32_t)v10))), 0, 32), ((uint64_t)(local_2098)), 1024, ((uint64_t)(&local_213c)), ((uint64_t)(&local_2140)), 0);
        if ((int32_t)(uint64_t)v2 < 1) {
            v4 = v3;
            return (v3 == v4) & (v3 != NULL);
        }
        v25 = v_fsub32x4(v23, v22);
        v26 = local_20f8;
        v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = 0;
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v3;
        do {
            v32 = (struct s_143726920_34 *)(*(uint64_u *)(*(uint64_u *)(local_2188 + (v29 << 3) + 240) - 32) & 0xfffffffffffffff0);
            v33 = (struct s_143726920_32 *)sub_144ef6310(v32->f0x9c_32);
            if (v33 == NULL) {
                if ((void *)v1 == v32) goto continue_b30;
            } else {
                v33 = (struct s_143726920_32 *)sub_144fce000(v33->f0x14_32);
                if ((void *)v1 == v32) goto continue_b30;
                if (v33 != NULL) {
                    v33 = (struct s_143726920_32 *)sub_144fcdfb0(v33->f0x88_32);
                    if (v33 != NULL) goto continue_b30;
                }
            }
            local_2128 = *(uint128_t *)(((char *)((void *)v32)) + 112);
            sub_144dc3790(&local_2128, &local_2108);
            v34 = local_2108;
            v35 = v_fsub32x4(v34, v6);
            v36 = v_fsub32x4(v34, v26);
            v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v43 = (uint32_t)v_fcmp_olt32x4(v41, v10) & (uint32_t)v_fcmp_olt32x4(v42, v30);
            v44 = (uint8_t)v43 & 1;
            if (v44 != 0) {
                v10 = v41;
                v30 = v42;
            }
            v31 = v44 != 0 ? v32 : v31;
            v33 = (struct s_143726920_32 *)(uint64_t)v43;
        continue_b30:
            v29 = v29 + 1;
        } while ((uint32_t)(uint64_t)v2 != v29);
        v4 = v3;
        v2 = v33;
        v3 = v31;
        return (v3 == v4) & (v3 != NULL);
    }
    return 0;
}
