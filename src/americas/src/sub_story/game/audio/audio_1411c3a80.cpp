#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c3a80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_141c41b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

uint64_t class_14634c8a0::vf4(struct s_1411c3ab0_0 *a2)
{
    return sub_1411c3ab0(a2, this->f0x8_32);
}

int8_t class_14634c860__vf4(uint64_t a1, uint64_t a2)
{
    return a2 == 0;
}

uint64_t sub_1411c3ab0(struct s_1411c3ab0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1411c3ab0_33 *v2;
    uint32_t v3, v4, v7, v8, v10, v14, v16, v19, v20, v21, v26;
    uint64_t v5, v6, v9, v12, v18, v25, v27;
    struct s_1411c3ab0_34 *v11;
    bool v13;
    int32_t v15, v17;
    struct s_1411c3ab0_35 *v22;
    int64_t v23, v24, v28, v29, v30;
    uint8_t local_e8[64];
    uint8_t local_a8[44];

    v1 = a1 != NULL;
    if (((a2 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    *(uint64_u *)local_a8 = a1->f0x40_64;
    *(uint64_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_a8[40] = a2;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a8)));
    if ((uint32_t)sub_141c41b20(((struct s_141c41b20_0 *)(local_a8))) == 0) {
        v2 = (struct s_1411c3ab0_33 *)a1->f0x40_64;
        *(uint64_u *)&local_e8[32] = 0xbf800000bf800000;
        *(ptr_u *)local_e8 = v2;
        *(uint64_u *)&local_e8[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_e8[48] = a2;
        v3 = v2->f0x1c_32;
        *(uint64_u *)&local_e8[24] = 0;
        *(uint64_u *)&local_e8[8] = 0xffffffff;
        *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
        v4 = v3 & 0x7fffffff;
        if (v4 == 0) {
            *(uint32_u *)&local_e8[8] = 0;
            *(uint32_u *)&local_e8[16] = 0;
            return 0;
        }
        *(uint64_u *)&local_e8[56] = v4;
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = (int32_t)(v6 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v6 & 0x1f);
            if (__builtin_expect(!!((v10 & v7) == 0), 1)) {
                v11 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_e8));
                v12 = v11->f0x20_64;
                v13 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_e8)), ((struct s_1400525e0_35 *)((v12 != 1 ? v12 + (uint64_t)v11 + 32 : 0) + v9))) != 0;
                if (v13) {
                    v14 = v10;
                } else {
                    v14 = 0;
                }
                v7 = v7 | v10;
                v8 = v8 | v14;
                if (v13) break;
            } else if ((v10 & v8) != 0) break;
            v9 = v9 + 80;
            if (v5 == v9) {
                v6 = *(uint64_u *)&local_e8[56];
                break;
            }
            v6 = v6 + 1;
        }
        v15 = *(uint32_u *)&local_e8[20];
        *(uint32_u *)&local_e8[8] = v6;
        *(uint32_u *)&local_e8[24] = v7;
        *(uint32_u *)&local_e8[28] = v8;
        *(uint32_u *)&local_e8[16] = v6;
        if (__builtin_expect(!!(v15 < 0), 1)) {
            v16 = *(uint32_u *)(*(uint64_u *)local_e8 + 28) & 0x7fffffff;
            if ((uint32_t)v6 >= v16) {
                return (uint32_t)v15;
            }
            *(uint32_u *)&local_e8[20] = 1;
            if (__builtin_expect(!!((uint32_t)(v6 + 1) >= v16), 1)) {
                v17 = v16;
                v18 = (uint32_t)((int32_t)((uint32_t)v6 + *(uint32_u *)&local_e8[12]) % v17);
                return v18 * 80;
            }
            v19 = v16 - 1;
            do {
                v20 = *(uint32_u *)&local_e8[24];
                v21 = (uint32_t)v6 > 30 ? 0 : (uint32_t)2 << ((uint8_t)v6 & 0x1f);
                if ((v20 & v21) == 0) {
                    *(uint32_u *)&local_e8[24] = v20 | v21;
                    v22 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_e8));
                    v23 = (int32_t)(v6 + *(uint32_u *)&local_e8[12] + 1);
                    v24 = v23 / v16;
                    if ((int32_t)v24 != v24) __trap("de");
                    v25 = v22->f0x20_64;
                    if ((uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_e8)), ((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v23 % v16) * 80 + (v25 != 1 ? v25 + (uint64_t)v22 + 32 : 0)))) == 0) goto continue_1411c3d69;
                    *(uint32_u *)&local_e8[28] = *(uint32_u *)&local_e8[28] | v21;
                } else if ((*(uint32_u *)&local_e8[28] & v21) == 0) goto continue_1411c3d69;
                *(uint32_u *)&local_e8[20] = *(uint32_u *)&local_e8[20] + 1;
            continue_1411c3d69:
                v26 = (uint32_t)v6 + 1;
                v6 = v26;
            } while (v19 != v26);
            v27 = *(uint32_u *)&local_e8[20];
        } else {
            v27 = (uint32_t)v15;
        }
        if ((uint32_t)v27 == 0) {
            return v27;
        }
        v6 = *(uint32_u *)&local_e8[8];
        v17 = *(uint32_u *)(*(uint64_u *)local_e8 + 28) & 0x7fffffff;
        v18 = (uint32_t)((int32_t)((uint32_t)v6 + *(uint32_u *)&local_e8[12]) % v17);
        return v18 * 80;
    }
    v28 = *(uint32_u *)(*(uint64_u *)local_a8 + 28) & 0x7fffffff;
    v29 = (int32_t)(*(uint32_u *)&local_a8[12] + *(uint32_u *)&local_a8[8]);
    v30 = v29 / v28;
    if ((int32_t)v30 != v30) __trap("de");
    v18 = (uint32_t)(v29 % v28);
    return v18 * 80;
}
