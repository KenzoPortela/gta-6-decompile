#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206b280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"

int8_t sub_14206b280(struct s_14206b280_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_14206b280_32 *v3;
    void *v6;
    uint128_t v8;
    uint32_t local_1c;
    uint128_t local_18;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if ((*(uint8_t *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 54) & 1) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    local_1c = 0;
    local_18 = *(uint128_t *)((void *)a1 + 64);
    v7 = sub_145362690(&local_18, &local_1c);
    if ((uint8_t)v7 != 0) {
        v8 = (uint128_t)as_u32(a1->f0x48_f32 - as_f32(local_1c));
        return (v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}
