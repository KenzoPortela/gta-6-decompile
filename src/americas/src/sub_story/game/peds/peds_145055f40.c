#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145055f40.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/script/script_14019aec0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_141420540.h"
#include "americas/src/sub_story/game/text/text_1422ed1d0.h"
#include "americas/src/sub_story/game/system/system_1456aa7f0.h"
#include "americas/src/sub_story/game/system/system_1456aa920.h"

uint64_t sub_145055f40(struct s_145055f40_0 *a1, uint64_t a2, uint8_t a3, struct s_145055f40_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_145055f40_32 *v1;
    struct s_145055f40_33 *v2;
    uint8_t v3, v7, v8, v10, v13, v14, v15, v16, v23, v24;
    uint64_t v4, v5, v6, v11, v12, v22, v37, v41, v42;
    uint32_t v9, v17, v32, v33;
    int8_t v18, v19;
    bool v20, v21, v25, v38;
    int16_t v26, v27;
    uint16_t v28, v29;
    int32_t v30, v31;
    float v34, v35, v36;
    int64_t v39, v40;
    double v43, v44, v45;
    uint8_t local_71[9];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[24];

    *(uint64_u *)&local_71[1] = a2;
    v1 = (struct s_145055f40_32 *)a5;
    if (a1 == NULL || v1 == NULL) {
        return (uint32_t)(a1 != NULL) - 1 + (v1 == NULL);
    }
    v2 = (struct s_145055f40_33 *)a8;
    v3 = a7;
    v4 = a6;
    v5 = sub_145056340(a3);
    v6 = sub_145056340(v3);
    if ((uint32_t)v5 == 5) {
        return 0xffffffff;
    }
    if ((uint32_t)v6 == 5) {
        return 0xffffffff;
    }
    if (a3 != v3) {
        if ((uint32_t)v5 == 4 || (uint32_t)v6 == 4) {
            return 0xffffffff;
        }
        if ((uint32_t)v5 == 0) {
            v7 = a1->f0x0_8;
            sub_140592bd0(local_58);
            sub_141420540(v1, v4, v3, local_71, local_58);
            v8 = *(uint8_t *)local_71;
            v9 = (v8 ^ 1) & v7;
            v10 = v7 ^ v8;
        } else {
            if ((uint32_t)v6 != 0) {
                if ((uint32_t)v5 != (uint32_t)v6) {
                    return 0xffffffff;
                }
                if ((uint32_t)v5 != 2) {
                    if ((uint32_t)v5 != 1) {
                        return sub_1422ed1d0(a1, a3, v1, v3);
                    }
                    if (*(uint64_u *)&local_71[1] >= v4) {
                        v11 = sub_1456aa920(a1, *(uint64_u *)&local_71[1], v1, v4, v3);
                        return v11;
                    }
                    v12 = sub_1456aa920(v1, v4, a1, *(uint64_u *)&local_71[1], a3);
                } else {
                    if (*(uint64_u *)&local_71[1] >= v4) {
                        v11 = sub_1456aa7f0(a1, *(uint64_u *)&local_71[1], v1, v4, v3);
                        return v11;
                    }
                    v12 = sub_1456aa7f0(v1, v4, a1, *(uint64_u *)&local_71[1], a3);
                }
                return -(uint32_t)v12;
            }
            v13 = v1->f0x0_8;
            *(uint8_t *)local_71 = 0;
            sub_140592bd0(local_58);
            sub_141420540(a1, *(uint64_u *)&local_71[1], a3, local_71, local_58);
            v14 = *(uint8_t *)local_71;
            v9 = (v13 ^ 1) & v14;
            v10 = v13 ^ v14;
        }
        return v10 != 0 ? (v9 - 1) | 1 : 0;
    }
    if (a3 == 0) {
        v15 = a1->f0x0_8;
        v16 = v1->f0x0_8;
        return v15 != v16 ? ((uint32_t)((v16 ^ 1) & v15) - 1) | 1 : 0;
    }
    v17 = (uint32_t)a3 - 1;
    if (v17 > 32) {
        return memcmp(a1, v1, *(uint64_u *)&local_71[1]);
    }
    switch ((uint64_t)v17) {
    case 0:
        v18 = a1->f0x0_8;
        v19 = v1->f0x0_8;
        v20 = v18 == v19;
        v21 = v18 < v19;
        v22 = !(v20 | v21);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 1:
        v23 = a1->f0x0_8;
        v24 = v1->f0x0_8;
        v25 = v23 < v24;
        v20 = v23 == v24;
        v22 = !(v25 | v20);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 2:
        v26 = a1->f0x0_16;
        v27 = v1->f0x0_16;
        v20 = v26 == v27;
        v21 = v26 < v27;
        v22 = !(v20 | v21);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 3:
        v28 = a1->f0x0_16;
        v29 = v1->f0x0_16;
        v25 = v28 < v29;
        v20 = v28 == v29;
        v22 = !(v25 | v20);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 4:
        v30 = a1->f0x0_32;
        v31 = v1->f0x0_32;
        v20 = v30 == v31;
        v21 = v30 < v31;
        v22 = !(v20 | v21);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 5:
        v32 = a1->f0x0_32;
        v33 = v1->f0x0_32;
        v25 = v32 < v33;
        v20 = v32 == v33;
        v22 = !(v25 | v20);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 6:
        v34 = as_f32(a1->f0x0_32);
        v35 = as_f32(v1->f0x0_32);
        v36 = v34 - v35;
        v37 = v34 > v35;
        v38 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34)), f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36));
        return v38 ? (uint32_t)((v37 << 1) - 1) : 0;
    case 7: case 8: case 9: case 11: case 12: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 29:
        return memcmp(a1, v1, *(uint64_u *)&local_71[1]);
    case 10:
        *(uint32_u *)local_60 = v2->f0x0_32;
        *(uint8_t *)&local_60[4] = v2->f0x4_8;
        *(uint8_t *)&local_60[5] = v2->f0x5_8;
        *(uint32_u *)local_68 = a4->f0x0_32;
        *(uint8_t *)&local_68[4] = a4->f0x4_8;
        *(uint8_t *)&local_68[5] = a4->f0x5_8;
        v11 = sub_14019aec0(a1, *(uint64_u *)&local_71[1], local_68, v1, v4, local_60);
        return v11;
    case 13:
        if (*(uint64_u *)&local_71[1] != v4) {
            return 0xffffffff;
        }
        return memcmp(a1, v1, *(uint64_u *)&local_71[1]);
    case 27: case 30:
        v39 = a1->f0x0_64;
        v40 = v1->f0x0_64;
        v20 = v39 == v40;
        v21 = v39 < v40;
        v22 = !(v20 | v21);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 28: case 31:
        v41 = a1->f0x0_64;
        v42 = v1->f0x0_64;
        v25 = v41 < v42;
        v20 = v41 == v42;
        v22 = !(v25 | v20);
        return v20 ? 0 : (uint32_t)((v22 << 1) - 1);
    case 32:
        v43 = as_f64(a1->f0x0_64);
        v44 = as_f64(v1->f0x0_64);
        v45 = v43 - v44;
        v37 = v43 > v44;
        v38 = !(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v43) ^ 0x8000000000000000), v43)), f64_max_x86(as_f64(as_u64(v44) ^ 0x8000000000000000), v44)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v45) ^ 0x8000000000000000), v45));
        return v38 ? (uint32_t)((v37 << 1) - 1) : 0;
    default:
        __unreachable();
    }
}

int32_t sub_145056340(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 33) {
        v1 = 5;
    } else {
        v1 = *(uint32_u *)(g_1461b2028 + ((uint64_t)a1 << 2));
    }
    return v1;
}
