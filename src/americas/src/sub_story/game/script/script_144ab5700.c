#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab5700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586bc60.h"

void sub_144ab5700(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v8, v10, v13, v16, v18, v21, v30, v33;
    void *v3, *v5, *v12, *v20;
    uint64_t v6, v7, v11, v14, v15, v19, v24, v25, v26, v27, v28, v31;
    struct s_144ab5700_33 *v9;
    struct s_144ab5700_32 *v17;
    struct s_144ab5700_34 *v22, *v23, *v29;
    float v32;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v4 = *(uint32_u *)&g_14a4b9c2c;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)&g_14a4b9c30;
            *(ptr_u *)&local_4c[4] = v5;
            if (a2 == 0) {
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                v2 = 0;
                v8 = v1;
                do {
                    v9 = *(ptr_u *)(v5 + v7);
                    if ((uint8_t)sub_14586bc60(v9->f0x0_64) == 0) goto continue_b26;
                    v10 = v9->f0x10_32;
                    if (v2 != v8) {
                        v11 = v8;
                        v12 = v3;
                        v13 = v10;
                    } else {
                        local_50 = v10;
                        v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                        v12 = (void *)sub_144d9c140(4, v11 << 2);
                        if (v8 != 0) {
                            memcpy(v12, v3, (uint64_t)v8 << 2);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(v3);
                        }
                        v13 = local_50;
                    }
                    v5 = *(ptr_u *)&local_4c[4];
                    *(uint32_u *)(v12 + ((uint64_t)v2 << 2)) = v13;
                    v2 = v2 + 1;
                    v8 = v11;
                    v3 = v12;
                continue_b26:
                    v7 = v7 + 8;
                } while (v6 != v7);
            } else {
                v14 = (uint64_t)v4 << 3;
                v15 = 0;
                v2 = 0;
                v16 = v1;
                do {
                    v17 = *(ptr_u *)(v5 + v15);
                    if ((uint8_t)sub_14586bc60(v17->f0x0_64) != 0) goto continue_b13;
                    v18 = v17->f0x10_32;
                    if (v2 != v16) {
                        v19 = v16;
                        v20 = v3;
                        v21 = v18;
                    } else {
                        local_50 = v18;
                        v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                        v20 = (void *)sub_144d9c140(4, v19 << 2);
                        if (v16 != 0) {
                            memcpy(v20, v3, (uint64_t)v16 << 2);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(v3);
                        }
                        v21 = local_50;
                    }
                    v5 = *(ptr_u *)&local_4c[4];
                    *(uint32_u *)(v20 + ((uint64_t)v2 << 2)) = v21;
                    v2 = v2 + 1;
                    v16 = v19;
                    v3 = v20;
                continue_b13:
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
        }
    }
    v22 = *(ptr_u *)a1;
    if (v22 == NULL) {
        v23 = (struct s_144ab5700_34 *)sub_140aeb590(0, v2, &g_14abc4288);
        *(ptr_u *)a1 = v23;
        v24 = *(uint64_u *)&g_14abce178;
        if (((v24 + 0x1fffff >= (uint64_t)v23) & (v24 <= (uint64_t)v23)) == 1) {
            v25 = *(uint64_u *)&g_14abce1e8;
            v26 = (uint64_t)a1 - v25;
            if (((v26 > 0xffffff) | ((uint64_t)a1 < v25)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v22);
    }
    if (v2 != 0) {
        v27 = (uint64_t)v2 << 2;
        v28 = 0;
        do {
            v29 = *(ptr_u *)a1;
            v30 = v29->f0x8_32;
            if (v30 != v29->f0xc_32) goto continue_b38;
            if (v30 < 32) {
                v31 = 32;
            } else {
                v32 = (float)(int64_t)(uint64_t)v30;
                v33 = f32_to_i64_trunc(v32 + v32);
                v31 = (v30 == v33) + v33;
            }
            v29 = (struct s_144ab5700_34 *)sub_140aeb590(v30, v31, v29->f0x20_64);
            sub_1410752f0(v29, *(uint64_u *)a1);
        continue_b38:
            *(uint32_u *)local_4c = *(uint32_u *)(v3 + v28);
            sub_140e5eee0(v29, local_4c);
            sub_1414a2360(a1, v29);
            v28 = v28 + 4;
        } while (v27 != v28);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}
