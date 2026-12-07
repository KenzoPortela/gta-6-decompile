#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453beb80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a34f0.h"
#include "americas/src/sub_story/game/network/network_1453bf950.h"

void sub_1453beb80(struct s_1453beb80_0 *a1)
{
    void *v1, *v20, *v21, *v36, *v40, *v42;
    struct s_1453beb80_32 *v2;
    uint64_t v3, v4, v12, v13, v15, v16, v17, v23, v24, v29, v31, v33, v34, v37, v38;
    uint32_t v5, v7, v8, v9, v10, v11, v14, v25, v26, v27, v28, v35;
    uint8_t v6;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v32;
    uint128_t v39, v41;
    struct class_14663bde0 *v43;
    uint32_t local_404;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint8_t local_3f4[12];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint128_t local_3a8;
    uint8_t local_398[53];
    uint8_t local_360[24];
    uint8_t local_348[776];

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = v1 + 72;
    } else {
        v2 = (struct s_1453beb80_32 *)a1->f0x58_64;
    }
    v3 = VCALL(v2, 6)(v2);
    v4 = *(uint64_u *)&g_14abcc310;
    *(uint32_u *)local_398 = v3;
    *(v256_u *)&local_398[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_398[48] = 0x3f800000;
    *(uint8_t *)&local_398[52] = 0;
    *(uint64_u *)local_360 = v4;
    *(uint64_u *)&local_360[8] = 0;
    *(uint64_u *)&local_360[16] = 32;
    *(ptr_u *)&local_348[768] = local_348;
    a1->f0x81_8 = 0;
    v5 = v3;
    v6 = 1;
    v7 = 0;
    for (;;) {
        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, local_398, local_3e8, local_3f4);
        if (v8 == 0) break;
        local_3f8 = v5;
        if (v8 == 2) {
            v7 = v7 + (~v6 & 1);
        }
        v9 = *(uint32_u *)&local_3f4[4];
        v10 = *(uint32_u *)&local_3f4[8];
        local_404 = *(uint32_u *)local_3f4;
        local_400 = v9;
        local_3fc = v10;
        v11 = 0xffffffff;
        for (;;) {
            v12 = *(uint64_u *)(v2->f0x0_64 + 72);
            if (v12 != (uint64_t)class_146636e50__vf9) {
                if (v12 == (uint64_t)class_146638440__vf9) {
                    v13 = class_146638440__vf9((struct class_146638440 *)v2, local_398, local_3c8);
                } else if (v12 != (uint64_t)class_1466345d0__vf9) {
                    v13 = ((fn_t)v12)(v2, local_398, local_3c8);
                } else {
                    v13 = class_1466345d0__vf9((struct class_1466345d0 *)v2, local_398, local_3c8);
                }
            } else {
                ((__regs_t (*)(FD_ANYARGS))class_146636e50__vf9)((struct class_146636e50 *)v2, local_398, local_3c8,   &v13);
            }
            v14 = v11 + 1;
            if ((uint32_t)v13 != 0) {
                v11 = v14;
            } else {
                break;
            }
        }
        if (v11 == -1 || (*(uint32_u *)local_3f4 == 0 && *(uint32_u *)&local_3f4[4] == 0 && *(uint32_u *)&local_3f4[8] == 0)) goto continue_b23;
        v15 = *(uint64_u *)&local_360[8];
        if (v15 > 31) {
            v16 = *(uint64_u *)&local_360[16];
            if (v15 == 32) {
                *(uint64_u *)&local_360[16] = v16 << 1;
                v17 = (v16 << 4) + (v16 << 5);
                v18 = *(ptr_u *)local_360;
                if (v18 == NULL) {
                    v19 = *(ptr_u *)&g_14abcc310;
                    v20 = (void *)v19->vt->vf14__purecall(v19, local_360, v17, 0);
                } else {
                    v20 = (void *)v18->vt->vf10__purecall(v18, v17, 0);
                }
                *(ptr_u *)&local_348[768] = v20;
                memcpy(v20, local_348, 768);
                v21 = *(ptr_u *)&local_348[768];
            } else {
                v21 = *(ptr_u *)&local_348[768];
                if (v15 >= v16) {
                    *(uint64_u *)&local_360[16] = v16 << 1;
                    v22 = *(ptr_u *)&g_14abcc310;
                    v21 = (void *)v22->vt->vf11__purecall(v22, v21, (v16 << 4) + (v16 << 5));
                    *(ptr_u *)&local_348[768] = v21;
                }
            }
            v23 = *(uint64_u *)&local_360[8];
            *(uint64_u *)&local_360[8] = v23 + 1;
            v24 = (uint64_t)v21 + v23 * 24;
        } else {
            *(uint64_u *)&local_360[8] = v15 + 1;
            v24 = (uint64_t)local_348 + v15 * 24;
        }
        v25 = local_3f8;
        v26 = local_404;
        *(uint32_u *)v24 = v7;
        v27 = local_400;
        *(uint32_u *)(v24 + 4) = v25;
        *(uint32_u *)(v24 + 8) = v26;
        v28 = local_3fc;
        *(uint32_u *)(v24 + 12) = v27;
        *(uint32_u *)(v24 + 16) = v28;
        *(uint32_u *)(v24 + 20) = v14;
        v6 = 0;
    continue_b23:
        v5 = *(uint32_u *)local_398;
    }
    if (a1->f0x30_64 != 0) {
        if (a1->f0x38_64 >= 2) {
            v29 = a1->f0x28_64;
            if (v29 != 0) {
                v30 = *(ptr_u *)&g_14abcc310;
                v30->vt->vf12__purecall(v30, v29);
                a1->f0x28_64 = 0;
            }
            a1->f0x38_64 = 0;
        }
    }
    a1->f0x30_64 = 0;
    if (a1->f0x48_64 != 0) {
        if (a1->f0x50_64 >= 2) {
            v31 = a1->f0x40_64;
            if (v31 != 0) {
                v32 = *(ptr_u *)&g_14abcc310;
                v32->vt->vf12__purecall(v32, v31);
                a1->f0x40_64 = 0;
            }
            a1->f0x50_64 = 0;
        }
    }
    a1->f0x48_64 = 0;
    v33 = *(uint64_u *)&local_360[8];
    if (v33 == 0) {
        v34 = 0;
        v33 = 0;
    } else {
        v35 = 0;
        v36 = *(ptr_u *)&local_348[768];
        v37 = 0;
        v38 = 0;
        v34 = 0;
        do {
            if (v35 != *(uint32_u *)(v36 + v37)) {
                sub_1407740a0(a1, local_360, v34, v38);
                v36 = *(ptr_u *)&local_348[768];
                v33 = *(uint64_u *)&local_360[8];
                v35 = *(uint32_u *)(v36 + v37);
                v34 = v38;
            }
            v38 = v38 + 1;
            v37 = v37 + 24;
        } while (v38 < v33);
    }
    sub_1407740a0(a1, local_360, v34, v33);
    sub_14538eaf0(local_3c8);
    VCALL(&a1->f0x10_64, 6)((void *)a1 + 16, &local_3a8, local_3c8);
    v39 = local_3a8;
    v40 = (void *)a1 + 112;
    *(uint128_t *)v40 = v39;
    v41 = v_fcmp_ole32x4(v_shuffle64x2(v39, 0, 1, 3), v39);
    if ((v_shuffle32x4(v41, v41, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        *(uint128_t *)v40 = 0;
    }
    if ((uint8_t)sub_140774810(a1) != 0) {
        sub_140774320((void *)a1 + 40, (void *)a1 + 40, 1);
        *(uint32_u *)(a1->f0x28_64 + 16) = 2;
    } else {
        sub_140773310(a1);
    }
    v42 = *(ptr_u *)&local_348[768];
    if ((void *)v42 != local_348) {
        v43 = *(ptr_u *)&g_14abcc310;
        v43->vt->vf12__purecall(v43, v42);
    }
    return;
}
