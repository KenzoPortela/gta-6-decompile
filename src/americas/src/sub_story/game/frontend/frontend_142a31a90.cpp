#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400c41f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/scene/scene_140591240.h"
#include "americas/src/sub_story/game/scene/scene_140591250.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e84e0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/peds/peds_140ba7d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_1416ec600.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_142a2bcb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"

void class_146313a40::vf16(struct s_140591190_1 *a2)
{
    struct s_142a31b00_0 *v1;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140f2c1b0(&local_28);
    if (local_24 == local_28) {
        v1 = (struct s_142a31b00_0 *)this->f0x1d0_64;
        if (v1 != NULL) {
            sub_142a31b00(v1, this->f0x1c8_32);
        }
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf16(a2);
    return;
}

void sub_142a31b00(struct s_142a31b00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v21, v27, v29, v37;
    void *v2, *v7, *v10, *v16, *v25;
    uint128_t v4, v8;
    int32_t v14, v19, v20, v22, v23, v24, v28, v31, v33, v34, v35;
    struct s_142a31b00_32 *v15;
    struct s_142a31d90_0 *v17;
    struct s_142a31b00_33 *v18;
    struct s_142a31d70_0 *v26;
    struct s_142a31d70_0 *v30;
    uint8_t v32;
    uint64_t v36;

    if ((uint8_t)sub_142a31d50(a1, a2) == 0) {
        return;
    }
    v1 = a1->f0x1c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1d0_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 12) != a2) goto continue_142a31b83;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12 + 24);
                v15 = (struct s_142a31b00_32 *)a1->f0x210_64;
                if (v15 == NULL) {
                    v16 = NULL;
                } else {
                    v16 = (void *)sub_140591360(((void *)(v15->f0x8_64)));
                }
                v17 = (struct s_142a31d90_0 *)VCALL(v16, 23)(v16);
                v18 = (struct s_142a31b00_33 *)sub_1408e84e0(v16);
                if (__builtin_expect(!!(((v18 == NULL) | (v17 == NULL)) != 0), 0)) {
                    sub_142a31eb0(a1, (uint32_t)v14); return;
                }
                v19 = v18->f0x1e0_32;
                v20 = v18->f0x1e4_32;
                v21 = v18->f0x16c_32;
                v22 = ~(v19 >> 31) & v19;
                if (v21 == 0) {
                    v23 = 0;
                    v24 = v20 >= v22 ? v22 : v20;
                } else {
                    v25 = (void *)v18->f0x170_64;
                    v26 = ((struct s_14050c330_0 *)(*(ptr_u *)v25));
                    if (v26 == NULL) {
                        v27 = v21;
                        v23 = 0;
                    } else {
                        v28 = (uint32_t)sub_142a31d70(v26);
                        v29 = v18->f0x16c_32;
                        v23 = ~(v28 >> 31) & v28;
                        if (v29 == 0) {
                            v24 = v20 >= v22 ? v22 : v20;
                            goto L_b24;
                        }
                        v27 = v29;
                        v25 = (void *)v18->f0x170_64;
                    }
                    v30 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v25)) + ((uint64_t)(v27 - 1) << 3))));
                    if (v30 == NULL) {
                        v24 = v20 >= v22 ? v22 : v20;
                    } else {
                        v31 = (uint32_t)sub_142a31d70(v30) + 1;
                        v24 = ~(v31 >> 31) & v31;
                    }
                }
            L_b24:
                if (v24 <= v23) {
                    if (v24 >= v23) goto L_142a31ccc;
                    if (v14 < v22 && v14 >= v23) {
                        v32 = 0;
                        a1->f0x22d_8 = v32;
                        sub_142a31eb0(a1, (uint32_t)v14); return;
                    }
                    if (v14 <= -1) goto L_142a31ccc;
                } else if (v14 < v23) goto L_142a31ccc;
                if (__builtin_expect(!!(v14 < v24), 0)) {
                    v32 = 0;
                    a1->f0x22d_8 = v32;
                    sub_142a31eb0(a1, (uint32_t)v14); return;
                }
            L_142a31ccc:
                v32 = 1;
                v33 = v14 - (v18->f0x16c_32 >> 1);
                v34 = ~(v33 >> 31) & v33;
                v35 = v34 <= v14 ? v34 : 0;
                v36 = (uint32_t)(v35 - v23);
                if (__builtin_expect(!!(v35 != v23), 0)) {
                    if ((uint8_t)sub_14585ea20(v17) == 0) {
                        sub_142a31de0(v17, (uint32_t)v35);
                    } else {
                        sub_142a31d90(v17, (uint32_t)v35);
                    }
                    sub_142a31e30(v18, v36);
                }
                a1->f0x22d_8 = v32;
                sub_142a31eb0(a1, (uint32_t)v14); return;
            continue_142a31b83:
                v37 = (v11 - 1) & v11;
                v11 = v37;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int8_t sub_142a31d50(struct s_142a31d50_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x228_32;
    if (v1 != a2) {
        a1->f0x228_32 = a2;
    }
    return v1 != a2;
}

int32_t sub_142a31d70(struct s_142a31d70_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return sub_142a2d4f0(((void *)(a1->f0xf8_64)));
}

void sub_142a31d90(struct s_142a31d90_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 64)(v1);
    }
    v3 = v2 - 1;
    v4 = a2 < v3 ? a2 : v3;
    a1->f0x18_64 = v4;
    a1->f0x14_32 = (uint32_t)sub_142a324a0(a1, 1, v4, v2);
    return;
}

void sub_142a31de0(struct s_142a31de0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 65)(v1);
    }
    v3 = v2 - 1;
    v4 = a2 < v3 ? a2 : v3;
    a1->f0x20_64 = v4;
    a1->f0x10_32 = (uint32_t)sub_142a324a0(a1, 0, v4, v2);
    return;
}

void sub_142a31e30(struct s_142a31e30_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_141b19f00_0 *v2;
    uint8_t local_28[21];

    v1 = (void *)sub_142a32210(a1);
    if (v1 != NULL) {
        VCALL(v1, 118)(v1, a2);
    }
    if (a1->f0x1e0_32 <= a1->f0x1e4_32) {
        sub_142a32230(a1, a2); return;
    }
    v2 = (struct s_141b19f00_0 *)sub_140787a40();
    *(uint64_u *)&local_28[8] = a1->f0x1d0_64;
    *(ptr_u *)local_28 = (void *)&g_1463171c0;
    *(uint32_u *)&local_28[16] = a2;
    *(uint8_t *)&local_28[20] = 1;
    sub_141b19f00(v2, ((struct s_141b19f00_1 *)(local_28)));
    return;
}

void sub_142a31eb0(struct s_142a31eb0_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[16];
    uint8_t local_20[32];

    local_34 = a2;
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = a1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142a31f10;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142a31fc0(((struct s_140001140_32 *)(a1->f0x210_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142a31f10(struct s_142a31f10_0 *a1, struct s_142a31f10_1 *a2, uint32_t a3)
{
    struct s_142a31f10_32 *v1;
    struct s_142a31f10_33 *v2;
    uint32_t v3;
    struct s_142a31f10_35 *v4;
    uint8_t local_30[16];

    v1 = (struct s_142a31f10_32 *)a1->f0x8_64;
    v2 = (struct s_142a31f10_33 *)sub_142a2bcb0(((void *)(a2->f0xf8_64)));
    v3 = *(uint32_u *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        if (v3 != a3) {
            sub_142a320b0(((struct s_140c80c60_32 *)(a2)), 0); return;
        }
    } else if (((v3 == a3) | (v2->f0x18_32 == v3)) == 0) {
        sub_142a320b0(((struct s_140c80c60_32 *)(a2)), 0); return;
    }
    if ((uint8_t)sub_142a320b0(((struct s_140c80c60_32 *)(a2)), 1) != 0 || v1->f0x22d_8 == 1) {
        v4 = (struct s_142a31f10_35 *)sub_142a32120(((struct s_142a32120_0 *)(sub_140591360(((void *)(*(uint64_u *)(v1->f0x210_64 + 8)))))));
        if (v4 != NULL) {
            *(ptr_u *)local_30 = (void *)&g_14631bec0;
            *(ptr_u *)&local_30[8] = a2;
            sub_14530e210(((struct s_140669d40_32 *)(v4->f0x78_64)), local_30);
        }
    }
    return;
}

void sub_142a31fc0(struct s_142a31fc0_0 *a1, struct s_142a31fc0_1 *a2)
{
    struct s_142a31fc0_32 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_142a31fc0_32 *)sub_140591360(((void *)(a1->f0x8_64)));
    }
    if (v1->f0x16c_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x170_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b10;
        v4 = sub_142a32040(v3);
        if (v4 == 0) goto continue_b10;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(v4, (uint32_t)v2);
        } else {
            ((fn_t)v6)(v5, v4, (uint32_t)v2);
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < v1->f0x16c_32);
    return;
}

uint64_t sub_142a32040(void *a1)
{
    uint8_t local_14[4];

    sub_142a32080(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
}

void sub_142a32080(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975680;
    return;
}

uint64_t sub_142a32090(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782a4 : 0;
}

int8_t sub_142a320b0(struct s_142a320b0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint8_t local_38[17];

    v1 = a1->f0x1c1_8;
    if (v1 == a2) {
        return v1 != a2;
    }
    a1->f0x1c1_8 = a2;
    if (a2 == 0) {
        ((struct class_146315380 *)((struct class_146315380 *)local_38))->ctor(a1);
        *(ptr_u *)local_38 = (void *)&g_146317340;
        *(uint8_t *)&local_38[16] = 0;
    } else {
        ((struct class_146315380 *)((struct class_146315380 *)local_38))->ctor(a1);
        *(ptr_u *)local_38 = (void *)&g_146317300;
    }
    sub_140591110(((struct s_14050c330_0 *)(a1)), ((uint64_t)(local_38)));
    return v1 != a2;
}

void *sub_142a32120(struct s_142a32120_0 *a1)
{
    for (;;) {
        if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(a1)), 1) != 0) break;
        a1 = (struct s_142a32120_0 *)a1->f0x70_64;
        if (a1 == NULL) break;
    }
    return (void *)a1;
}

int8_t class_14631bec0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860aa0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a321e0(v1);
    }
    return 1;
}

void *class_14631bec0__vf1(uint64_t a1, void *a2)
{
    sub_141860aa0(a2);
    return a2;
}

void *class_14631bec0__vf2(uint64_t a1, void *a2)
{
    sub_142a321c0(a2);
    return a2;
}

void sub_142a321c0(void *a1)
{
    sub_142a321d0(a1); return;
}

void sub_142a321d0(void *a1)
{
    *(uint32_u *)a1 = 0x5846528e;
    return;
}

int8_t sub_142a321e0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a321d0(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

void *sub_142a32210(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a1, 23)(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void sub_142a32230(struct s_142a32230_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v7, v11, v13, v15, v19;
    int32_t v3, v4, v12;
    uint64_t v5, v6, v8, v9, v14, v16, v17;
    struct s_14105bca0_1 *v10;
    struct s_14105bca0_1 *v18;

    v1 = a1->f0x1ec_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = a1->f0x16c_32;
    v3 = -a2;
    v4 = v3 > -1 ? v3 : a2;
    if (a2 < 0) {
        v5 = v2 - v1;
        v6 = (uint32_t)(v4 - 1);
        v7 = (a2 > v3 ? a2 : v3) + 1;
        for (;;) {
            v8 = sub_142301ee0((uint32_t)(v5 + v6), v2);
            v9 = v6 - 1;
            v10 = (struct s_14105bca0_1 *)sub_14059a980(((struct s_14050c330_0 *)(*(uint64_u *)(a1->f0x170_64 + ((uint64_t)(uint32_t)v8 << 3)))), 0, 1);
            sub_14105b8c0(((struct s_14050c330_0 *)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v6))), 0, v10);
            v11 = v7 - 1;
            if (v11 <= 1) {
                return;
            }
            v6 = v9;
            v7 = v11;
        }
    }
    v12 = a2 > v3 ? a2 : v3;
    v13 = v1 - v12;
    v14 = (int32_t)(v2 - v4);
    v15 = v12 + 1;
    do {
        v16 = sub_142301ee0(v13, v2);
        v17 = v14 + 1;
        v18 = (struct s_14105bca0_1 *)sub_14059a980(((struct s_14050c330_0 *)(*(uint64_u *)(a1->f0x170_64 + ((uint64_t)(uint32_t)v16 << 3)))), 0, 1);
        sub_14105b8c0(((struct s_14050c330_0 *)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v14))), 0, v18);
        v19 = v15 - 1;
        v13 = v13 + 1;
        v14 = v17;
        v15 = v19;
    } while (v15 > 1);
    return;
}

void class_1463171c0::vf8(struct s_14214a090_0 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1463171c0;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_8 = this->f0x14_8;
    }
    return;
}

int8_t class_1463168c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140ba7e30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a32420(v1);
    }
    return 1;
}

void *class_1463168c0__vf1(uint64_t a1, void *a2)
{
    sub_140ba7e30(a2);
    return a2;
}

void *sub_142a323e0(uint64_t a1, void *a2)
{
    sub_142a32400(a2);
    return a2;
}

void sub_142a32400(void *a1)
{
    sub_142a32410(a1); return;
}

void sub_142a32410(void *a1)
{
    *(uint32_u *)a1 = 0xfabe9717;
    return;
}

int8_t sub_142a32420(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a32410(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)&local_14)), &local_18);
    }
    return v1;
}

int8_t class_146316740__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140ba7e40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a32420(v1);
    }
    return 1;
}

void *class_146316740__vf1(uint64_t a1, void *a2)
{
    sub_140ba7e40(a2);
    return a2;
}

float sub_142a324a0(struct s_142a324a0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v7;
    float v4, v8;
    uint128_t v5, v9;
    uint32_t v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a3 < a4 ? a3 : a4;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0.0f;
    }
    if (a2 == 0) {
        v3 = 1;
        v4 = 0.0f;
        for (;;) {
            v5 = VCALL(v1, 70)(v1, v3 - 1, a1->f0x18_64);
            v1 = (void *)a1->f0x8_64;
            v4 = as_f32((uint32_t)v5) + v4;
            v6 = as_u32(v4);
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                return as_f32(v6);
            }
            if (v3 >= v2) {
                return as_f32(v6);
            }
            v3 = v3 + 1;
        }
    } else {
        v7 = 1;
        v8 = 0.0f;
    }
    for (;;) {
        v9 = VCALL(v1, 69)(v1, a1->f0x20_64, v7 - 1);
        v1 = (void *)a1->f0x8_64;
        v8 = as_f32((uint32_t)v9) + v8;
        v6 = as_u32(v8);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return as_f32(v6);
        }
        if (v7 < v2) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return as_f32(v6);
}

void sub_142a32550(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975710;
    return;
}

uint64_t sub_142a32560(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782ac : 0;
}

uint64_t sub_142a32580(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782a8 : 0;
}

struct class_14659e650 *class_146313650__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975670));
}

struct class_146313650 *sub_142a325b0(void)
{
    struct class_146313650 *v1;

    v1 = (struct class_146313650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 8);
    if (v1 != NULL) {
        ((struct class_146313650 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a325e0(uint64_t a1, struct class_146313650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146313650 *)(a2))->ctor(); return;
}

struct class_146313650 *class_146313650::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146313650_vtbl *)((void *)&g_146313650));
    this->f0x8_64 = (uint64_t)&g_1463139b0;
    this->f0x10_64 = (uint64_t)&g_1463139c0;
    this->f0x18_64 = (uint64_t)&g_1463139d0;
    this->f0x20_64 = (uint64_t)&g_1463139e0;
    this->f0x28_64 = (uint64_t)&g_1463139f0;
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_8 = 0;
    return this;
}

struct class_146310470 *sub_142a32680(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 40));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *sub_142a326c0(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 32));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *sub_142a32700(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 24));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *sub_142a32740(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 16));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *sub_142a32780(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 8));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146313650 *class_146313650::deleting_dtor(uint32_t a2)
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t class_146313650__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a32080(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_146313650__vf4(uint64_t a1, void *a2)
{
    sub_142a32080(a2);
    return a2;
}

void class_146313650::vf16(struct s_140591190_1 *a2)
{
    struct s_142a329b0_0 *v1, *v2, *v4;
    uint32_t v3, v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_38);
    sub_140f2c1b0(&local_24);
    if (local_38 != local_24) {
        VCALL(a2, 1)(a2, &local_38);
        sub_140f2c1c0(&local_28);
        if (local_38 != local_28) {
            VCALL(a2, 1)(a2, &local_38);
            sub_140591240(&local_2c);
            if (local_38 != local_2c) {
                VCALL(a2, 1)(a2, &local_38);
                sub_140591250(&local_30);
                if (local_38 != local_30) {
                    if (this->f0x1d8_8 == 1) {
                        VCALL(a2, 1)(a2, &local_38);
                        sub_141860ad0(&local_34);
                        if (local_38 == local_34) {
                            v1 = (struct s_142a329b0_0 *)this->f0x1d0_64;
                            if (v1 != NULL) {
                                sub_142a32a00(v1, this->f0x1c8_32);
                            }
                        }
                    }
                } else {
                    this->f0x1d8_8 = 0;
                }
            } else {
                this->f0x1d8_8 = 1;
            }
        } else {
            v2 = (struct s_142a329b0_0 *)this->f0x1d0_64;
            if (v2 != NULL) {
                v3 = this->f0x1c8_32;
                if (v3 != 0) {
                    sub_142a329b0(v2, v3);
                }
            }
        }
    } else {
        v4 = (struct s_142a329b0_0 *)this->f0x1d0_64;
        if (v4 != NULL) {
            v5 = this->f0x1c8_32;
            if (v5 != 0) {
                sub_142a329a0(v4, v5);
            }
        }
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf16(a2);
    return;
}

void sub_142a329a0(struct s_142a32ae0_0 *a1, uint32_t a2)
{
    sub_142a32ae0(a1, a2); return;
}

void sub_142a329b0(struct s_142a329b0_0 *a1, uint32_t a2)
{
    struct s_142a329b0_32 *v1;

    if (a1->f0x228_32 == a2) {
        a1->f0x22c_16 = 1;
        v1 = (struct s_142a329b0_32 *)sub_14076bf80(((struct s_14050c330_0 *)(a1)));
        if (v1 != NULL) {
            sub_14076bfc0(v1->f0x12e4_32, ((void *)(v1->f0x12f8_64)), a1->f0x130_32, 1); return;
        }
    }
    return;
}

void sub_142a32a00(struct s_142a32a00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1->f0x228_32 != a2 || a1->f0x210_64 == 0 || a1->f0x22d_8 != 1) {
        return;
    }
    v1 = a1->f0x1c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1d0_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 12) != a2) goto continue_142a32a90;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_142a31eb0(a1, *(uint32_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12 + 24)); return;
            continue_142a32a90:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142a32ae0(struct s_142a32ae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if ((uint8_t)sub_142a31d50(a1, a2) == 0) {
        return;
    }
    a1->f0x22d_8 = 0;
    v1 = a1->f0x1c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1d0_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 12) != a2) goto continue_142a32b62;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_142a32bc0(((struct s_142a32bc0_0 *)(a1)), *(uint32_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12 + 20)); return;
            continue_142a32b62:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142a32bc0(struct s_142a32bc0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[32];
    uint8_t local_30[32];

    local_54 = a2;
    v1 = (void *)sub_140591360(((void *)(*(uint64_u *)(a1->f0x220_64 + 8))));
    *(ptr_u *)local_30 = &local_58;
    *(ptr_u *)&local_30[8] = &local_54;
    *(ptr_u *)&local_30[16] = a1;
    *(ptr_u *)&local_30[24] = v1;
    *(ptr_u *)local_50 = local_30;
    local_58 = 0;
    *(ptr_u *)&local_50[8] = (void *)sub_142a32c40;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14059c060(v1, ((uint64_t)(local_50)));
    return;
}

uint64_t sub_142a32c40(struct s_142a32c40_0 *a1, void *a2)
{
    struct s_142a320b0_0 *v1;
    struct s_140591110_0 *v2;
    uint8_t local_20[16];

    v1 = (struct s_142a320b0_0 *)sub_142a32cc0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)a1->f0x0_64 != *(uint32_u *)a1->f0x8_64) {
        sub_142a320b0(v1, 0);
    } else if ((uint8_t)sub_142a320b0(v1, 1) != 0) {
        v2 = (struct s_140591110_0 *)sub_142a32120(((struct s_142a32120_0 *)(a1->f0x18_64)));
        if (v2 != NULL) {
            *(ptr_u *)local_20 = (void *)&g_14631bec0;
            *(ptr_u *)&local_20[8] = v1;
            sub_140591110(v2, ((uint64_t)(local_20)));
        }
    }
    v1 = (struct s_142a320b0_0 *)a1->f0x0_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return (uint64_t)v1;
}

void *sub_142a32cc0(void *a1)
{
    uint8_t local_14[4];

    sub_142a32550(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

struct class_14659e650 *class_146313280__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975610));
}

struct class_146313280 *sub_142a32d10(void)
{
    struct class_146313280 *v1;

    v1 = (struct class_146313280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(560, 8);
    if (v1 != NULL) {
        ((struct class_146313280 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a32d40(uint64_t a1, struct class_146313280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146313280 *)(a2))->ctor(); return;
}

void sub_142a32d50(uint64_t a1, struct s_142a32d60_0 *a2)
{
    sub_142a32d60(a2); return;
}

void sub_142a32d60(struct s_142a32d60_0 *a1)
{
    void *v1, *v2, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22;
    uint32_t v4;
    uint64_t v5, v6;
    uint64_t local_20;

    v1 = (void *)a1->f0x220_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x218_16);
    }
    a1->f0x220_64 = 0;
    v2 = (void *)a1->f0x210_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x208_16);
    }
    a1->f0x210_64 = 0;
    a1->f0x1f0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x200_64)));
    a1->f0x1d8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x1e8_64)));
    v3 = (void *)a1->f0x1d0_64;
    v4 = a1->f0x1c8_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 208;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 208;
        } while (v5 != v6);
        v3 = (void *)a1->f0x1d0_64;
    }
    a1->f0x1cc_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fd9d80(local_20);
    a1->f0x1d0_64 = 0;
    a1->f0x1c8_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x1d0_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)a1))->dtor();
    return;
}

struct class_146313280 *class_146313280::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146313280_vtbl *)((void *)&g_146313280));
    this->f0x8_64 = (uint64_t)&g_1463135e0;
    this->f0x10_64 = (uint64_t)&g_1463135f0;
    this->f0x18_64 = (uint64_t)&g_146313600;
    this->f0x20_64 = (uint64_t)&g_146313610;
    this->f0x28_64 = (uint64_t)&g_146313620;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1d8_64 = (uint64_t)&g_146317120;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x1f0_64 = (uint64_t)&g_146317120;
    this->f0x210_64 = 0;
    this->f0x220_64 = 0;
    this->f0x226_64 = 0;
    return this;
}

struct s_142a32d60_0 *sub_142a32ff0(void *a1, uint32_t a2)
{
    struct s_142a32d60_0 *v1;

    v1 = ((struct s_142a32d60_0 *)(((char *)(a1)) - 40));
    sub_142a32d60(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    return v1;
}

struct s_142a32d60_0 *sub_142a33030(void *a1, uint32_t a2)
{
    struct s_142a32d60_0 *v1;

    v1 = ((struct s_142a32d60_0 *)(((char *)(a1)) - 32));
    sub_142a32d60(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    return v1;
}

struct s_142a32d60_0 *sub_142a33070(void *a1, uint32_t a2)
{
    struct s_142a32d60_0 *v1;

    v1 = ((struct s_142a32d60_0 *)(((char *)(a1)) - 24));
    sub_142a32d60(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    return v1;
}

struct s_142a32d60_0 *sub_142a330b0(void *a1, uint32_t a2)
{
    struct s_142a32d60_0 *v1;

    v1 = ((struct s_142a32d60_0 *)(((char *)(a1)) - 16));
    sub_142a32d60(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    return v1;
}

struct s_142a32d60_0 *sub_142a330f0(void *a1, uint32_t a2)
{
    struct s_142a32d60_0 *v1;

    v1 = ((struct s_142a32d60_0 *)(((char *)(a1)) - 8));
    sub_142a32d60(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    return v1;
}

struct class_146313280 *class_146313280::deleting_dtor(uint32_t a2)
{
    sub_142a32d60(((struct s_142a32d60_0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_146313280__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a33d00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_146313280__vf4(uint64_t a1, void *a2)
{
    sub_142a33d00(a2);
    return a2;
}

int32_t class_146313280__vf6(void)
{
    return 560;
}

void class_146313280::vf16(struct s_140591190_1 *a2)
{
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140591240(&local_28);
    if (local_24 == local_28) {
        sub_142a33570(this);
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf16(a2);
    return;
}

void class_146313280::vf25()
{
    void *v1, *v3;
    int32_t v2;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    if (this->f0x22c_8 != 1) {
        return;
    }
    v1 = (void *)sub_140591360(((void *)(*(uint64_u *)(this->f0x210_64 + 8))));
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142a33540;
    local_40 = (uint64_t)&local_44;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_44 = 0xffffffff;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14059c060(v1, ((uint64_t)(local_38)));
    v2 = local_44;
    if (v2 == -1) {
        return;
    }
    v3 = (void *)this->f0x1d0_64;
    v4 = this->f0x1c8_32 << 4;
    v5 = v4;
    for (;;) {
    continue_b3:
        if (v4 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v4 == v7) {
                    v6 = v4;
                    break;
                }
                v6 = v7;
            }
        }
        if ((v5 & 0xf) * 12 + (uint64_t)(v5 >> 4) * 208 == (v6 & 0xf) * 12 + (uint64_t)(v6 >> 4) * 208) break;
        v8 = v5;
        v9 = v8;
        for (;;) {
            v10 = v9 - 1;
            if (v9 == 0) {
                v11 = 0;
                break;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 208 + (v10 & 0xf)))) {
                v11 = v10;
                break;
            }
            v9 = v10;
        }
        for (;;) {
            v12 = v8 - 1;
            if (v8 == 0) {
                v13 = 0;
                break;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 208 + (v12 & 0xf)))) {
                v13 = v12;
                break;
            }
            v8 = v12;
        }
        if (*(int32_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12 + 24) <= v2) {
            ((void (*)(FD_ANYARGS))sub_142a32ae0)(this, *(uint32_u *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v11 & 0xf) * 12 + 16), 0);
            break;
        }
        for (;;) {
            v14 = v5 - 1;
            if (v5 == 0) break;
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf)))) {
                v5 = v14;
                goto continue_b3;
            }
            v5 = v14;
        }
        v5 = 0;
    }
    this->f0x22c_8 = 0;
    return;
}

void class_146313280::vf51()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = this->f0x1c8_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1d0_64;
        v3 = (uint64_t)v1 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    this->f0x1cc_32 = 0;
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 536)), 0);
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 520)), 0); return;
}

int32_t sub_142a33540(void *a1, struct s_142a33540_1 *a2)
{
    uint64_t v1;

    v1 = sub_140c80c60(a2);
    if ((uint8_t)v1 != 0) {
        v1 = sub_142a2d4f0(((void *)(a2->f0xf8_64)));
        *(uint32_u *)*(uint64_u *)a1 = v1;
    }
    return v1;
}

void sub_142a33570(struct class_146313280 *a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140591360(sub_1411cf280(((struct s_14050c330_0 *)(a1)), ((char *)((void *)a1)) + 472))));
    if (v1 != 0) {
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 520)), ((void *)(v1 + 216)));
        sub_142a33600(a1);
    }
    v2 = ((uint64_t)(sub_140591360(sub_1411cf280(((struct s_14050c330_0 *)(a1)), ((char *)((void *)a1)) + 496))));
    if (v2 == 0) {
        return;
    }
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 536)), ((void *)(v2 + 216)));
    sub_142a33650(a1); return;
}

void sub_142a33600(struct class_146313280 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142a33bb0;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142a31fc0(((struct s_140001140_32 *)(a1->f0x210_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142a33650(struct class_146313280 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142a336b0;
    local_30 = (uint64_t)a1;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14059c060(sub_140591360(((void *)(*(uint64_u *)(a1->f0x220_64 + 8)))), ((uint64_t)(local_28)));
    return;
}

uint64_t sub_142a336b0(void *a1, struct s_142a33830_0 *a2)
{
    struct s_142a336b0_32 *v1;
    struct s_142a336b0_33 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v23, v25, v26;
    void *v5, *v10, *v13, *v18, *v20, *v21, *v22;
    uint128_t v7, v11;
    uint64_t v17, v19, v24, v27, v28;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = ((struct s_1416ec790_32 *)(*(ptr_u *)a1));
    v2 = (struct s_142a336b0_33 *)sub_142a32cc0(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    if (v2->f0x1d0_64 != 0) {
        return (uint64_t)v2;
    }
    sub_142a33820(v2, v1);
    v3 = v2->f0x1c8_32;
    local_44 = v3;
    v4 = v1->f0x1c8_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x1d0_64;
        v6 = v4 - 1;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = v3 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 208;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) != v3) goto continue_142a33757;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) goto break_b13;
                    v17 = v15 & 0xf;
                    v18 = ((char *)(v5)) + (uint64_t)(v16 >> 4) * 208;
                    v19 = sub_142a33830(a2);
                    v20 = ((char *)(v18)) + v17 * 12;
                    v21 = ((char *)(v20)) + 20;
                    *(uint32_u *)v21 = v19;
                    v22 = ((char *)(v20)) + 24;
                    if (*(uint32_u *)v22 != -1) {
                        return v19;
                    }
                    *(uint32_u *)v22 = v2->f0x1cc_32;
                    return (uint64_t)v21;
                continue_142a33757:
                    v23 = (v14 - 1) & v14;
                    v14 = v23;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b13:
    v24 = sub_142a33830(a2);
    v25 = v2->f0x1cc_32;
    v2 = (struct s_142a336b0_33 *)sub_142a33880(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 456)), ((uint64_t)(local_40)), ((uint64_t)(&local_44)));
    if (*(uint8_t *)&local_40[16] == 1) {
        v26 = *(uint32_u *)&local_40[12];
        v27 = v26 & 0xf;
        v28 = (uint64_t)(v26 >> 4) * 208 + *(uint64_u *)local_40 + v27 * 12;
        *(uint32_u *)(v28 + 16) = v3;
        *(uint32_u *)(v28 + 20) = v24;
        *(uint32_u *)(((char *)((void *)(v28 + 20))) + 4) = v25;
        v2 = (struct s_142a336b0_33 *)(v27 * 3);
    }
    return (uint64_t)v2;
}

void sub_142a33820(struct s_142a33820_0 *a1, void *a2)
{
    a1->f0x1d0_64 = (uint64_t)a2;
    return;
}

int32_t sub_142a33830(struct s_142a33830_0 *a1)
{
    struct s_142a33830_32 *v1;
    struct s_142a33830_33 *v2;
    uint32_t v3;

    v1 = (struct s_142a33830_32 *)sub_142a2bcb0(((void *)(a1->f0xf8_64)));
    if (v1 == NULL) {
        v2 = (struct s_142a33830_33 *)a1->f0x70_64;
        if (v2 != NULL) {
            return sub_1405918f0(v2->f0x16c_32, ((void *)(v2->f0x170_64)), a1);
        }
        v3 = 0xffffffff;
    } else {
        v3 = v1->f0x18_32;
    }
    return v3;
}

int32_t sub_142a33880(struct s_142a33880_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v27, v28, v30, v47, v48, v52;
    void *v2, *v9, *v12, *v26, *v41, *v42, *v44, *v45, *v46, *v50, *v54;
    uint8_t v7;
    uint128_t v10, v51;
    struct s_142a33880_32 *v20;
    struct s_142a33880_33 *v29;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49, v53;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) != v6) goto continue_142a3392d;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        v20 = (struct s_142a33880_32 *)local_70;
                        v20->f0x8_32 = v15;
                        v20->f0xc_32 = v17;
                        v20->f0x0_64 = (uint64_t)v2;
                        v20->f0x10_8 = 0;
                        return v17;
                    continue_142a3392d:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v9)) + v24) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x8_64;
                if (v25 == v27) {
                    v17 = v25;
                } else {
                    v17 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) break;
                        v28 = v17 + 1;
                        if (v27 == v28) {
                            v17 = v27;
                            break;
                        }
                        v17 = v28;
                    }
                }
                v29 = (struct s_142a33880_33 *)local_70;
                v29->f0x0_64 = (uint64_t)v26;
                v29->f0x8_32 = v27;
                v29->f0xc_32 = v17;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v23;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 208;
        sub_144fc9930(local_68, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 208;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 208 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = ((char *)(v41)) + 16;
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (void *)a1->f0x8_64;
                    v46 = ((char *)(v42)) + v43 * 12;
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = ((char *)(v45)) + v49 * 208;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                    v54 = ((char *)(v50)) + v53 * 12;
                    *(uint32_u *)(((char *)(v54)) + 24) = *(uint32_u *)(((char *)(v46)) + 8);
                    *(uint64_u *)(((char *)(v54)) + 16) = *(uint64_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = ((char *)(v41)) + 208;
            } while ((uint64_t)v41 != v40);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return v17;
}

void sub_142a33bb0(void *a1, struct s_142a33bb0_1 *a2)
{
    struct s_142a33bb0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v18, v20;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16, v17, v19, v21;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (__builtin_expect(!!(a2->f0x1d0_64 != 0), 0)) {
        return;
    }
    v1 = ((struct s_1416ec790_32 *)(*(ptr_u *)a1));
    sub_142a33820(a2, v1);
    v2 = a2->f0x1c8_32;
    local_4c = v2;
    v3 = v1->f0x1c8_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x1d0_64;
        v5 = v3 - 1;
        v6 = (uint8_t)v2 & 0x7f;
        v7 = v2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) != v2) goto continue_142a33c45;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b11;
                    v16 = v14 & 0xf;
                    v17 = v15 >> 4;
                    *(uint32_u *)(((char *)(v4)) + v17 * 208 + v16 * 12 + 24) = (uint32_t)sub_142a33830(((struct s_14050c330_0 *)(a2)));
                    return;
                continue_142a33c45:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b11:
    v19 = (uint32_t)sub_142a33830(((struct s_14050c330_0 *)(a2)));
    sub_142a33880(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 456)), ((uint64_t)(local_48)), ((uint64_t)(&local_4c)));
    if (*(uint8_t *)&local_48[16] == 1) {
        v20 = *(uint32_u *)&local_48[12];
        v21 = (uint64_t)(v20 >> 4) * 208 + *(uint64_u *)local_48 + (uint64_t)(v20 & 0xf) * 12;
        *(uint32_u *)(v21 + 16) = v2;
        *(uint64_u *)(v21 + 20) = (v19 << 32) | 0xffffffff;
    }
    return;
}

void sub_142a33d00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975620;
    return;
}
