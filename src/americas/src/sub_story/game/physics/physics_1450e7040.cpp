#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e7040.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/script/script_14021ee50.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"

void class_1462064c0::sub_1450e7040(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v11;
    void *v3, *v10;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x5c_32;
    v2 = *(uint32_u *)&g_1476d5020;
    v3 = ((char *)((void *)this)) + 64;
    if (v1 != v2) {
        local_78 = *(uint128_t *)v3;
        if ((uint8_t)sub_14021ee50(&local_78, v1) != 0) {
            v4 = v2;
            this->f0x5c_32 = v4;
            return;
        }
    } else {
        v5 = *(uint128_t *)v3;
        v6 = v_fsub32x4(v5, *(uint128_u *)(((char *)((void *)this)) + 48));
        v7 = v_fmul32x4(v5, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (this->f0x4c_f32 > 1e-6f) {
                return;
            }
        }
    }
    v10 = (void *)this->f0x10_64;
    v11 = this->f0x68_32;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 48);
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_14021ef50(((struct s_140004550_0 *)(&local_48)), v10, &local_68, &local_58, (uint8_t)((v11 >> 26) & 1) & (v10 != NULL), a2, a3, a4, (uint8_t)((v11 >> 25) & 1));
    *(uint128_t *)v3 = local_48;
    v4 = *(uint32_u *)&g_1476d5020;
    this->f0x5c_32 = v4;
    return;
}
