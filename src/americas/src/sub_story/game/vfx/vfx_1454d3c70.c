#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3c70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140f050c0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

void sub_1454d3c70(struct s_1454d3c70_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v7, v8, v10, v17, v20, v21, v25, v26, v27, v28, v31, v44, v45;
    void *v2, *v3, *v4, *v22, *v24;
    uint8_t v6, v11, v13, v16, v18, v19, v32, v33, v36, v37;
    uint16_t v9, v15, v23, v34, v35, v43;
    uint64_t v12, v14, v38, v46;
    struct s_140f050c0_0 *v29;
    uint128_t v30, v40, v48;
    struct s_140f050c0_0 *v39;
    int32_t v41;
    bool v42, v49;
    struct s_140f050c0_0 *v47;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x180_32;
    v2 = (void *)a1 + ((int64_t)a2 << 4);
    v3 = v2 + 152;
    *(uint64_u *)v3 = 0;
    v4 = v2 + 160;
    *(uint64_u *)v4 = 0xff7fffff;
    sub_144daa2b0(&local_50);
    v5 = a1->f0x168_32;
    local_64 = v5;
    v6 = a1->f0x90_8;
    local_68 = v5 >> 8;
    if (v6 == 0) {
        v7 = a2;
    } else {
        v8 = local_64;
        local_60 = v1;
        v9 = a1->f0x8_16;
        local_5c = a2;
        local_58 = (uint64_t)a4;
        v10 = local_68;
        v11 = (uint8_t)v8 & 1;
        v12 = ((uint64_t)v8 & 0xffffffffffffff00) | v11;
        v13 = (uint8_t)v10 & 1;
        v14 = ((uint64_t)v10 & 0xffffffffffffff00) | v13;
        v15 = v9 + a1->f0xa_16;
        v16 = 0;
        for (;;) {
            v17 = atomic_add32((uint64_t)&a1->f0x16c_32, 1);
            if (v17 >= v15) {
                v18 = a1->f0x90_8;
                for (;;) {
                    v19 = v16 + 1;
                    v16 = v19;
                    if (v19 == v18) {
                        QueryPerformanceCounter(&local_48);
                        a4 = (void *)local_58;
                        v20 = local_60;
                        *(float_u *)(v2 + 164) = (float)(int64_t)(local_48 - local_50) * *(float_u *)&g_14abc3ca4;
                        *(uint32_u *)a4 = *(uint32_u *)a4 + v20;
                        v21 = atomic_add32((uint64_t)&a1->f0x174_32, 1);
                        v7 = local_5c;
                        goto break_b11;
                    }
                    v22 = (void *)a1 + ((uint64_t)v19 << 2);
                    v23 = *(uint16_u *)(v22 + 8) + *(uint16_u *)(v22 + 10);
                    v24 = (void *)local_58;
                    *(uint32_u *)v24 = *(uint32_u *)v24 + local_60;
                    v25 = atomic_add32((uint64_t)&a1->f0x174_32, 1);
                    v26 = v25 + 1;
                    v27 = *(uint32_u *)v24;
                    for (v28 = v26; v28 < v27; v28 = a1->f0x174_32) {
                    }
                    if (v17 < v23) {
                        v15 = v23;
                        break;
                    }
                }
            }
            v29 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v17 << 3));
            ((void (*)(FD_ANYARGS))sub_140f050c0)(v29, v11, v13, 0, a3,   &v30);
            if ((!(as_f32((uint32_t)v30) > *(float_u *)v4) & ((int32_t)((uint32_t)v30 & 0x7fffffff) < 2139095040)) == 0) {
                *(ptr_u *)v3 = v29;
                *(uint32_u *)v4 = v30;
            }
        }
    }
break_b11:
    if (v7 != 0) {
        return;
    }
    v31 = *(uint32_u *)a4;
    while (a1->f0x174_32 < v31) {
    }
    a1->f0x16c_32 = 0;
    v32 = a1->f0x184_8;
    v33 = v32;
    if ((v32 & 2) != 0) {
        v34 = a1->f0x166_16;
        v35 = a1->f0x164_16;
        if (v34 < v35) {
            v36 = (uint8_t)local_64 & 1;
            v37 = (uint8_t)local_68 & 1;
            v38 = v34;
            do {
                v39 = *(ptr_u *)(a1->f0x0_64 + (v38 << 3));
                ((void (*)(FD_ANYARGS))sub_140f050c0)(v39, v36, v37, 0, a3,   &v40);
                v41 = (uint32_t)v40 & 0x7fffffff;
                v42 = v41 > 2139095039;
                if (as_f32((uint32_t)v40) > *(float_u *)v4 || v42) {
                    *(ptr_u *)v3 = v39;
                    *(uint32_u *)v4 = v40;
                }
                v38 = v38 + 1;
            } while (v35 != v38);
            v33 = a1->f0x184_8;
        }
    }
    if ((v33 & 1) == 0) {
        return;
    }
    v43 = a1->f0x164_16;
    if (v43 >= a1->f0x8c_16) {
        return;
    }
    v44 = local_64;
    local_64 = ((uint64_t)v44 & 0xffffffffffffff00) | ((uint8_t)v44 & 1);
    v45 = local_68;
    local_68 = ((uint64_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 & 1);
    v46 = v43;
    for (;;) {
        v47 = *(ptr_u *)(a1->f0x0_64 + (v46 << 3));
        ((void (*)(FD_ANYARGS))sub_140f050c0)(v47, (uint8_t)local_64, (uint8_t)local_68, 0, a3,   &v48);
        v49 = (int32_t)((uint32_t)v48 & 0x7fffffff) > 2139095039;
        if (as_f32((uint32_t)v48) > *(float_u *)v4 || v49) {
            *(ptr_u *)v3 = v47;
            *(uint32_u *)v4 = v48;
        }
        v46 = v46 + 1;
        if (v46 >= a1->f0x8c_16) break;
    }
    return;
}
