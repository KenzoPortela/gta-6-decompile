#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de9010.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"

void sub_141de9010(void *a1, struct s_141de9010_1 *a2, float a3, uint8_t a4)
{
    float v1, v7, v9, v13;
    int32_t v2, v3;
    uint32_t v4, v8, v16;
    uint128_t v5, v11, v12;
    void *v6;
    struct s_141de9010_32 *v10;
    uint8_t v14;
    uint64_t v15;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a2->f0x4_f32;
    sub_1454adb30(v1 - a3, v1 + a3, &local_8c, &local_90);
    v2 = local_8c;
    v3 = local_90;
    if (v2 >= v3) {
        v4 = 0xffffffff;
    } else {
        v5 = *(uint128_t *)a2;
        v6 = *(ptr_u *)&g_14a951d08;
        v7 = a3 * a3;
        v8 = v2;
        v9 = 3.4028235e38f;
        v4 = 0xffffffff;
        do {
            v10 = *(ptr_u *)(v6 + ((uint64_t)v8 << 3));
            v11 = v_fsub32x4(v5, *(uint128_u *)((void *)v10 + 128));
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v13 > v7) goto continue_b3;
            v14 = !((v10->f0xbc_32 >> 8) & 1);
            v15 = sub_1412bf7f0(v10->f0x10_64, v10->f0x18_16, 1);
            if ((v14 & a4) == 0 && (uint8_t)v15 != 0 && v9 > v13) {
                v9 = v13;
                v4 = v10->f0xb8_32;
            }
        continue_b3:
            v16 = v8 + 1;
            v8 = v16;
        } while ((uint32_t)v3 != v8);
    }
    *(uint32_u *)a1 = v4;
    return;
}
