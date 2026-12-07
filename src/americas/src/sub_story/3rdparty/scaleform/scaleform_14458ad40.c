#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ad40.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

void sub_14458ad40(struct s_14458ad40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct class_146637d70 *v3;

    v1 = (uint32_t)sub_140eb4f00(a1);
    v2 = v1 < a2 ? v1 : a2;
    if (a1->f0x70_32 != v2) {
        sub_14458b260((void *)a1 + 80, v2);
        v3 = (struct class_146637d70 *)a1->f0x20_64;
        if (v3 != NULL) {
            v3->vt->vf4(v3, a1, v2);
        }
    }
    return;
}

int8_t sub_14458ad90(struct s_14458ad90_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_146637d70 *v4;

    v1 = sub_140eb4af0(a1);
    v2 = a1->f0x90_32;
    v3 = (uint32_t)v1 < a2 ? (uint32_t)v1 : a2;
    if (v2 != v3) {
        sub_1405d24e0((void *)a1 + 80, v3);
        v4 = (struct class_146637d70 *)a1->f0x20_64;
        if (v4 != NULL) {
            v4->vt->vf3(v4, a1, v3);
        }
    }
    return v2 != v3;
}

int8_t sub_14458ade0(struct s_14458ade0_0 *a1, struct s_14458ade0_1 *a2)
{
    uint16_t v1;
    void *v2;
    float v3, v4, v12, v13, v15, v16;
    bool v5, v14, v17, v18, v20, v21;
    uint32_t v6, v7, v8, v24, v25, v26;
    struct s_14458ade0_32 *v9;
    struct s_14458ade0_33 *v10;
    uint64_t v11, v19;
    struct s_14458ade0_34 *v22;
    struct s_14458ade0_35 *v23;

    v1 = a1->f0x4c_16;
    if (__builtin_expect(!!(v1 != a2->f0x4c_16 || a1->f0x4a_8 != a2->f0x4a_8 || a1->f0x40_32 != a2->f0x40_32), 1)) {
        return 0;
    }
    if (a1->f0x48_16 != a2->f0x48_16) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
        v2 = (void *)((a1->f0x10_64 & 0xfffffffffffffffc) + 12);
        if ((uint32_t)sub_140b83810(v2, (a2->f0x10_64 & 0xfffffffffffffffc) + 12) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x44_f32;
    v4 = a2->f0x44_f32;
    v5 = f32_unordered(v3, v4);
    if (f32_lessgreater(v3, v4) || v5) {
        return 0;
    }
    v6 = a1->f0x4c_32;
    v7 = a2->f0x4c_32;
    v8 = v6 ^ v7;
    if ((v8 >> 11) & 1) {
        return 0;
    }
    if ((v6 >> 11) & 1) {
        v10 = (struct s_14458ade0_33 *)a2->f0x38_64;
        v9 = (struct s_14458ade0_32 *)a1->f0x38_64;
        if ((void *)v9 == v10) {
            v11 = v8;
        } else {
            if (((v10 == NULL) | (v9 == NULL)) != 0 || v9->f0x10_64 != v10->f0x10_64 || v9->f0x30_64 != v10->f0x30_64 || v9->f0x18_32 != v10->f0x18_32) {
                return 0;
            }
            v11 = strcmp((v9->f0x20_64 & 0xfffffffffffffffc) + 12, (v10->f0x20_64 & 0xfffffffffffffffc) + 12);
            if ((uint32_t)v11 != 0) {
                return 0;
            }
            v12 = v9->f0x28_f32;
            v13 = v10->f0x28_f32;
            v14 = f32_unordered(v12, v13);
            if (f32_lessgreater(v12, v13) || v14) {
                return 0;
            }
            v15 = v9->f0x2c_f32;
            v16 = v10->f0x2c_f32;
            v17 = f32_unordered(v15, v16);
            if (f32_lessgreater(v15, v16) || v17) {
                return 0;
            }
        }
    } else {
        v11 = v8;
    }
    if ((v6 >> 8) & 1) {
        v11 = sub_140d41470(a1->f0x20_64);
        if ((a2->f0x4d_8 & 1) != 0) {
            v18 = v11 != 0;
            v19 = sub_140d41470(a2->f0x20_64);
            v20 = v19 != 0;
            v21 = !(v20 ^ v18);
            v11 = (v19 & 0xffffffffffffff00) | (v20 ^ v18);
        } else {
            v21 = v11 == 0;
        }
        if (__builtin_expect(!!(!v21), 0)) {
            return 0;
        }
    } else if ((v7 >> 8) & 1) {
        v11 = sub_140d41470(a2->f0x20_64);
        if (v11 != 0) {
            return 0;
        }
    }
    if ((a1->f0x4d_8 & 1) != 0) {
        v11 = sub_140d41470(a1->f0x20_64);
        if (v11 != 0) {
            v11 = sub_140b83810((a1->f0x20_64 & 0xfffffffffffffffc) + 12, (a2->f0x20_64 & 0xfffffffffffffffc) + 12);
            if ((uint32_t)v11 != 0) {
                return 0;
            }
        }
    }
    v23 = (struct s_14458ade0_35 *)a2->f0x30_64;
    v22 = (struct s_14458ade0_34 *)a1->f0x30_64;
    if (v22 == NULL) {
        return (v11 & 0xffffffffffffff00) | (uint8_t)((void *)v22 == v23);
    }
    if (v23 != NULL) {
        v11 = strcmp((v22->f0x50_64 & 0xfffffffffffffffc) + 12, (v23->f0x50_64 & 0xfffffffffffffffc) + 12);
        if ((uint32_t)v11 != 0) {
            return (v11 & 0xffffffffffffff00) | (uint8_t)((void *)v22 == v23);
        }
        v11 = strcmp((v22->f0x58_64 & 0xfffffffffffffffc) + 12, (v23->f0x58_64 & 0xfffffffffffffffc) + 12);
        if ((uint32_t)v11 != 0) {
            return (v11 & 0xffffffffffffff00) | (uint8_t)((void *)v22 == v23);
        }
        v24 = v22->f0x60_32;
        if (v24 != v23->f0x60_32) {
            v11 = v24;
            return (v11 & 0xffffffffffffff00) | (uint8_t)((void *)v22 == v23);
        }
        v25 = v22->f0x64_32;
        if (v25 != v23->f0x64_32) {
            v11 = v25;
        } else {
            v26 = v22->f0x68_32;
            if (v26 != v23->f0x68_32) {
                v11 = v26;
            } else {
                v11 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                if (v22->f0x6c_8 == v23->f0x6c_8) {
                    return v11;
                }
            }
        }
    }
    return (v11 & 0xffffffffffffff00) | (uint8_t)((void *)v22 == v23);
}

uint64_t sub_14458b060(struct s_14458b060_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1->f0x60_32;
    v2 = a1->f0x68_32;
    v3 = a1->f0x64_32;
    v4 = (((uint64_t)v2 & 0xff) + (((v2 >> 8) & 0xff) + (((v2 >> 16) & 0xff) + ((uint64_t)a1->f0x6c_8 * 0x9b302c28162c613f + (v2 >> 24)) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint64_t)(int32_t)v3 >> 56);
    v5 = ((((uint64_t)(int32_t)v3 >> 40) & 0xff) + ((((uint64_t)(int32_t)v3 >> 48) & 0xff) + v4 * 0x1003f) * 0x1003f) * 0x1003f;
    v6 = ((((uint64_t)v3 & 0xff) + (((v3 >> 8) & 0xff) + (((v3 >> 16) & 0xff) + (((int32_t)v3 > -1 ? v5 : v5 + 255) * 0x1003f + (v3 >> 24)) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint64_t)(int32_t)v1 >> 56)) * 0x1003f;
    v7 = ((((uint64_t)(int32_t)v1 >> 40) & 0xff) + ((((uint64_t)(int32_t)v1 >> 48) & 0xff) + v6) * 0x1003f) * 0x1003f;
    v8 = ((uint64_t)v1 & 0xff) + 0x4cb4235416d2ed05 + (((v1 >> 8) & 0xff) + (((v1 >> 16) & 0xff) + (((int32_t)v1 > -1 ? v7 : v7 + 255) * 0x1003f + (v1 >> 24)) * 0x1003f) * 0x1003f) * 0x1003f;
    v9 = a1->f0x50_64 & 0xfffffffffffffffc;
    v10 = sub_1454c8ab0(v9 + 12, *(uint64_u *)v9 & 0x7fffffffffffffff);
    v11 = a1->f0x58_64 & 0xfffffffffffffffc;
    return sub_1454c8ab0(v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff) ^ v10 ^ v8;
}

void sub_14458b260(struct s_14458b260_0 *a1, uint32_t a2)
{
    a1->f0x20_32 = a2;
    a1->f0x44_8 = a1->f0x44_8 | 1;
    return;
}
