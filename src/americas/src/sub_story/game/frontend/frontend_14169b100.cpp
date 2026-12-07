#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/camera/camera_140e9df00.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/control/control_1412c5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/frontend/frontend_142085c50.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/frontend/frontend_145797e90.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458580a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"

int32_t sub_14169b100(uint64_t a1)
{
    uint64_t v1, v11, v12, v13;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint16_t v10;
    uint8_t local_170[12];
    uint8_t local_160[48];
    uint64_t local_130;
    uint8_t local_128[264];

    *(uint64_u *)local_170 = 0;
    *(uint32_u *)&local_170[8] = 0;
    *(uint8_t *)&local_160[23] = 0;
    *(uint32_u *)&local_160[44] = 0;
    *(uint128_u *)local_160 = 0;
    *(uint32_u *)&local_160[16] = 0;
    v1 = sub_144fb5bf0(((void *)(a1)), 0xffffffff);
    local_130 = v1;
    sub_141b83c60(((struct s_140a9d040_1 *)(&g_1492d8278)), &local_130);
    memset(local_128, 0, 260);
    if (__builtin_expect(!!(strchr(((void *)(a1)), 46) != 0), 0)) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, ((void *)(a1)));
        a1 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb10(v2, ((void *)(a1)), ((void *)("zmt"))) == 0), 0)) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, ((void *)(a1)), ((void *)("meta"))) != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, ((void *)(a1)), ((void *)("pso.meta"))) != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, ((void *)(a1)), ((void *)("xml"))) != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, ((void *)(a1)), ((void *)("json"))) != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, ((void *)(a1)), ((void *)(&g_14678d1bb))) == 0) {
                            v9 = 0;
                            goto L_b5;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if (__builtin_expect(!!((uint8_t)sub_145797e90(((void *)(a1)), v4, ((uint64_t)(local_170))) == 0), 0)) {
        v9 = 0;
    } else {
        sub_14169b8a0(((struct s_14169b8a0_0 *)(*(uint64_u *)&g_1492d8270)), ((struct s_140040120_33 *)(local_170)));
        sub_14169b5a0();
        v9 = (a1 & 0xffffffffffffff00) | 1;
    }
L_b5:
    sub_144fb0750(((void *)(v1)));
    sub_145ae9430(((struct s_1400f1680_0 *)(local_160)));
    v10 = *(uint16_u *)&local_170[10];
    if (v10 == 0) {
        return v9;
    }
    v11 = *(uint64_u *)local_170;
    v12 = (uint64_t)v10 * 3392;
    v13 = 0;
    do {
        sub_14169b300(((struct s_14169b300_0 *)(v11 + v13)));
        v13 = v13 + 3392;
    } while (v12 != v13);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    return v9;
}

void sub_14169b300(struct s_14169b300_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v8, v10, v11, v12;
    struct s_1401a1250_0 *v3;
    struct s_14169b300_32 *v4;
    uint16_t v5, v9;
    struct s_14169b4c0_0 *v6, *v7;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_1401a1250_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 32)));
            if (v3 != NULL) {
                sub_1401a1250(v3);
                v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8318));
                sub_14551cc70(v4, v3);
                if (v4->f0x18_64 != 0) {
                    sub_140189080(v4, v3);
                }
            }
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) break;
        }
    }
    a1->f0x18_64 = 32;
    v5 = a1->f0x12_16;
    v6 = (struct s_14169b4c0_0 *)a1->f0x8_64;
    if (v5 != 0) {
        v7 = v6;
        v8 = (uint64_t)v5 * 56;
        do {
            sub_14169b4c0(v7);
            v7 = ((struct s_14169b4c0_0 *)(((char *)((void *)v7)) + 56));
            v8 = v8 - 56;
        } while (v8 != 0);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 3168)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2976)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2784)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2592)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2400)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2208)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2016)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1824)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1632)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1440)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1248)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1056)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 864)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 672)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 480)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 288)))->dtor();
    a1->f0x18_64 = 32;
    v9 = a1->f0x12_16;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        return;
    }
    v10 = a1->f0x8_64;
    v11 = (uint64_t)v9 * 56;
    v12 = 0;
    do {
        sub_14169b4c0(((struct s_14169b4c0_0 *)(v10 + v12)));
        v12 = v12 + 56;
    } while (v11 != v12);
    if (v10 != 0) {
        sub_144d9c130(v10); return;
    }
    return;
}

void sub_14169b4c0(struct s_14169b4c0_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_14169b4c0_32 *v2;
    uint16_t v3;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8310));
        sub_1455060a0(v2, ((void *)(v1)));
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, ((void *)(v1)));
        }
        a1->f0x28_64 = 0;
    }
    v3 = a1->f0x12_16;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = a1->f0x8_64;
    v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
    v6 = 0;
    do {
        sub_14169b550(((struct s_140001830_35 *)(v4 + v6)));
        v6 = v6 + 24;
    } while (v5 != v6);
    if (v4 != 0) {
        sub_144d9c130(v4); return;
    }
    return;
}

void sub_14169b550(struct s_14169b550_0 *a1)
{
    uint64_t v1;
    struct s_14169b550_32 *v2;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8178));
        sub_14551cc70(v2, ((void *)(v1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
        a1->f0x10_64 = 0;
    }
    return;
}

uint64_t sub_14169b5a0(void)
{
    struct s_14169b5a0_32 *v1;
    uint64_t v2, v3, v5, v9, v11, v12, v13;
    void *v4;
    struct s_14169b5a0_33 *v6;
    uint32_t v7, v8, v10;
    struct s_14169b5a0_34 *v14;

    sub_1458580a0(((struct s_1400f1680_0 *)(*(uint64_u *)&g_1492d8270 + 16)));
    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1492d8270));
    if (v1->f0x8_16 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x0_64 + v2);
        v5 = sub_14169b6b0(((struct s_1400ffb50_32 *)(v4)));
        v6 = ((struct s_14072fac0_0 *)(*(ptr_u *)&g_1492d8270));
        if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
            sub_143c58390(((struct s_14019d290_2 *)(v6)), (uint32_t)v3);
        } else {
            v7 = *(uint32_u *)v4;
            v8 = v6->f0x18_32;
            if (v8 == 0) {
                sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)v6)) + 16)));
                v9 = v6->f0x18_32;
            } else {
                v9 = v8;
            }
            v10 = v6->f0x20_32 + 1;
            v6->f0x20_32 = v10;
            if (__builtin_expect(!!(v10 == (uint32_t)v9 && v6->f0x27_8 != 0), 0)) {
                v11 = sub_1400f6200(v9);
                sub_141b0f0f0(((struct s_1400f1680_0 *)(((char *)((void *)v6)) + 16)), (uint32_t)v11);
                v9 = v6->f0x18_32;
            }
            v12 = v6->f0x10_64 + ((uint64_t)(v7 % (uint32_t)v9) << 3);
            v13 = *(uint64_u *)v12;
            v14 = (struct s_14169b5a0_34 *)sub_144f97130(24);
            if (v14 != NULL) {
                v14->f0x0_32 = v7;
                v14->f0x8_64 = (uint64_t)v4;
                v14->f0x10_64 = v13;
            }
            *(ptr_u *)v12 = v14;
        }
        v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1492d8270));
        v3 = v3 + 1;
        v2 = v2 + 3392;
    } while (v3 < v1->f0x8_16);
    return (uint64_t)v1;
}

int8_t sub_14169b6b0(struct s_14169b6b0_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 56 - 56;
        v4 = v1;
        for (;;) {
            if ((uint8_t)sub_14169b720(((struct s_14169b720_0 *)(a1->f0x8_64 + v3))) == 0) {
                sub_143c58190(((struct s_140040120_33 *)(((char *)((void *)a1)) + 8)), (uint16_t)(v4 - 1));
            }
            if (v4 > 1) {
                v3 = v3 - 56;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
        v2 = a1->f0x10_16 != 0;
    }
    return v2;
}

int8_t sub_14169b720(struct s_14169b720_0 *a1)
{
    uint64_t v1, v6, v9, v11, v13;
    uint16_t v2, v4, v8;
    int64_t v3, v5;
    int32_t v7, v10, v12;

    v1 = sub_14169b840(a1->f0x18_32);
    a1->f0x20_64 = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2;
    v4 = (uint64_t)v2 - 1;
    for (;;) {
        v5 = v3 - 1;
        v6 = v4;
        if ((uint8_t)sub_14169b7f0(((struct s_140072420_39 *)(v5 * 24 + a1->f0x8_64))) != 0) goto continue_b4;
        v7 = (uint32_t)a1->f0x10_16 - 1;
        if (v7 <= (uint16_t)v5) {
            v8 = v7;
        } else {
            v9 = (v6 << 3) + (v6 << 4);
            do {
                v10 = (uint32_t)v6 + 1;
                v11 = a1->f0x8_64 + v9;
                *(uint64_u *)(v11 + 16) = *(uint64_u *)(v11 + 40);
                *(uint128_u *)v11 = *(uint128_u *)(v11 + 24);
                v12 = (uint32_t)a1->f0x10_16 - 1;
                v6 = (uint32_t)v10;
                v9 = v9 + 24;
            } while (v12 > v10);
            v8 = v12;
        }
        a1->f0x10_16 = v8;
    continue_b4:
        if (v3 > 1) {
            v3 = v5;
            v4 = (uint32_t)v4 - 1;
        } else {
            break;
        }
    }
    if (a1->f0x10_16 != 0) {
        v13 = sub_14169b870(a1->f0x1c_32);
        a1->f0x30_64 = v13;
        return v13 != 0;
    }
    return 0;
}

int8_t sub_14169b7f0(struct s_14169b7f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14169b810(a1->f0x4_32);
    a1->f0x8_64 = v1;
    return v1 != 0;
}

uint64_t sub_14169b810(uint32_t a1)
{
    struct s_14169b810_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1492d8180));
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = ((char *)(v3)) + 284;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

uint64_t sub_14169b840(uint32_t a1)
{
    struct s_14169b840_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_147c2ee68));
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = ((char *)(v3)) + 648;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

uint64_t sub_14169b870(uint32_t a1)
{
    struct s_14169b870_32 *v1;
    int16_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1492d82e8));
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

void sub_14169b8a0(struct s_14169b8a0_0 *a1, struct s_14169b8a0_1 *a2)
{
    uint16_t v1, v7, v20, v36;
    uint64_t v2, v3, v4, v6, v14, v15, v18, v21, v22, v23, v28, v32, v37, v38, v39, v45, v46, v47, v51;
    void *v5, *v8, *v9, *v11, *v12, *v13, *v16, *v17, *v19, *v24, *v26, *v29, *v31, *v33, *v34, *v35,
        *v40, *v42, *v44, *v48, *v49;
    uint32_t v10, v25, v41;
    int32_t v27, v43;
    v256_t v30, v50;
    uint64_t local_88;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    sub_142085c50(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
    if (a2->f0x8_16 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    v3 = 464;
    v4 = 0;
    do {
        v5 = (void *)a2->f0x0_64;
        v6 = v2 * 3392;
        v7 = a1->f0x8_16;
        if (v7 != 0) {
            v8 = ((char *)(v5)) + v6;
            v9 = (void *)a1->f0x0_64;
            v10 = *(uint32_u *)v8;
            v11 = ((char *)(v8)) + 32;
            v12 = ((char *)(v8)) + 3376;
            v13 = ((char *)(v8)) + 8;
            v14 = (uint64_t)v7 * 3392;
            local_88 = (uint64_t)v12;
            v15 = 0;
            v16 = ((char *)(v9)) + 464;
            for (;;) {
                v17 = ((char *)(v9)) + v15;
                if (*(uint32_u *)v17 == v10) break;
                v15 = v15 + 3392;
                if (__builtin_expect(!!(v14 == v15), 0)) {
                    v18 = v7;
                    v5 = (void *)a2->f0x0_64;
                    goto L_b9;
                }
                v16 = ((char *)(v16)) + 3392;
            }
            *(uint32_u *)v17 = *(uint32_u *)v8;
            if (v17 != v8) {
                v19 = ((char *)(v17)) + 8;
                *(uint32_u *)(((char *)(v17)) + 4) = *(uint32_u *)(((char *)(v8)) + 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v17)) + 16) != *(uint16_u *)(((char *)(v8)) + 16)), 0)) {
                    v20 = *(uint16_u *)(((char *)(v17)) + 18);
                    if (v20 != 0) {
                        v21 = *(uint64_u *)v19;
                        v22 = (uint64_t)v20 * 56;
                        v23 = 0;
                        do {
                            sub_14169b4c0(((struct s_14169b4c0_0 *)(v21 + v23)));
                            v23 = v23 + 56;
                        } while (v22 != v23);
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                    }
                }
                sub_1413a1940(((struct s_1413a1940_0 *)(v19)), ((struct s_1413a1940_1 *)(v13)));
                v24 = ((char *)(v17)) + 28;
                *(uint32_u *)v24 = 0;
                v25 = *(uint32_u *)(((char *)(v8)) + 28);
                if (v25 != 0) {
                    v26 = ((char *)(v17)) + 24;
                    if (*(uint32_u *)v26 < v25) {
                        *(uint32_u *)v26 = v25;
                    }
                    memcpy(((char *)(v17)) + 32, v11, (uint64_t)v25 << 3);
                    *(uint32_u *)v24 = v25;
                }
                v27 = *(uint32_u *)(((char *)(v8)) + 3360);
                *(uint32_u *)(((char *)(v17)) + 3360) = v27;
                if (v27 != 0) {
                    v28 = ((int64_t)v27 << 6) + ((int64_t)v27 << 7);
                    v29 = ((char *)(v5)) + v3;
                    for (;;) {
                        *(v256_u *)(((char *)(v16)) - 160) = *(v256_u *)(((char *)(v29)) - 160);
                        *(uint128_t *)(((char *)(v16)) - 128) = *(uint128_t *)(((char *)(v29)) - 128);
                        *(uint64_u *)(((char *)(v16)) - 115) = *(uint64_u *)(((char *)(v29)) - 115);
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v16)) - 104)), ((struct s_1400028d0_0 *)(((char *)(v29)) - 104)));
                        *(uint64_u *)(((char *)(v16)) - 80) = *(uint64_u *)(((char *)(v29)) - 80);
                        *(uint64_u *)(((char *)(v16)) - 64) = *(uint64_u *)(((char *)(v29)) - 64);
                        v30 = *(v256_u *)(((char *)(v29)) - 48);
                        *(v256_u *)(((char *)(v16)) - 35) = *(v256_u *)(((char *)(v29)) - 35);
                        *(v256_u *)(((char *)(v16)) - 48) = v30;
                        v31 = ((char *)(v29)) + 192;
                        *(uint128_t *)v16 = *(uint128_t *)v29;
                        v16 = ((char *)(v16)) + 192;
                        v32 = v28 - 192;
                        if (v28 == 192) break;
                        v28 = v32;
                        v29 = v31;
                    }
                }
            }
            *(uint32_u *)(((char *)(v17)) + 3384) = *(uint32_u *)(((char *)(v8)) + 3384);
            *(uint64_u *)(((char *)(v17)) + 3376) = *(uint64_u *)v12;
            goto continue_b29;
        }
        v18 = 0;
        v9 = (void *)a1->f0x0_64;
    L_b9:
        v33 = ((char *)(v5)) + v6;
        a1->f0x8_16 = v18 + 1;
        v34 = ((char *)(v9)) + (uint64_t)(uint16_t)v18 * 3392;
        *(uint32_u *)v34 = *(uint32_u *)v33;
        if (v34 != v33) {
            v35 = ((char *)(v34)) + 8;
            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
            if (*(uint16_u *)(((char *)(v34)) + 16) != *(uint16_u *)(((char *)(v33)) + 16)) {
                v36 = *(uint16_u *)(((char *)(v34)) + 18);
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    v37 = *(uint64_u *)v35;
                    v38 = (uint64_t)v36 * 56;
                    local_88 = v37;
                    v39 = 0;
                    do {
                        sub_14169b4c0(((struct s_14169b4c0_0 *)(v37 + v39)));
                        v39 = v39 + 56;
                    } while (v38 != v39);
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                }
            }
            sub_1413a1940(((struct s_1413a1940_0 *)(v35)), ((struct s_1413a1940_1 *)(((char *)(v33)) + 8)));
            v40 = ((char *)(v34)) + 28;
            *(uint32_u *)v40 = 0;
            v41 = *(uint32_u *)(((char *)(v33)) + 28);
            if (v41 != 0) {
                v42 = ((char *)(v34)) + 24;
                if (*(uint32_u *)v42 < v41) {
                    *(uint32_u *)v42 = v41;
                }
                memcpy(((char *)(v34)) + 32, ((char *)(v33)) + 32, (uint64_t)v41 << 3);
                *(uint32_u *)v40 = v41;
            }
            v43 = *(uint32_u *)(((char *)(v33)) + 3360);
            *(uint32_u *)(((char *)(v34)) + 3360) = v43;
            if (__builtin_expect(!!(v43 != 0), 0)) {
                v44 = ((char *)(v5)) + v4;
                v45 = ((int64_t)v43 << 6) + ((int64_t)v43 << 7);
                local_88 = -v45;
                v46 = 464;
                v47 = 360;
                for (;;) {
                    v48 = ((char *)(v44)) + v46;
                    v49 = ((char *)(v34)) + v46;
                    *(v256_u *)(((char *)(v49)) - 160) = *(v256_u *)(((char *)(v48)) - 160);
                    *(uint128_t *)(((char *)(v49)) - 128) = *(uint128_t *)(((char *)(v48)) - 128);
                    *(uint64_u *)(((char *)(v49)) - 115) = *(uint64_u *)(((char *)(v48)) - 115);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v34)) + v47)), ((struct s_1400028d0_0 *)(((char *)(v44)) + v47)));
                    v47 = v47 + 192;
                    *(uint64_u *)(((char *)(v49)) - 80) = *(uint64_u *)(((char *)(v48)) - 80);
                    *(uint64_u *)(((char *)(v49)) - 64) = *(uint64_u *)(((char *)(v48)) - 64);
                    v50 = *(v256_u *)(((char *)(v48)) - 48);
                    *(v256_u *)(((char *)(v49)) - 35) = *(v256_u *)(((char *)(v48)) - 35);
                    *(v256_u *)(((char *)(v49)) - 48) = v50;
                    *(uint128_t *)v49 = *(uint128_t *)v48;
                    v51 = v46 + 192;
                    if (v46 - v45 == 272) break;
                    v46 = v51;
                }
            }
        }
        *(uint32_u *)(((char *)(v34)) + 3384) = *(uint32_u *)(((char *)(v33)) + 3384);
        *(uint64_u *)(((char *)(v34)) + 3376) = *(uint64_u *)(((char *)(v33)) + 3376);
    continue_b29:
        v2 = v2 + 1;
        v3 = v3 + 3392;
        v4 = v4 + 3392;
    } while (v2 < a2->f0x8_16);
    a2->f0x8_16 = 0;
    return;
}
