#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140d01e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_140d01e60(struct s_140d01e60_0 *a1, struct s_1451d2260_0 *a2)
{
    struct s_140d01f10_0 *v1;
    uint64_t v2;

    v1 = (struct s_140d01f10_0 *)a1->f0x8_64;
    while ((uint64_t)v1 < a1->f0x10_64) {
        sub_1451d2260(a2, v1, 2);
        sub_1451d2260(a2, (void *)v1 + 2, 2);
        sub_140d01f10(v1, a2);
        v2 = sub_140d01ed0(v1);
        v1 = (struct s_140d01f10_0 *)((int32_t)v2 + a1->f0x8_64);
        a1->f0x8_64 = (uint64_t)v1;
    }
    return;
}

uint64_t sub_140d01ed0(void *a1)
{
    return ((fn_t)*(uint64_u *)(sub_144ff1e30(*(uint16_u *)a1) + 24))(a1);
}

int32_t sub_140d01ef0(struct s_140d01fc0_0 *a1)
{
    return sub_140d01fc0(a1);
}

int32_t sub_140d01f00(struct s_140d02160_0 *a1)
{
    return sub_140d02160(a1);
}

void sub_140d01f10(struct s_140d01f10_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_140d01f60(a1, a2);
    ((fn_t)*(uint64_u *)(sub_144ff1e30(a1->f0x0_16) + 16))(a1, a2); return;
}

void sub_140d01f40(struct s_140d02010_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_140d02010(a1, a2); return;
}

int32_t sub_140d01f50(struct s_140d02540_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_140d02540(a1, a2);
}

void sub_140d01f60(struct s_140d01f60_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t local_14;

    sub_1451d2260(a2, &local_14, 4);
    a1->f0x4_32 = local_14;
    return;
}

int32_t sub_140d01f90(void *a1, struct s_1451d2260_0 *a2)
{
    return sub_140d01fa0(a1, a2);
}

int32_t sub_140d01fa0(void *a1, struct s_1451d2260_0 *a2)
{
    return sub_1451d2260(a2, a1 + 8, 4);
}

int32_t sub_140d01fc0(struct s_140d01fc0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    struct s_140d01fc0_32 *v3;
    void *v7;

    v1 = a1->f0x13_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 48;
    } else {
        v3 = (void *)a1 + (int32_t)a1->f0x24_32 + 36;
        v2 = 48;
        v4 = v1;
        do {
            v5 = v3->f0xc_32;
            v2 = v2 + v5;
            v3 = (void *)v3 + v5;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v6 = a1->f0x2c_32;
    v7 = (void *)a1 + (int32_t)a1->f0x28_32 + 40;
    v8 = v6;
    while (v8 != 0) {
        v9 = *(uint32_u *)v7;
        v2 = v2 + v9;
        v7 = v7 + v9;
        v8 = v8 - 1;
    }
    return v2;
}

void sub_140d02010(struct s_140d02010_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_140d02080(a1, a2);
    sub_1451d2260(a2, (void *)a1 + 40, 4);
    sub_1451d2260(a2, (void *)a1 + 44, 4);
    sub_140d02260(a2, (void *)a1 + (int32_t)a1->f0x24_32 + 36, a1->f0x13_8);
    sub_140d02740(a2, (void *)a1 + (int32_t)a1->f0x28_32 + 40, a1->f0x2c_32); return;
}

void sub_140d02080(void *a1, struct s_1451d2260_0 *a2)
{
    sub_1451d2260(a2, a1 + 8, 4);
    sub_1451d2260(a2, a1 + 12, 4);
    sub_1451d2260(a2, a1 + 16, 1);
    sub_1451d2260(a2, a1 + 17, 1);
    sub_1451d2260(a2, a1 + 18, 1);
    sub_1451d2260(a2, a1 + 19, 1);
    sub_1451d2260(a2, a1 + 20, 4);
    sub_1451d2260(a2, a1 + 24, 4);
    sub_1451d2260(a2, a1 + 28, 4);
    sub_1451d2260(a2, a1 + 32, 4);
    sub_1451d2260(a2, a1 + 36, 4); return;
}

int32_t sub_140d02160(struct s_140d02160_0 *a1)
{
    uint32_t v1, v2, v4, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v3, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x8_32;
    v2 = (uint32_t)sub_140311760(v1);
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (__builtin_expect(!!(v2 != 2), 0)) {
            v3 = 12;
        } else {
            v3 = 16;
        }
    } else {
        v3 = ((uint64_t)(a1->f0xc_32 != 3) << 2) + 20;
    }
    v4 = (uint32_t)sub_1405281f0(v1);
    v5 = sub_14039d740(v1);
    v6 = sub_14039d750(v1);
    v7 = sub_140528200(v1);
    v8 = sub_140528210(v1);
    v9 = sub_140528220(v1);
    v10 = sub_140311770(v1);
    v11 = (uint32_t)sub_1403d28b0(v1) == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 4);
    v12 = (uint32_t)v10 == 0 ? v11 : v11 + 4;
    v13 = (uint32_t)v9 == 0 ? v12 : v12 + 4;
    v14 = (uint32_t)v8 == 0 ? v13 : v13 + 4;
    v15 = (uint32_t)v7 == 0 ? v14 : v14 + 4;
    v16 = (uint32_t)v6 == 0 ? v15 : v15 + 4;
    v17 = (uint32_t)v5 == 0 ? v16 : v16 + 4;
    return v4 == 0 ? v17 : v17 + 4;
}

void sub_140d02260(struct s_1451d2260_0 *a1, struct s_140d02260_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a3;
    while (v1 != 0) {
        sub_1451d2260(a1, &local_3c, 4);
        sub_1451d2260(a1, &local_40, 4);
        v2 = local_40;
        a2->f0x0_32 = local_3c;
        a2->f0x4_32 = v2;
        sub_1451d2260(a1, &local_44, 4);
        a2->f0x44_32 = local_44;
        sub_1451d2260(a1, &local_44, 4);
        a2->f0x8_32 = local_44;
        sub_1451d2260(a1, (void *)a2 + 12, 4);
        sub_1451d2260(a1, (void *)a2 + 16, 4);
        sub_1451d2260(a1, (void *)a2 + 20, 4);
        sub_1451d2260(a1, (void *)a2 + 24, 4);
        sub_1451d2260(a1, (void *)a2 + 28, 4);
        sub_1451d2260(a1, (void *)a2 + 32, 4);
        sub_1451d2260(a1, (void *)a2 + 36, 4);
        sub_1451d2260(a1, (void *)a2 + 40, 4);
        sub_1451d2260(a1, (void *)a2 + 48, 4);
        sub_1451d2260(a1, (void *)a2 + 52, 4);
        sub_1451d2260(a1, (void *)a2 + 56, 4);
        sub_1451d2260(a1, (void *)a2 + 60, 4);
        sub_1451d2260(a1, (void *)a2 + 64, 4);
        sub_1451d2260(a1, (void *)a2 + 44, 4);
        sub_1451d2260(a1, (void *)a2 + 72, 4);
        sub_140d02430(a1, (void *)a2 + 76, (a2->f0x0_32 >> 6) & 0xf);
        a2 = (void *)a2 + a2->f0xc_32;
        v1 = v1 - 1;
    }
    return;
}

void sub_140d02430(struct s_1451d2260_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v8, v9;
    uint16_t v2;
    uint64_t v4, v5, v6, v7;

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    for (;;) {
        sub_1451d2260(a1, a2, 2);
        sub_1451d2260(a1, a2 + 2, 2);
        v2 = *(uint16_u *)a2;
        if (v2 <= 16) {
            v3 = (uint32_t)v2 & 0x1f;
            if (lshr32(3612, v3) & 1) {
                v4 = 4;
                v5 = 4;
                v6 = 8;
            } else {
                if (lshr32(0x1f1e0, v3) & 1) {
                    v7 = 4;
                    v8 = 4;
                    v4 = 8;
                    v6 = 12;
                } else {
                    sub_1451d2260(a1, a2 + 4, 4);
                    sub_1451d2260(a1, a2 + 8, 4);
                    sub_1451d2260(a1, a2 + 12, 4);
                    v7 = 16;
                    v8 = 2;
                    v4 = 18;
                    v6 = 20;
                }
                v5 = v8;
                sub_1451d2260(a1, a2 + v7, v5);
            }
            sub_1451d2260(a1, a2 + v4, v5);
            a2 = a2 + v6;
        }
        v9 = v1 - 1;
        if (v1 == 1) break;
        v1 = v9;
    }
    return;
}

int32_t sub_140d02540(struct s_140d02540_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v6, v7, v8, v9;
    uint64_t v2, v3, v4, v5, v10, v12, v13, v15;
    void *v11, *v14;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = a1->f0x8_32;
    v2 = sub_140311760(v1);
    v3 = sub_1403d28b0(v1);
    v4 = sub_140311770(v1);
    v5 = sub_140528220(v1);
    v6 = (uint32_t)sub_140528210(v1);
    local_54 = v6;
    v7 = (uint32_t)sub_140528200(v1);
    local_50 = v7;
    v8 = (uint32_t)sub_14039d750(v1);
    local_4c = v8;
    v9 = (uint32_t)sub_14039d740(v1);
    local_48 = v9;
    v10 = sub_1405281f0(v1);
    if ((uint32_t)v2 != 1) {
        if (__builtin_expect(!!((uint32_t)v2 == 2), 0)) {
            v11 = (void *)a1 + 12;
            v12 = 16;
            v13 = sub_1451d2260(a2, v11, 4);
            v14 = (void *)a1 + v12;
        } else {
            v14 = (void *)a1 + 12;
            v13 = v10;
        }
    } else {
        sub_1451d2260(a2, (void *)a1 + 12, 4);
        v13 = sub_1451d2260(a2, (void *)a1 + 16, 4);
        v14 = (void *)a1 + 20;
        if (a1->f0xc_32 != 3) {
            v15 = 24;
            v13 = sub_1451d2260(a2, v14, 4);
            v14 = (void *)a1 + v15;
        }
    }
    if ((uint32_t)v3 != 0) {
        v13 = sub_1451d2260(a2, v14, 4);
        v14 = v14 + 4;
    }
    if ((uint32_t)v4 != 0) {
        v13 = sub_1451d2260(a2, v14, 4);
        v14 = v14 + 4;
    }
    if ((uint32_t)v5 != 0) {
        v13 = sub_1451d2260(a2, v14, 4);
        v14 = v14 + 4;
    }
    if (v6 != 0) {
        v13 = sub_1451d2260(a2, v14, 4);
        v14 = v14 + 4;
    }
    if (v7 != 0) {
        v13 = sub_1451d2260(a2, v14, 4);
        v14 = v14 + 4;
    }
    if (v8 != 0) {
        v13 = sub_1451d2260(a2, v14, 4);
        v14 = v14 + 4;
    }
    if (v9 != 0) {
        v13 = sub_1451d2260(a2, v14, 4);
        v14 = v14 + 4;
    }
    if (__builtin_expect(!!((uint32_t)v10 != 0), 0)) {
        return sub_1451d2260(a2, v14, 4);
    }
    return v13;
}

void sub_140d02740(struct s_1451d2260_0 *a1, struct s_140d02740_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v11, v13, v17, v18, v19, v20;
    void *v2, *v12, *v14, *v15, *v16;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_50;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        sub_1451d2260(a1, a2, 4);
        sub_1451d2260(a1, (void *)a2 + 4, 2);
        sub_1451d2260(a1, (void *)a2 + 6, 1);
        sub_1451d2260(a1, (void *)a2 + 7, 1);
        sub_1451d2260(a1, (void *)a2 + 8, 1);
        sub_1451d2260(a1, (void *)a2 + 9, 1);
        sub_1451d2260(a1, (void *)a2 + 10, 1);
        sub_1451d2260(a1, (void *)a2 + 11, 1);
        v2 = (void *)a2 + 12;
        if (__builtin_expect(!!(a2->f0x6_8 != 0), 0)) {
            v3 = 0;
            for (;;) {
                local_50 = v3;
                sub_1451d2260(a1, v2, 4);
                sub_1451d2260(a1, v2 + 4, 4);
                sub_1451d2260(a1, v2 + 8, 8);
                v2 = v2 + 16;
                v4 = (uint8_t)v3 + 1;
                v3 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
                if (v4 >= a2->f0x6_8) break;
            }
        }
        if (a2->f0x7_8 != 0) {
            v5 = 0;
            do {
                sub_1451d2260(a1, v2, 4);
                sub_1451d2260(a1, v2 + 4, 4);
                sub_1451d2260(a1, v2 + 8, 8);
                v2 = v2 + 16;
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < a2->f0x7_8);
        }
        if (__builtin_expect(!!(a2->f0x8_8 != 0), 0)) {
            v7 = 0;
            for (;;) {
                sub_1451d2260(a1, v2, 4);
                sub_1451d2260(a1, v2 + 4, 4);
                sub_1451d2260(a1, v2 + 8, 8);
                v2 = v2 + 16;
                v8 = v7 + 1;
                v7 = v8;
                if (v8 >= a2->f0x8_8) break;
            }
        }
        if (a2->f0x9_8 != 0) {
            v9 = 0;
            for (;;) {
                sub_1451d2260(a1, v2, 4);
                sub_1451d2260(a1, v2 + 4, 4);
                v2 = v2 + 8;
                v10 = v9 + 1;
                v9 = v10;
                if (v10 >= a2->f0x9_8) break;
            }
        }
        if (__builtin_expect(!!(a2->f0xa_8 != 0), 0)) {
            v11 = 0;
            for (;;) {
                local_50 = v11;
                sub_1451d2260(a1, v2, 2);
                sub_1451d2260(a1, v2 + 2, 2);
                sub_1451d2260(a1, v2 + 4, 2);
                sub_1451d2260(a1, v2 + 6, 2);
                v2 = v2 + 8;
                do {
                    sub_1451d2260(a1, v2, 4);
                    v12 = v2 + 4;
                    sub_1451d2260(a1, v12, 4);
                    v13 = *(uint32_u *)v2;
                    if (v13 == 5) {
                        v14 = v12 + *(int32_u *)v12;
                        sub_1451d2260(a1, v14, 4);
                        sub_1451d2260(a1, v14 + 4, 4);
                        v15 = v14 + 8;
                        sub_1451d2260(a1, v15, 4);
                        v16 = v14 + 12;
                        sub_1451d2260(a1, v16, 4);
                        v2 = v14 + *(int32_u *)v16 + 12;
                        if (*(uint32_u *)v15 == 0) continue;
                        v17 = 0;
                        do {
                            sub_1451d2260(a1, v2, 4);
                            sub_1451d2260(a1, v2 + 4, 4);
                            sub_1451d2260(a1, v2 + 8, 8);
                            v2 = v2 + 16;
                            v18 = v17 + 1;
                            v17 = v18;
                        } while (v17 < *(uint32_u *)v15);
                    } else {
                        v2 = v2 + 8;
                    }
                } while (v13 != 0);
                v19 = v11 + 1;
                if (v19 >= a2->f0xa_8) break;
                v11 = v19;
            }
        }
        v20 = v1 + 1;
        a2 = (void *)a2 + a2->f0x0_32;
        if (v20 == a3) break;
        v1 = v20;
    }
    return;
}
