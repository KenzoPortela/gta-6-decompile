#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a480.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

int8_t sub_1454c7330(struct s_1454c7330_0 *a1, struct s_1454c7330_1 *a2, struct s_1454c7330_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v23, v24, v25,
        v29, v33, v36, v39, v40, v41, v42, v46, v50, v52, v53, v57, v58, v59, v60, v66, v68, v69;
    uint64_t v3, v7, v14, v21, v30, v37, v54, v67, v70;
    void *v5, *v22, *v26, *v27, *v71;
    struct s_1454c7330_33 *v28;
    float v31, v32, v34, v35, v43, v45, v47, v48, v49, v51, v55, v56, v62, v64;
    struct s_1454c7330_32 *v38;
    int64_t v44, v61, v63, v65;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[24];
    uint8_t local_f8[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    sub_140e85040(local_110);
    if (a2->f0x4_32 != 0 || a3->f0x4_32 != 0) {
        return 0;
    }
    v3 = sub_1456c6220(local_110, v1, v2);
    v4 = a2->f0x0_32;
    local_128 = (uint64_t)a3;
    if (v4 < 49) {
        v5 = (void *)sub_144d9c140(4, 196);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, a2->f0x8_64, (uint64_t)v6 << 2);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = 49;
        v3 = (uint32_t)v3;
    }
    local_120 = a4;
    if ((uint32_t)v3 == -1) {
        v8 = 49;
        do {
            v8 = v8 - 1;
        } while (v8 != 0);
    } else {
        v9 = *(uint32_u *)&local_110[12];
        v10 = *(uint32_u *)&local_110[8];
        v11 = v9 * v10 - 1;
        v12 = v11 >= (uint32_t)v3 ? (uint32_t)v3 : v11;
        v13 = v12 / v10;
        local_118 = v12 % v10;
        local_114 = v13;
        v14 = 0;
        v15 = 0;
        v16 = 49;
        do {
            sub_145114420((uint32_t)v14, v15, local_f8);
            v17 = *(uint32_u *)local_f8 + local_118;
            if ((int32_t)v17 < 0 || (int32_t)v17 >= (int32_t)v10) goto continue_b11;
            v18 = (uint32_t)(*(uint128_t *)local_f8 >> 32) + local_114;
            if ((int32_t)v18 < 0 || (int32_t)v18 >= (int32_t)v9) goto continue_b11;
            v19 = a2->f0x4_32;
            v20 = v10 <= v17 ? 0xffffffff : (v9 <= v18 ? 0xffffffff : v18 * v10 + v17);
            if (v19 == a2->f0x0_32) {
                sub_1455350b0(a2, (v19 > 1 ? v19 >> 1 : 1) + v19);
                v21 = a2->f0x4_32;
            } else {
                v21 = v19;
            }
            v22 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v21 + 1;
            *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v21 << 2)) = v20;
        continue_b11:
            v23 = v15 + 1;
            v24 = (uint32_t)v14 == 0 ? 1 : (uint32_t)(v14 << 3);
            v14 = (uint32_t)v14 + 1 - (v23 < v24);
            v15 = v23 >= v24 ? 0 : v23;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v25 = a2->f0x4_32;
    v26 = (void *)local_120;
    if (v25 == 0) {
        return 0;
    }
    if (*(uint32_u *)local_128 < v25) {
        v27 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
        v28 = (struct s_1454c7330_33 *)local_128;
        v29 = v28->f0x4_32;
        if (v29 != 0) {
            memcpy(v27, v28->f0x8_64, (uint64_t)v29 << 2);
            v26 = (void *)local_120;
        }
        v30 = v28->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
            v26 = (void *)local_120;
        }
        v28->f0x8_64 = (uint64_t)v27;
        v28->f0x0_32 = v25;
        if (a2->f0x4_32 == 0) {
            return 1;
        }
    }
    v31 = *(float_u *)local_110;
    v32 = *(float_u *)&local_110[4];
    v33 = *(uint32_u *)&local_110[8];
    v34 = *(float_u *)&local_110[20];
    v35 = *(float_u *)&local_110[16];
    v36 = *(uint32_u *)&local_110[12] * v33 - 1;
    v37 = 0;
    v38 = (struct s_1454c7330_32 *)local_128;
    for (;;) {
        v39 = *(uint32_u *)(a2->f0x8_64 + (v37 << 2));
        v40 = v36 < v39 ? v36 : v39;
        v41 = v40 / v33;
        v42 = v40 % v33;
        v43 = *(float_u *)&g_149ed7c4c;
        v44 = v36 < v42 ? v36 : v42;
        v45 = f32_fma(v34, 0.5f + (float)(int64_t)(uint64_t)(v36 < v41 ? v36 : v41), v32);
        if (!(v45 >= v43)) {
            v46 = 0xffffffff;
        } else {
            v47 = *(float_u *)&g_149ed7c5c;
            if (!(f32_fma(v47, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed7c54, v43) > v45)) {
                v46 = 0xffffffff;
            } else {
                v46 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v45), 0.01f, -v43) / v47);
            }
        }
        v48 = *(float_u *)&g_149ed7c48;
        v49 = *(float_u *)&g_149ed7c58;
        v50 = *(uint32_u *)&g_149ed7c50;
        v51 = f32_fma(v35, 0.5f + (float)v44, v31);
        if (!(v51 >= v48) || !(f32_fma(v49, (float)(int64_t)(uint64_t)v50, v48) > v51)) {
            v52 = 0xffffffff;
        } else {
            v52 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v51), 0.01f, -v48) / v49);
        }
        v53 = *(uint32_u *)&g_149ed7c54;
        if (v53 > v46) {
            v54 = v46 * v50 + v52;
        } else {
            v54 = 0xffffffff;
        }
        if (v50 <= v52) {
            v54 = 0xffffffff;
        }
        v55 = v49 * 0.25f;
        v56 = *(float_u *)&g_149ed7c5c;
        v57 = v53 * v50 - 1;
        if (v57 < (uint32_t)v54) {
            v58 = v57;
        } else {
            v58 = v54;
        }
        v59 = v58 / v50;
        v60 = v58 % v50;
        v61 = v57 < v60 ? v57 : v60;
        v62 = f32_fma(v56, (float)(int64_t)(uint64_t)(v57 < v59 ? v57 : v59), v43);
        if (!(v45 >= v62)) {
            v63 = 0xffffffff;
        } else if (!(v62 + v56 > v45)) {
            v63 = 0xffffffff;
        } else {
            v63 = f32_to_i64_trunc(f32_fma(-f32_round_floor(100.0f * v45), 0.01f, v62) / (v56 * -0.25f));
        }
        v64 = f32_fma(v49, (float)v61, v48);
        if (!(v51 >= v64) || !(v64 + v49 > v51)) {
            v65 = 0xffffffff;
        } else {
            v65 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v51), 0.01f, -v64) / v55);
        }
        if ((uint32_t)v63 < 4) {
            v66 = v65 + (v63 << 2);
        } else {
            v66 = 0xffffffff;
        }
        if ((uint32_t)v65 >= 4) {
            v66 = 0xffffffff;
        }
        *(uint64_u *)local_f8 = 0x7777777777777777;
        if ((uint8_t)sub_1454c7910(v54, v66, local_f8) == 0) goto continue_b43;
        v67 = sub_144e792a0(*(uint64_u *)local_f8, (uint8_t)v66);
        if ((*(uint32_u *)v26 >> ((uint32_t)v67 & 0x1f)) & 1) goto continue_b43;
        v68 = v38->f0x4_32;
        if (v68 == v38->f0x0_32) {
            v69 = v68 >> 1;
            ((void (*)(FD_ANYARGS))sub_14571fe80)(v38, (v68 > 1 ? v69 : 1) + v68, (uint8_t)v69);
            v38 = (struct s_1454c7330_32 *)local_128;
            v70 = v38->f0x4_32;
            v67 = (uint32_t)v67;
        } else {
            v70 = v68;
        }
        v71 = (void *)v38->f0x8_64;
        v38->f0x4_32 = v70 + 1;
        *(uint32_u *)(v71 + ((uint64_t)(uint32_t)v70 << 2)) = v67;
    continue_b43:
        v27 = (void *)(uint64_t)a2->f0x4_32;
        v37 = v37 + 1;
        if (v37 >= (uint64_t)v27) {
            return 1;
        }
    }
}

int8_t sub_1454c7910(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v12, v13, v15, v16, v21, v24, v25;
    float v6, v7, v8, v10, v11, v14, v20, v22, v23, v26;
    void *v17, *v18;
    uint64_t v19, v28;
    int32_t v27;
    uint8_t local_70[24];
    uint128_t local_58;

    if (a1 == -1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149ed7c50;
    v2 = *(uint32_u *)&g_149ed7c54 * v1 - 1;
    v3 = v2 < a1 ? v2 : a1;
    v4 = v3 / v1;
    v5 = v3 % v1;
    v6 = f32_fma(*(float_u *)&g_149ed7c5c, (float)(int64_t)(uint64_t)(v2 < v4 ? v2 : v4) + 0.5f, *(float_u *)&g_149ed7c4c);
    v7 = f32_fma(*(float_u *)&g_149ed7c58, (float)(int64_t)(uint64_t)(v2 >= v5 ? v5 : v2) + 0.5f, *(float_u *)&g_149ed7c48);
    v8 = *(float_u *)&g_149ed7c34;
    if (!(v6 >= v8)) {
        v9 = 0xffffffff;
    } else {
        v10 = *(float_u *)&g_149ed7c44;
        if (!(f32_fma(v10, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed7c3c, v8) > v6)) {
            v9 = 0xffffffff;
        } else {
            v9 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v8) / v10);
        }
    }
    v11 = *(float_u *)&g_149ed7c30;
    v12 = *(uint32_u *)&g_149ed7c38;
    if (!(v7 >= v11)) {
        v13 = 0xffffffff;
    } else {
        v14 = *(float_u *)&g_149ed7c40;
        if (!(f32_fma(v14, (float)(int64_t)(uint64_t)v12, v11) > v7)) {
            v13 = 0xffffffff;
        } else {
            v13 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v11) / v14);
        }
    }
    if (v12 <= v13) {
        return 0;
    }
    if (*(uint32_u *)&g_149ed7c3c <= v9) {
        return 0;
    }
    v15 = v13 + v12 * v9;
    if (v15 == -1) {
        return 0;
    }
    v16 = (uint32_t)sub_144e7aa20(&g_149ed7c28, v15);
    if (v16 == -1) {
        return 0;
    }
    v17 = *(ptr_u *)(*(uint64_u *)&g_149ed8468 + ((uint64_t)v16 << 4));
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(ptr_u *)(*(uint64_u *)&g_149ed7d10 + ((uint64_t)v16 << 3));
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(uint64_u *)v18;
    local_58 = v19;
    sub_144e7aa90(&g_149ed7c28, local_70, &local_58);
    v20 = *(float_u *)&local_70[4];
    if (!(v6 >= v20)) {
        v21 = 0xffffffff;
    } else {
        v22 = *(float_u *)&local_70[20];
        if (!(f32_fma(v22, (float)(int64_t)(uint64_t)*(uint32_u *)&local_70[12], v20) > v6)) {
            v21 = 0xffffffff;
        } else {
            v21 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v20) / v22);
        }
    }
    v23 = *(float_u *)local_70;
    v24 = *(uint32_u *)&local_70[8];
    if (!(v7 >= v23)) {
        v25 = 0xffffffff;
    } else {
        v26 = *(float_u *)&local_70[16];
        if (!(f32_fma(v26, (float)(int64_t)(uint64_t)v24, v23) > v7)) {
            v25 = 0xffffffff;
        } else {
            v25 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v23) / v26);
        }
    }
    if (v24 <= v25) {
        return 0;
    }
    if (*(uint32_u *)&local_70[12] <= v21) {
        return 0;
    }
    v27 = v25 + v24 * v21;
    if (v27 != -1) {
        v28 = sub_145187870((uint32_t)v19, v19 >> 32, (uint32_t)v27, a2, a3);
        if ((uint8_t)v28 == 0) {
            v28 = *(uint64_u *)(v17 + ((int64_t)v27 << 3));
            *(uint64_u *)a3 = v28;
        }
        return 1;
    }
    return 0;
}
