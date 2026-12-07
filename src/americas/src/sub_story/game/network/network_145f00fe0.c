#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00fe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_145f00fe0(struct class_146590010 *a1, uint32_t a2)
{
    void *v1, *v7, *v10, *v12, *v16;
    uint64_t v2, v4, v5, v6, v8, v9;
    struct s_145f00fe0_32 *v3;
    struct s_145f00fe0_33 *v11;
    v256_t v13, v15;
    uint128_t v14;
    uint32_t v17, v18;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a1 + 4688;
    v2 = a1->f0x1b0_64;
    if (v2 == 0) {
        v3 = NULL;
        v4 = 0x100000001;
    } else {
        v5 = a1->f0x1a8_64 + (v2 == 1 ? 0 : v2 - 2) * 832;
        v6 = *(uint64_u *)(v5 + 800);
        if (v6 == 0) {
            v3 = NULL;
            v4 = 0x100000001;
        } else {
            v7 = (void *)(v5 + 792);
            v8 = v6 * 40 - 32;
            v3 = NULL;
            do {
                v9 = *(uint64_u *)v7 + v8;
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) goto continue_b6;
                v11 = *(ptr_u *)(v9 - 8);
                if (v11->f0x30_8 == 1) {
                    v3 = (struct s_145f00fe0_32 *)VCALL(v10, 3)(v10, v11);
                }
            continue_b6:
                v8 = v8 - 40;
                v6 = v6 - 1;
            } while (v6 != 0);
            if (v3 == NULL) {
                v4 = 0x100000001;
            } else {
                v4 = v3->f0x38_64;
            }
        }
    }
    sub_1406fedf0(v1, 16, v3, 257, 0);
    v12 = (void *)a1->f0x258_64;
    *(uint32_u *)local_68 = v4;
    *(uint32_u *)&local_68[4] = (uint32_t)(v4 >> 32);
    v13 = *(v256_u *)VCALL(v12, 1)(v12, local_68);
    *(v256_u *)local_88 = v13;
    *(v256_u *)local_68 = v13;
    sub_140283d50(local_88, local_68);
    v14 = v_fdiv32x4(v_sitof32x4((uint128_t)a1->f0x1174_64), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v4) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    v15 = zext256_128(v_shuffle32x4(v14, v14, 0, 0, 5, 5));
    *(v256_u *)local_88 = v_fmul32x8(v_shuffle64x4(v15, v15, 0, 0, 1, 1), *(v256_u *)local_88);
    v16 = (void *)a1 + 9584;
    v17 = 0;
    while (a2 != v17) {
        sub_145392750(v1, v16, 20, local_88, 8, 0, v17);
        v18 = v17 + 1;
        v17 = v18;
    }
    return;
}
