#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/script/script_1400c6950.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_140314330.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/task/ai_140eefd00.h"
#include "americas/src/sub_story/game/task/ai_140eefde0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eefdf0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9050.h"
#include "americas/src/sub_story/game/streaming/streaming_141616150.h"
#include "americas/src/sub_story/game/network/network_142157654.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/streaming/streaming_144f60a90.h"
#include "americas/src/sub_story/game/streaming/streaming_144f60ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f657a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db40.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145532220.h"

int32_t sub_141330560(struct class_1462fd480 *a1, struct s_141330560_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23;
    struct s_141330560_32 *v2;
    struct s_141330560_33 *v3;
    uint64_t v19;
    void *v22;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[16];

    v1 = a4;
    sub_1404610e0(&local_58, a2->f0x10008_64);
    v2 = (struct s_141330560_32 *)a1->vt->vf127(a1, 0xe0c12d7a5d4884c5, local_58);
    v3 = (struct s_141330560_33 *)a2->f0x10020_64;
    local_78 = (uint64_t)a1;
    v4 = v3->f0x5c_32;
    if (__builtin_expect(!!(v3->f0x60_64 != 0), 0)) {
        sub_14550db40(*(uint64_u *)(((char *)((void *)v2)) + v2->f0x0_32 + ((uint64_t)v4 << 3)), v2->f0x7_8, ((struct s_14550db40_2 *)(local_54)));
        v5 = (uint32_t)sub_1413308e0(a1, a2, a3, *(uint32_u *)&local_54[8] - v3->f0x68_32);
        v6 = v4 + 1;
        a3 = ((char *)(a3)) + v5;
        v7 = a4 - v5;
    } else {
        v6 = v4;
        v7 = v1;
    }
    v8 = v2->f0x4_16;
    v9 = v8 - v6;
    local_64 = v9 < 4095 ? v9 : 4095;
    a2->f0x10018_64 = a2->f0x10018_64 - v3->f0x8_64;
    if (v8 > v6) {
        local_70 = (uint64_t)a2;
        local_80 = (uint64_t)a3;
        local_60 = (uint64_t)v3;
        local_84 = a4;
        local_90 = v6;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        for (;;) {
            sub_14550db40(*(uint64_u *)(((char *)((void *)v2)) + v2->f0x0_32 + ((uint64_t)((uint32_t)local_90 + v10) << 3)), v2->f0x7_8, ((struct s_14550db40_2 *)(local_54)));
            v13 = *(uint32_u *)&local_54[8] + v11;
            v14 = v7 - v13;
            if (v7 < v13) {
                v15 = v11;
                v14 = v7;
                break;
            }
            v16 = v12 + *(uint32_u *)&local_54[12];
            v17 = v10 + 1;
            if (v17 >= local_64) {
                v18 = local_90;
                v19 = local_80;
                sub_1413307e0(((struct class_1462fd480 *)(local_78)), ((struct s_140314330_1 *)(local_70)), v18, v17, v19, v13, v16);
                local_90 = v17 + v18;
                local_80 = v19 + v13;
                v15 = 0;
                v10 = 0;
                v7 = v14;
                v12 = 0;
            } else {
                v15 = v13;
                v10 = v17;
                v12 = v16;
                v14 = v7;
            }
            v20 = v6 + 1;
            if (v20 >= v2->f0x4_16) break;
            v11 = v15;
            v6 = v20;
        }
        if (v10 != 0) {
            a2 = (struct s_141330560_1 *)local_70;
            v21 = local_90;
            v22 = (void *)local_80;
            sub_1413307e0(((struct class_1462fd480 *)(local_78)), a2, v21, v10, ((uint64_t)(v22)), v15, v12);
            v14 = v14 - v15;
            v6 = v10 + v21;
            a3 = ((char *)(v22)) + v15;
            v1 = local_84;
        } else {
            v6 = local_90;
            a2 = (struct s_141330560_1 *)local_70;
            a3 = (void *)local_80;
            v1 = local_84;
        }
        v3 = (struct s_141330560_33 *)local_60;
        v7 = v14;
    }
    sub_1413307c0(v3, v6);
    if (v7 == 0) {
        v23 = 0;
    } else {
        if (v6 < v2->f0x4_16) {
            v7 = v7 - (uint32_t)sub_1413308e0(((struct class_1462fd480 *)(local_78)), a2, a3, v7);
        }
        v23 = v7;
    }
    return v1 - v23;
}

void sub_1413307c0(struct s_1413307c0_0 *a1, uint32_t a2)
{
    a1->f0x5c_32 = a2;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    return;
}

void sub_1413307e0(struct class_1462fd480 *a1, struct s_1413307e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    struct s_1413307e0_32 *v2;
    struct s_1413307e0_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_54;
    uint8_t local_50[12];

    sub_1404610e0(&local_54, a2->f0x10008_64);
    v1 = local_54;
    v2 = (struct s_1413307e0_32 *)a1->vt->vf127(a1, 0xe0c12d7a5d4884c5, v1);
    v3 = (struct s_1413307e0_33 *)a1->f0x8_64;
    v4 = v3->f0x18_64;
    v5 = ((struct class_1462fd480 *)(a1))->sub_144f60ab0(v1);
    v6 = ((uint64_t)(sub_144f60a90((uint32_t)v5, v4, ((void *)(v3->f0x50_64)))));
    v7 = *(uint64_u *)(a1->f0x8_64 + 32);
    v8 = ((struct class_1462fd480 *)(a1))->vf91(v1);
    v9 = v7 + v8 + a2->f0x10018_64;
    v10 = a5;
    *(ptr_u *)local_50 = ((char *)((void *)v2)) + v2->f0x0_32 + ((uint64_t)a3 << 3);
    *(uint32_u *)&local_50[8] = a4;
    v11 = a6;
    sub_1428cfa70(v6, v9, v10, v11, ((uint64_t)(local_50)), v2->f0x7_8);
    sub_144f657a0();
    a2->f0x10018_64 = a2->f0x10018_64 + a7;
    a2->f0x10010_64 = a2->f0x10010_64 + v11;
    return;
}

uint64_t sub_1413308e0(struct class_1462fd480 *a1, struct s_1413308e0_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v5, v7, v9;
    struct s_1413308e0_32 *v3, *v8;
    uint8_t v4;
    uint32_t local_34;

    sub_1404610e0(&local_34, a2->f0x10008_64);
    v1 = local_34;
    v2 = ((struct class_1462fd480 *)(a1))->vf92(v1);
    if (__builtin_expect(!!(a2->f0x10018_64 == 0), 0)) {
        sub_1409df7f0(((struct s_1409df7f0_0 *)(a2->f0x10020_64)));
        sub_1413315f0(((struct s_1409df7f0_0 *)(a2->f0x10020_64)), a1, v1);
    }
    v3 = (struct s_1413308e0_32 *)a2->f0x10020_64;
    v3->f0x18_64 = (uint64_t)a3;
    v3->f0x20_64 = a4;
    if (a4 != 0) {
        v4 = 0;
        for (;;) {
            if (v3->f0x30_8 != 0) break;
            if (__builtin_expect(!!(v3->f0x8_64 == 0), 0)) {
                v5 = a2->f0x10018_64;
                v6 = (uint32_t)v2 - (uint32_t)v5;
                if ((uint32_t)v2 == (uint32_t)v5) break;
                v7 = sub_141330b60(a1, a2, v5, a2, v6 > 0xffff ? 0x10000 : v6, v2);
                if ((int32_t)v7 < 0) {
                    return v7;
                }
                v8 = (struct s_1413308e0_32 *)a2->f0x10020_64;
                v9 = (uint32_t)v7;
                v8->f0x8_64 = v9;
                a2->f0x10018_64 = a2->f0x10018_64 + v9;
                v8->f0x0_64 = (uint64_t)a2;
                v4 = 1;
            }
            sub_144ec6720();
            if (__builtin_expect(!!((uint8_t)sub_141330a50(((struct s_140003c80_32 *)(a2->f0x10020_64))) == 0), 1)) {
                __trap("bp");
            }
            sub_144ec6670();
            v3 = (struct s_1413308e0_32 *)a2->f0x10020_64;
            if (v3->f0x20_64 == 0) break;
        }
        if ((v4 & 1) != 0) {
            v7 = v3->f0x18_64 - (uint64_t)a3;
            a2->f0x10010_64 = a2->f0x10010_64 + v7;
            return v7;
        }
    }
    if (__builtin_expect(!!(v3->f0x8_64 != 0), 1)) {
        v7 = v3->f0x18_64 - (uint64_t)a3;
        a2->f0x10010_64 = a2->f0x10010_64 + v7;
        return v7;
    }
    sub_144ec6720();
    if ((uint8_t)sub_141330a50(((struct s_140003c80_32 *)(a2->f0x10020_64))) == 0) {
        __trap("bp");
    }
    sub_144ec6670();
    v3 = (struct s_1413308e0_32 *)a2->f0x10020_64;
    v7 = v3->f0x18_64 - (uint64_t)a3;
    a2->f0x10010_64 = a2->f0x10010_64 + v7;
    return v7;
}

int32_t sub_141330a50(struct s_141330a50_0 *a1)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    uint64_t v3, v5, v7;

    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x58_32;
    if ((uint16_t)v2 != 0xffff) {
        v3 = VCALL(v1, 126)(v1, 0xe0c12d7a5d4884c5, v2);
        v4 = (void *)a1->f0x50_64;
        v5 = a1->f0x58_32;
        v6 = *(ptr_u *)v4;
        if ((uint8_t)v3 == 0) {
            v7 = VTCALL(v6, 95)(v4, v5);
            return sub_141331380((uint32_t)v7, ((struct s_141331380_1 *)(a1)));
        }
        return sub_141330cd0(((struct s_141330560_32 *)(VTCALL(v6, 127)(v4, 0xe0c12d7a5d4884c5, v5))), ((struct s_141330cd0_1 *)(a1)));
    }
    return 0;
}

uint64_t class_1462fd480::vf92(uint32_t a2)
{
    uint64_t v1;
    struct s_141330ad0_32 *v2;
    struct s_141330ad0_33 *v3;
    uint32_t v4;

    v1 = a2;
    v2 = (struct s_141330ad0_32 *)this->vt->vf127(this, 0xba180afb232d1b4b, v1);
    if (v2 == NULL) {
        v3 = (struct s_141330ad0_33 *)this->vt->vf127(this, 0x33f70dfaf2c50989, v1);
        if (v3 != NULL) {
            return (v3->f0x8_64 << 4) & 0xffffffffff0;
        }
        v4 = *(uint32_u *)this->vt->vf127(this, 0x4eaa16dd829995bc, v1);
    } else {
        v4 = v2->f0x8_32;
    }
    return v4 << 4;
}

uint64_t sub_141330b60(struct class_1462fd480 *a1, struct s_141330b60_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_3c;

    v1 = a6;
    v2 = a5;
    sub_1404610e0(&local_3c, a2->f0x10008_64);
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf126)(a1, 0x286030a358a789fb, local_3c)   != 0) {
        return sub_141331470(a1, a2, a3, a4, v2, v1);
    }
    return sub_141330c10(a1, a2, a3, a4, a5);
}

uint64_t sub_141330c10(struct class_1462fd480 *a1, struct s_141330c10_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    struct s_141330c10_32 *v1, *v6;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v9;
    void *v8;
    uint32_t local_3c;

    if (a5 == 0) {
        return 0;
    }
    sub_1404610e0(&local_3c, a2->f0x10008_64);
    v1 = (struct s_141330c10_32 *)a1->f0x8_64;
    v3 = v1->f0x18_64;
    v2 = local_3c;
    v4 = ((struct class_1462fd480 *)(a1))->sub_144f60ab0(v2);
    v5 = ((uint64_t)(sub_144f60a90((uint32_t)v4, v3, ((void *)(v1->f0x50_64)))));
    v6 = (struct s_141330c10_32 *)a1->f0x8_64;
    v7 = a3 + v6->f0x20_64;
    v8 = (void *)v6->f0x10_64;
    v9 = ((struct class_1462fd480 *)(a1))->vf91(v2);
    return VCALL(v8, 12)(v8, v5, v7 + v9, a4);
}

uint64_t sub_141330cc0(struct s_141330cc0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    return VCALL(v1, 12)(v1);
}

int8_t sub_141330cd0(struct s_141330cd0_0 *a1, struct s_141330cd0_1 *a2)
{
    int16_t v1;
    uint32_t v2, v12, v40, v41, v43, v44, v50;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v42, v47, v48, v49, v53, v54, v55, v56, v57;
    uint8_t v4, v11, v37, v46;
    struct s_141330cd0_32 *v13;
    void *v15, *v17, *v39, *v45, *v51, *v52;
    struct s_141330cd0_33 *v38;
    uint8_t local_9a;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_84[68];

    v1 = a1->f0x4_16;
    v2 = a2->f0x5c_32;
    if (v2 == v1) {
        v3 = v1;
        return 1;
    }
    local_88 = v1;
    v4 = a1->f0x7_8;
    v5 = a2->f0x20_64;
    v6 = a2->f0x8_64;
    v7 = a2->f0x60_64;
    v8 = a2->f0x68_64;
    v9 = a1->f0x0_32 + (uint64_t)a1;
    local_99 = v4;
    v10 = *(uint64_u *)(v9 + ((uint64_t)v2 << 3));
    *(uint64_u *)&local_84[28] = v5;
    *(uint64_u *)&local_84[60] = v9;
    sub_14550db40(v10, v4, ((struct s_14550db40_2 *)(local_84)));
    v11 = *(uint8_t *)&local_84[16];
    v12 = (uint32_t)sub_1413310f0(v11);
    local_9a = v11;
    v13 = ((struct s_141330cd0_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v12 << 3) + 56)));
    v14 = sub_141331110(v11);
    local_90 = v14;
    if (__builtin_expect(!!(((v14 != 0) & (v7 == 0)) != 0), 0)) {
        if (v12 == 0) {
            v15 = (void *)local_90;
            v16 = *(uint32_u *)&local_84[8];
            VCALL(v15, 10)(v15, v13, v16);
        } else {
            v17 = (void *)local_90;
            VCALL(v17, 7)(v17, v13, local_84);
            v16 = *(uint32_u *)&local_84[8];
            sub_141331190(v13, 15);
        }
    } else {
        v16 = *(uint32_u *)&local_84[8];
    }
    v18 = *(uint32_u *)local_84;
    v19 = *(uint64_u *)&local_84[28];
    *(uint64_u *)&local_84[36] = v18;
    v20 = v18 - v7;
    v13->f0x8_64 = v20 >= v6 ? v6 : v20;
    v21 = a2->f0x0_64;
    v13->f0x0_64 = v21;
    v13->f0x20_64 = v16 >= v19 ? v19 : v16;
    v22 = a2->f0x18_64;
    v13->f0x18_64 = v22;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v23 = 0;
        v24 = 0;
        v25 = v2;
    } else {
        *(uint64_u *)&local_84[52] = v6;
        v25 = v2;
        v24 = 0;
        v23 = 0;
        v26 = (uint32_t)v16;
        do {
            v27 = *(uint32_u *)&local_84[36];
            local_98 = v25;
            *(uint64_u *)&local_84[20] = v24;
            *(uint64_u *)&local_84[44] = v23;
            v28 = v27 - v7;
            if (local_90 == 0) {
                v29 = v13->f0x8_64;
                v30 = v13->f0x20_64;
                v31 = v28 < v29 ? v28 : v29;
                v32 = v31 >= v30 ? v30 : v31;
                if (v32 == 0) break;
                memcpy(((void *)(v13->f0x18_64)), ((void *)(v13->f0x0_64)), v32);
                v13->f0x18_64 = v13->f0x18_64 + v32;
                v13->f0x0_64 = v13->f0x0_64 + v32;
                v13->f0x8_64 = v13->f0x8_64 - v32;
                v13->f0x20_64 = v13->f0x20_64 - v32;
                v33 = *(uint32_u *)&local_84[8];
                v34 = v32;
                v35 = v32;
                v36 = v32;
                v26 = v33;
            } else {
                v37 = local_9a;
                v13->f0x31_8 = v28 <= v13->f0x8_64;
                v33 = (uint32_t)v26;
                v13->f0x28_64 = 0;
                v13->f0x10_64 = 0;
                if (__builtin_expect(!!((uint32_t)sub_1413310f0(v37) != 0), 0)) {
                    if (v8 == 0) {
                        if (a2->f0x70_64 != 0) {
                            v38 = (struct s_141330cd0_33 *)a2->f0x40_64;
                            if (v38->f0x8_64 >= v27) {
                                if (v38->f0x20_64 >= v33) {
                                    if (v7 == 0) {
                                        if ((uint8_t)sub_141331310(a2, ((void *)(v13->f0x0_64)), v27, ((struct s_142157654_3 *)(v13->f0x18_64)), v33) != 0) goto L_b16;
                                    }
                                }
                            }
                        }
                    }
                }
                v39 = (void *)local_90;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 6))(v39, v13)   == 0) {
                    return 0;
                }
            L_b16:
                v34 = v13->f0x10_64;
                v36 = v13->f0x28_64;
                if ((v34 | v36) == 0) {
                    v23 = *(uint64_u *)&local_84[44];
                    v24 = *(uint64_u *)&local_84[20];
                    v25 = local_98;
                    break;
                }
                v32 = (uint32_t)v34;
                v35 = (uint32_t)v36;
            }
            v7 = v7 + v32;
            v23 = v34 + *(uint64_u *)&local_84[44];
            v8 = v8 + v35;
            v24 = *(uint64_u *)&local_84[20] + v36;
            if (v7 != v27) {
                v25 = local_98;
                v40 = local_88;
            } else {
                v41 = local_88;
                if (v8 != v33) {
                    v25 = local_98;
                    v40 = v41;
                } else {
                    v42 = *(uint32_u *)&local_84[4];
                    v43 = local_98;
                    v13->f0x0_64 = v13->f0x0_64 + v42;
                    v23 = v23 + v42;
                    v44 = v43 + 1;
                    if (v44 == v41) {
                        v25 = v41;
                        v7 = 0;
                        v8 = 0;
                        break;
                    }
                    v45 = *(ptr_u *)&local_84[60];
                    *(uint64_u *)&local_84[20] = v24;
                    sub_14550db40(*(uint64_u *)(((char *)(v45)) + ((uint64_t)v44 << 3)), local_99, ((struct s_14550db40_2 *)(local_84)));
                    v46 = *(uint8_t *)&local_84[16];
                    v47 = sub_141331110(v46);
                    v48 = v13->f0x18_64;
                    v49 = v13->f0x0_64;
                    local_9a = v46;
                    local_98 = v48;
                    v50 = (uint32_t)sub_1413310f0(v46);
                    local_90 = v47;
                    v13 = ((struct s_141330cd0_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v50 << 3) + 56)));
                    if (v47 == 0) {
                        v26 = *(uint32_u *)&local_84[8];
                    } else if (v50 == 0) {
                        v51 = (void *)local_90;
                        v26 = *(uint32_u *)&local_84[8];
                        VCALL(v51, 10)(v51, v13, v26);
                    } else {
                        v52 = (void *)local_90;
                        VCALL(v52, 7)(v52, v13, local_84);
                        v26 = *(uint32_u *)&local_84[8];
                        sub_141331190(v13, 15);
                    }
                    v53 = *(uint32_u *)local_84;
                    v24 = *(uint64_u *)&local_84[20];
                    v54 = local_98;
                    v55 = *(uint64_u *)&local_84[52] - v23;
                    *(uint64_u *)&local_84[36] = v53;
                    v56 = *(uint64_u *)&local_84[28];
                    v13->f0x8_64 = v53 < v55 ? v53 : v55;
                    v57 = v56 - v24;
                    v13->f0x20_64 = v26 < v57 ? v26 : v57;
                    v13->f0x18_64 = v54;
                    v13->f0x0_64 = v49;
                    v25 = v44;
                    v40 = v41;
                    v7 = 0;
                    v8 = 0;
                }
            }
        } while (*(uint64_u *)&local_84[28] != v24 && (uint32_t)v25 != v40);
        v21 = a2->f0x0_64;
        v22 = a2->f0x18_64;
    }
    v3 = v21 + v23;
    a2->f0x5c_32 = v25;
    a2->f0x60_64 = v7;
    a2->f0x68_64 = v8;
    a2->f0x0_64 = v3;
    a2->f0x8_64 = a2->f0x8_64 - v23;
    a2->f0x18_64 = v22 + v24;
    a2->f0x20_64 = a2->f0x20_64 - v24;
    a2->f0x10_64 = a2->f0x10_64 + v23;
    a2->f0x28_64 = a2->f0x28_64 + v24;
    return 1;
}

int8_t sub_1413310f0(uint8_t a1)
{
    return a1 == 3;
}

int32_t sub_141331100(uint64_t a1, void *a2)
{
    return sub_141331130(((struct s_140eefd00_0 *)(((char *)(a2)) + 56)));
}

uint64_t sub_141331110(uint8_t a1)
{
    return a1 == 3 ? (uint64_t)&g_146dd5b08 : 0;
}

int32_t sub_141331130(struct s_141331130_0 *a1)
{
    struct s_141331130_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_141331130_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    v2 = a1->f0x38_64;
    if (v2 == 0) {
        v3 = 0xfffffffe;
    } else {
        v4 = v1->f0x38_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v2)(a1->f0x40_64, v4);
            v2 = a1->f0x38_64;
            v1 = (struct s_141331130_32 *)a1->f0x28_64;
        }
        ((fn_t)v2)(a1->f0x40_64, v1);
        a1->f0x28_64 = 0;
        v3 = 0;
    }
    return v3;
}

int8_t sub_141331190(struct s_141331190_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    bool v4;

    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x70_64 = v256(0, 0, 0, 0);
    v1 = a1->f0x18_64;
    a1->f0x38_64 = a1->f0x0_64;
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 8);
    a1->f0x40_64 = v_shuffle32x4(v2, v2, 0, 2, 2, 3);
    a1->f0x48_64 = v1;
    v3 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    a1->f0x50_64 = v_shuffle32x4(v3, v3, 0, 2, 2, 3);
    a1->f0x68_64 = (uint64_t)sub_140ef0050;
    a1->f0x70_64 = (uint64_t)sub_140eefde0;
    a1->f0x30_8 = 0;
    v4 = (int32_t)sub_1413b9050(((struct s_1413b9050_0 *)(((char *)((void *)a1)) + 56)), (uint32_t)a2) > -1;
    return v4;
}

void sub_141331200(uint64_t a1, uint64_t a2)
{
    sub_1401086f0(((void *)(a2))); return;
}

int32_t sub_141331210(uint64_t a1, struct s_141331210_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v5, v6;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    a2->f0x38_64 = v1;
    v3 = a2->f0x18_64;
    a2->f0x48_64 = v3;
    a2->f0x40_32 = 0;
    a2->f0x50_32 = 0;
    v4 = a2->f0x20_64;
    if (__builtin_expect(!!(((v4 == 0) | (v2 == 0)) == 0), 1)) {
        for (;;) {
            a2->f0x44_32 = 0;
            a2->f0x54_32 = 0;
            v5 = a2->f0x40_32;
            v6 = a2->f0x50_32;
            v7 = ~v5;
            v8 = ~v6;
            v9 = v7 >= v2 ? v2 : v7;
            v10 = v8 >= v4 ? v4 : v8;
            a2->f0x40_32 = v9 + v5;
            a2->f0x50_32 = v10 + v6;
            ((__regs_t (*)(FD_ANYARGS))sub_145532220)(((char *)((void *)a2)) + 56,   &v11);
            if ((int32_t)v11 < 0) {
                return 0;
            }
            if ((uint32_t)v11 == 1) {
                a2->f0x30_8 = 1;
            }
            v12 = a2->f0x54_32;
            v13 = v2 - v9;
            a2->f0x10_64 = a2->f0x10_64 + a2->f0x44_32;
            v14 = v4 - v10;
            a2->f0x28_64 = a2->f0x28_64 + v12;
            if (v2 == v9 || v4 == v10) {
                break;
            } else {
                v2 = v13;
                v4 = v14;
            }
        }
        v15 = a2->f0x40_32;
        v2 = v13;
        rbx = 0;
        v16 = a2->f0x50_32;
        v4 = v14;
        v1 = a2->f0x38_64;
        v3 = a2->f0x48_64;
    } else {
        v15 = 0;
        v16 = 0;
    }
    a2->f0x8_64 = v15 + v2;
    a2->f0x20_64 = v16 + v4;
    a2->f0x18_64 = v3;
    a2->f0x0_64 = v1;
    a2->f0x40_32 = 0;
    a2->f0x50_32 = 0;
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_141331310(struct s_141331310_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141331310_32 *v3;
    uint64_t local_20;

    v1 = a5;
    local_20 = 0;
    v2 = (uint32_t)sub_14215885e(((struct s_142157654_0 *)(a1->f0x70_64)), a2, a3, a4, v1, ((uint64_t)(&local_20)));
    if (v2 == 0 && local_20 != 0) {
        v3 = (struct s_141331310_32 *)a1->f0x40_64;
        v3->f0x28_64 = v1;
        v3->f0x10_64 = a3;
        v3->f0x0_64 = v3->f0x0_64 + a3;
        v3->f0x18_64 = v3->f0x18_64 + v1;
        v3->f0x8_64 = v3->f0x8_64 - a3;
        v3->f0x20_64 = v3->f0x20_64 - v1;
    }
    return v2 == 0;
}

int32_t sub_141331380(int32_t a1, struct s_141331380_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    struct s_141331380_32 *v5;
    void *v6;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = a2->f0x8_64;
        v2 = a2->f0x20_64;
        v3 = v1 < v2 ? v1 : v2;
        memcpy(((void *)(a2->f0x18_64)), ((void *)(a2->f0x0_64)), v3);
        a2->f0x18_64 = a2->f0x18_64 + v3;
        a2->f0x0_64 = a2->f0x0_64 + v3;
        a2->f0x8_64 = a2->f0x8_64 - v3;
        a2->f0x20_64 = a2->f0x20_64 - v3;
        a2->f0x10_64 = a2->f0x10_64 + v3;
        a2->f0x28_64 = a2->f0x28_64 + v3;
    } else {
        if (__builtin_expect(!!(a1 == 2), 0)) {
            return 0;
        }
        v4 = (int64_t)a1 << 3;
        v5 = ((struct s_141331380_32 *)(*(ptr_u *)(((char *)((void *)a2)) + v4 + 56)));
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(ptr_u *)(g_1466fdd10 + v4);
        v5->f0x8_64 = a2->f0x8_64;
        v5->f0x0_64 = a2->f0x0_64;
        v5->f0x20_64 = a2->f0x20_64;
        v5->f0x18_64 = a2->f0x18_64;
        v5->f0x10_64 = 0;
        v5->f0x28_64 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, v5)   == 0) {
            return 0;
        }
        a2->f0x30_8 = v5->f0x30_8;
        a2->f0x8_64 = v5->f0x8_64;
        a2->f0x0_64 = v5->f0x0_64;
        a2->f0x20_64 = v5->f0x20_64;
        a2->f0x18_64 = v5->f0x18_64;
        a2->f0x10_64 = a2->f0x10_64 + v5->f0x10_64;
        a2->f0x28_64 = a2->f0x28_64 + v5->f0x28_64;
        v3 = v5->f0x28_64;
        rbx = 0;
    }
    a2->f0x68_64 = a2->f0x68_64 + v3;
    return (rbx & 0xffffffffffffff00) | 1;
}

int32_t sub_141331470(struct class_1462fd480 *a1, struct s_141331470_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v14;
    uint32_t v7, v9, v10, v11, v12, v13, v15, v19, v20, v21;
    void *v16;
    int32_t v17;
    bool v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    v3 = v1 < v2 ? v1 : v2;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2 + a3;
    v5 = v4 >= v1 ? v1 : v4;
    v6 = (uint32_t)a3 & 0xfffffff0;
    sub_14019c380(((struct s_14019c380_0 *)(a2->f0x10028_64)), v6);
    if (((uint8_t)a3 & 0xf) == 0) {
        v7 = 0;
    } else {
        v8 = v6 - a3 + 16;
        v7 = v8 >= v3 ? v3 : v8;
        if ((uint32_t)sub_1428cf9c0(a1, a2, (uint32_t)(a3 >> 4), a4, (uint32_t)a3 & 0xf, v7) != v7) {
            return 0;
        }
    }
    local_50 = (uint64_t)a1;
    v9 = v3 + a3;
    local_48 = (uint64_t)a4;
    v10 = (uint32_t)((v5 - 1) >> 4);
    v11 = (uint32_t)(a3 >> 4) + 1 - (((uint32_t)a3 & 0xf) == 0);
    v12 = v10 + ((v9 & 0xf) == 0);
    v13 = v12 - v11;
    if (v12 > v11) {
        v14 = (int32_t)v7;
        v15 = v13 << 4;
        v16 = ((char *)(a4)) + v14;
        v17 = (uint32_t)sub_141330c10(a1, a2, a3 + v14, v16, v15);
        if (v17 >= 1) {
            v18 = (uint8_t)sub_141616150(((struct s_14019c380_0 *)(a2->f0x10028_64)), ((uint64_t)(v16)), (uint32_t)v17) == 0;
            v19 = v18 ? 0 : v15;
            if (v18) {
                return 0;
            }
            v7 = v19 + v7;
        }
    }
    if (((uint8_t)v9 & 0xf) == 0) {
        return v7;
    }
    v20 = (uint32_t)v3 - v7;
    v21 = (uint32_t)sub_1428cf9c0(a1, a2, v10, ((char *)(a4)) + (int32_t)v7, 0, v20) == v20 ? (uint32_t)v3 : 0;
    return v21;
}

void sub_1413315f0(struct s_1413315f0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if ((uint16_t)a3 != 0xffff) {
        a1->f0x58_32 = a3;
        a1->f0x50_64 = (uint64_t)a2;
        a1->f0x30_8 = 0;
        a1->f0x68_64 = 0;
        v1 = VCALL(a2, 93)(a2, a3);
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146dd5b08 + 40))(&g_146dd5b08, v2, v1);
        }
        a1->f0x5c_32 = 0;
        a1->f0x60_64 = 0;
    }
    return;
}

int8_t sub_141331660(uint64_t a1, struct s_141331190_0 *a2)
{
    return sub_141331190(a2, 0xfffffff1);
}
