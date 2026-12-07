#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_1407c62b0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe8a0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"

uint64_t sub_1413fe390(struct s_1413fe390_0 *a1, struct s_1413fe390_1 *a2, uint64_t a3)
{
    struct s_1413fe390_32 *v1;
    struct s_1413fe390_33 *v2;
    uint64_t v3, v6, v12, v13, v17, v18, v22;
    struct s_1413fe390_34 *v4;
    uint32_t v5, v9, v10, v15, v21, v24;
    void *v7, *v14, *v19;
    struct s_1413fe390_36 *v8, *v11;
    struct s_1413fe390_38 *v16;
    bool v20;
    float v23;
    uint8_t v25;
    struct s_1413fe390_35 *v26;
    uint8_t local_6d;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        return sub_140aeb590(0, 0, &g_14abc3cb0);
    }
    v1 = (struct s_1413fe390_32 *)sub_140aeb590(0, 1, &g_14abc3cb0);
    if (v1 == NULL) {
        local_6c = 0xffffffff;
    } else {
        local_6c = (uint32_t)sub_145171ec0(v1);
    }
    v2 = (struct s_1413fe390_33 *)VCALL(a1, 9)(a1);
    if (v2 != NULL) {
        *(uint64_u *)&local_58[8] = 0;
        v3 = (uint32_t)a3;
        for (;;) {
            if ((v2->f0x6d_8 & 0x20) != 0) break;
            v4 = (struct s_1413fe390_34 *)v2->f0x50_64;
            v5 = v2->f0x1c_32;
            local_6d = v3;
            v6 = sub_14549ce50(v5, (uint64_t)v4->f0xcc_32 * 20 + v4->f0xa0_64 + (uint64_t)v4->f0xd0_32 * 20 + (uint64_t)v4->f0xd4_32 * 20 + (uint64_t)v4->f0xd8_32 * 20, v4->f0xdc_32, local_68);
            if (*(uint32_u *)local_68 != 0) {
                *(ptr_u *)&local_68[8] = a2;
                v3 = 0;
                do {
                    v7 = (void *)(v6 + v3 * 20);
                    if ((uint8_t)sub_1413fe700(a1->f0x18_64, *(uint32_u *)(v7 + 16)) == 0) goto continue_b9;
                    v8 = (struct s_1413fe390_36 *)v4->f0x148_64;
                    v9 = v4->f0x144_32;
                    v10 = *(uint32_u *)(v7 + 4);
                    if (v9 == 0) {
                        v11 = v8;
                    } else {
                        v12 = v9;
                        v11 = v8;
                        do {
                            v13 = v12 >> 1;
                            v14 = (void *)v11 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                            v15 = *(uint32_u *)(v14 + 20);
                            v12 = v15 > v10 ? v13 : ~v13 + v12;
                            v11 = (struct s_1413fe390_36 *)(v15 <= v10 ? (uint64_t)v14 + 24 : (uint64_t)v11);
                        } while ((int64_t)v12 > 0);
                    }
                    if ((uint64_t)v11 == (uint64_t)v8 + (uint64_t)v9 * 24) {
                        a2 = *(ptr_u *)&local_68[8];
                        v16 = NULL;
                    } else {
                        v17 = v10 - v11->f0x10_32;
                        a2 = *(ptr_u *)&local_68[8];
                        v16 = (struct s_1413fe390_38 *)(*(uint64_u *)(v11->f0x0_64 + 48) + ((v17 << 7) + (v17 << 3)));
                        if ((int32_t)v16->f0x6c_32 < 0) {
                            v16 = *(ptr_u *)(sub_143345820(v16) + 8);
                        }
                    }
                    if (a2 != NULL) {
                        v18 = a2->f0x10_64;
                        if ((uint8_t)sub_1407c62b0(((uint32_t)v18 & 3) == 1 ? (uint64_t)&g_14abc4750 : v18 & 0xfffffffffffffff8, v16) == 0) goto continue_b9;
                    }
                    if ((*(uint8_t *)&local_58[8] & 1) != 0 && (*(uint8_t *)v7 & 0x20) == 0) goto continue_b9;
                    v19 = (void *)sub_1413fe8a0(v7, v4);
                    v20 = v19 == NULL;
                    if (v20) {
                        *(uint32_u *)&local_68[4] = 0xffffffff;
                    } else {
                        *(uint32_u *)&local_68[4] = (uint32_t)sub_145171ec0(v19);
                    }
                    local_48 = (uint64_t)v19;
                    *(ptr_u *)local_58 = v1;
                    v21 = v1->f0x8_32;
                    if (v21 == v1->f0xc_32) {
                        if (v21 < 32) {
                            v22 = 32;
                        } else {
                            v23 = (float)(int64_t)(uint64_t)v21;
                            v24 = f32_to_i64_trunc(v23 + v23);
                            v22 = (v21 == v24) + v24;
                        }
                        v1 = (struct s_1413fe390_32 *)sub_140aeb590(v21, v22, v1->f0x20_64);
                        sub_1410752f0(v1, *(uint64_u *)local_58);
                        a2 = *(ptr_u *)&local_68[8];
                    }
                    sub_140e5eee0(v1, &local_48);
                    sub_1414a2360(local_58, v1);
                    v1 = *(ptr_u *)local_58;
                    sub_145171ef0(local_6c);
                    if (v1 != NULL) {
                        local_6c = (uint32_t)sub_145171ec0(v1);
                    }
                    if (!v20) {
                        sub_145171ef0(*(uint32_u *)&local_68[4]);
                    }
                continue_b9:
                    v3 = v3 + 1;
                } while (v3 < *(uint32_u *)local_68);
            }
            v25 = local_6d;
            v3 = (v3 & 0xffffffffffffff00) | v25;
            if (v25 == 0) break;
            v26 = (struct s_1413fe390_35 *)a1->f0x18_64;
            if ((v26->f0x10_8 & 0x10) == 0) break;
            *(uint64_u *)&local_58[8] = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            v2 = (struct s_1413fe390_33 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    if (v1 != NULL) {
        sub_145171ef0(local_6c);
    }
    return (uint64_t)v1;
}

int8_t sub_1413fe700(struct s_1413fe700_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    bool v2;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        if ((a1->f0x10_8 & 0x10) == 0) {
            return 0;
        }
        v1 = a1->f0x12_16;
        v2 = ((uint32_t)a2 & 0x7fffffff) == v1;
        rax = v1;
    } else {
        v2 = a1->f0x4_32 == (uint32_t)a2;
    }
    return v2;
}
