#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06c00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"

void *sub_142b06c00(uint64_t a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v8, v9, v16;
    uint128_t v2, v19, v20, v21;
    void *v3, *v4, *v14;
    float v5, v22, v23;
    uint64_t v6, v10, v11, v13, v15, v17, v18;
    struct s_142b06c00_32 *v7;
    struct s_142b06c00_33 *v12;

    v1 = *(uint32_u *)&g_147bd458c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(ptr_u *)&g_147bd4590;
    v4 = v3 + ((uint64_t)v1 << 3);
    v5 = 3.4028235e38f;
    v6 = 0;
    do {
        v7 = *(ptr_u *)v3;
        v8 = v7->f0x10_32;
        if (v8 == 0) goto continue_b13;
        v9 = v8 - 1;
        v10 = v7->f0x18_64;
        v11 = v9 & (uint32_t)a1;
        v12 = (struct s_142b06c00_33 *)(v10 + v11 * 24);
        v13 = *(uint64_u *)v12;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
        if (((v13 == a1) | (v13 == 0)) == 0) {
            v14 = (void *)(v10 + 24);
            for (;;) {
                v11 = ((uint32_t)(((uint64_t)v14 + v11 * 24 - v10) >> 3) * 0xaaaaaaab) & v9;
                v12 = (struct s_142b06c00_33 *)(v10 + v11 * 24);
                v15 = *(uint64_u *)v12;
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
                if (v15 == 0) break;
                if (v15 == a1) break;
            }
        }
        if ((uint8_t)rbx == 0) goto continue_b13;
        v16 = v12->f0xc_32;
        if (v16 == 0) goto continue_b13;
        v17 = v12->f0x10_64;
        v18 = (uint64_t)v16 << 6;
        for (;;) {
            v19 = v_fsub32x4(*(uint128_t *)(v17 + 16), v2);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = f32_min_x86(v22, v5);
            v6 = v5 > v22 ? v17 : v6;
            if (v18 != 64) {
                v17 = v17 + 64;
                v5 = v23;
                v18 = v18 - 64;
            } else {
                v5 = v23;
                break;
            }
        }
    continue_b13:
        v3 = v3 + 8;
    } while (v3 != v4);
    if (v6 != 0) {
        return (void *)(*(uint32_u *)v6 != 0x8451f94f ? v6 : 0);
    }
    return NULL;
}
