#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e42610.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"

int8_t sub_142e42610(void *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v10;
    void *v3, *v5, *v6, *v9, *v11, *v13, *v18;
    uint32_t v7, v8;
    struct s_142e42610_33 *v12;
    uint128_t v14, v15, v16, v17;
    bool v19;
    uint128_t local_88;
    uint128_t local_78;

    if (*(uint32_u *)&g_14a01e7fc == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a01e800;
        do {
            v4 = v2 * 56;
            v5 = v3 + v4;
            v6 = *(ptr_u *)(v5 + 40);
            v7 = *(uint32_u *)(v5 + 36);
            if (v7 == 0) {
                v8 = 0;
                v9 = v6;
            } else {
                v10 = (uint64_t)v7 << 3;
                v11 = v6 + v10;
                for (;;) {
                    v12 = *(ptr_u *)(*(uint64_u *)v6 + 40);
                    if (v12 == NULL) goto continue_b9;
                    local_88 = 0;
                    local_78 = *(uint128_t *)a1;
                    v13 = (void *)v12->f0x18_64;
                    if (v13 == NULL) goto continue_b9;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 13))(v13, &local_78, &local_88)   == 0) goto continue_b9;
                    v14 = local_88;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
                        v15 = v_fsub32x4(*(uint128_t *)a1, v14);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        if (900.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) break;
                    }
                continue_b9:
                    if (v10 == 8) {
                        v6 = v11;
                        break;
                    }
                    v6 = v6 + 8;
                    v10 = v10 - 8;
                }
                v3 = *(ptr_u *)&g_14a01e800;
                v18 = v3 + v4;
                v8 = *(uint32_u *)(v18 + 36);
                v9 = v6;
                v6 = *(ptr_u *)(v18 + 40);
            }
            v19 = (uint64_t)v9 != (uint64_t)v6 + ((uint64_t)v8 << 3);
            v1 = v19;
            if (__builtin_expect(!!(v19), 1)) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < *(uint32_u *)&g_14a01e7fc);
    }
    return v1;
}
