#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142136580.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

uint64_t sub_142136580(struct class_1466cb1e0 *a1)
{
    struct class_1466cc990 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v16, v17, v20, v23, v30, v31, v33, v38, v44, v45;
    struct s_142136580_32 *v3;
    struct s_142136580_33 *v4, *v11;
    uint128_t v10, v14, v15;
    uint32_t v12, v13, v18, v19, v21, v25, v28, v29, v34, v35, v36, v40, v41, v43;
    struct s_142136580_34 *v22;
    bool v24, v39;
    struct s_142136580_35 *v26;
    float v27;
    void *v32, *v48;
    struct s_142136580_36 *v37;
    struct s_142136580_37 *v42;
    int64_t v46, v47;
    uint8_t local_98[64];

    v1 = (struct class_1466cc990 *)a1->f0x588_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_142136580_32 *)v1->f0xa8_64;
    if (v3 == NULL) {
        v3 = (struct s_142136580_32 *)sub_141396220(v1->f0x70_32, v1->f0x74_32, a1->f0x118_8);
        if (v3 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v4 = (struct s_142136580_33 *)v3->f0x40_64;
    v5 = (uint64_t)v4->f0x1c_32 & 0x7fffffff;
    if (v5 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v4->f0x20_64;
    v7 = v6 == 1 ? 0 : v6 + (uint64_t)v4 + 32;
    v8 = (v5 << 4) + (v5 << 6);
    v9 = 0;
    while (*(uint32_u *)(v7 + v9 + 64) != 0x7ea9dfc4) {
        v9 = v9 + 80;
        if (v8 == v9) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v10 = sub_141395c50(a1, v1->f0x78_32, 0.0);
    v11 = (struct s_142136580_33 *)v3->f0x40_64;
    *(ptr_u *)local_98 = v11;
    *(uint64_u *)&local_98[32] = 0x3f80000000000000;
    *(uint64_u *)&local_98[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_98[48] = 0x2faf4ac8;
    v12 = v11->f0x1c_32;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[8] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
    v13 = v12 & 0x7fffffff;
    if (v13 == 0) {
        v14 = 0xbf800000;
        v15 = 0xbf800000;
        v2 = (uint32_t)(v_fcmp_ole32x4(v15, v10) & v_fcmp_ole32x4(v10, v14));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)&local_98[56] = v13;
    v16 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    for (;;) {
        v21 = (int32_t)(v17 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v17 & 0x1f);
        if ((v21 & v18) == 0) {
            v22 = *(ptr_u *)local_98;
            v23 = v22->f0x20_64;
            v24 = (uint8_t)sub_140a0dee0(local_98, (v23 != 1 ? v23 + (uint64_t)v22 + 32 : 0) + v20) != 0;
            if (v24) {
                v25 = v21;
            } else {
                v25 = 0;
            }
            if (v24) break;
            v18 = v18 | v21;
            v19 = v19 | v25;
        } else if ((v21 & v19) != 0) break;
        v20 = v20 + 80;
        if (v16 == v20) {
            v17 = *(uint64_u *)&local_98[56];
            break;
        }
        v17 = v17 + 1;
    }
    v26 = *(ptr_u *)local_98;
    v27 = *(float_u *)&local_98[32];
    v28 = v26->f0x1c_32;
    *(uint32_u *)&local_98[16] = v17;
    v29 = v28 & 0x7fffffff;
    if (!(v27 > 0.0f)) {
        v30 = 0;
    } else {
        if (v29 == 0) {
            v14 = 0xbf800000;
            v15 = 0xbf800000;
            v2 = (uint32_t)(v_fcmp_ole32x4(v15, v10) & v_fcmp_ole32x4(v10, v14));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v31 = v26->f0x20_64;
        v32 = (void *)((v31 == 1 ? 0 : v31 + (uint64_t)v26 + 32) + 72);
        v30 = 0;
        while (!(*(float_u *)v32 >= v27)) {
            v30 = v30 + 1;
            if (v29 == v30) {
                v30 = 0;
                break;
            }
            v32 = v32 + 80;
        }
    }
    *(uint32_u *)&local_98[12] = v30;
    *(uint32_u *)&local_98[8] = 0xffffffff;
    *(uint32_u *)&local_98[28] = 0;
    *(uint64_u *)&local_98[20] = 0xffffffff;
    if (v29 == 0) {
        v14 = 0xbf800000;
        v15 = 0xbf800000;
        v2 = (uint32_t)(v_fcmp_ole32x4(v15, v10) & v_fcmp_ole32x4(v10, v14));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v33 = 0;
    v34 = 0;
    v35 = 0;
    for (;;) {
        v36 = (int32_t)(v33 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v33 & 0x1f);
        if ((v36 & v34) == 0) {
            v37 = *(ptr_u *)local_98;
            v38 = v37->f0x20_64;
            v39 = (uint8_t)sub_140a0dee0(local_98, (uint64_t)((uint32_t)(v30 + v33) % v29) * 80 + (v38 != 1 ? v38 + (uint64_t)v37 + 32 : 0)) != 0;
            v40 = v39 ? v36 : 0;
            if (v39) break;
            v34 = v34 | v36;
            v35 = v35 | v40;
        } else if ((v36 & v35) != 0) break;
        v41 = (uint32_t)v33 + 1;
        if (v29 == v41) {
            v33 = v29;
            break;
        }
        v33 = v41;
    }
    v42 = *(ptr_u *)local_98;
    v43 = v42->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v33 < v43) {
        v44 = v42->f0x20_64;
        v45 = (uint64_t)&v42->f0x20_64 + v44;
        if (((v45 == 0) | (v44 == 1)) == 0) {
            v46 = (int32_t)((uint32_t)v33 + *(uint32_u *)&local_98[12]);
            v47 = v46 / v43;
            if ((int32_t)v47 != v47) __trap("de");
            v48 = (void *)(v45 + (uint64_t)(uint32_t)(v46 % v43) * 80);
            v14 = *(uint32_u *)(v48 + 76);
            v15 = *(uint32_u *)(v48 + 72);
            v2 = (uint32_t)(v_fcmp_ole32x4(v15, v10) & v_fcmp_ole32x4(v10, v14));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v14 = 0xbf800000;
    v15 = 0xbf800000;
    v2 = (uint32_t)(v_fcmp_ole32x4(v15, v10) & v_fcmp_ole32x4(v10, v14));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
