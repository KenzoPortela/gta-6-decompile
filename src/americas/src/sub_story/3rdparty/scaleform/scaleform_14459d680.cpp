#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459d680.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_1419963a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"

uint64_t class_1466374b0::vf14(uint32_t a2, void *a3)
{
    return sub_14459d9c0(((struct s_140007210_32 *)(this->f0x28_64)), a2, a3);
}

uint64_t class_1466374b0::vf15(uint32_t a2, struct s_1401ca7b0_38 *a3)
{
    struct s_14459d690_32 *v1;
    uint64_t v2, v3, v5, v7;
    void *v4, *v8, *v9, *v10;
    uint32_t v6;

    v1 = (struct s_14459d690_32 *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 != -2) break;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 32;
        } while (v5 <= v3);
        if ((int64_t)v5 > (int64_t)v3) {
            return 0;
        }
        v6 = 0;
        do {
            v7 = v5 << 5;
            v8 = ((char *)((void *)v1)) + v7;
            if (*(uint32_u *)(((char *)(v8)) + 40) == a2) {
                v9 = ((char *)(v8)) + 32;
                sub_14459c4c0(a3, a3->f0x8_64 + 1);
                sub_1451fa610(((void *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8)), ((struct s_140343780_0 *)(v9)));
                v1 = (struct s_14459d690_32 *)this->f0x28_64;
                v3 = v1->f0x8_64;
                v6 = v6 + 1;
            }
            if ((int64_t)v5 > (int64_t)v3) continue;
            v5 = v5 + 1;
            v10 = ((char *)((void *)v1)) + v7 + 48;
            while (v5 <= v3) {
                if (*(uint64_u *)v10 != -2) break;
                v5 = v5 + 1;
                v10 = ((char *)(v10)) + 32;
            }
        } while ((int64_t)v5 <= (int64_t)v3);
        v2 = v6 == 0 ? 0 : (uint64_t)a3;
    }
    return v2;
}

struct s_14001a900_33 *class_1466374b0::vf20()
{
    return ((struct s_14001a900_33 *)(*(ptr_u *)(this->f0x20_64 + 64)));
}

void *class_1466374b0__vf21(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
    return a2;
}

uint64_t class_1466374b0::vf23(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 17)(v1);
    return a2;
}

int32_t class_1466374b0::vf25()
{
    return *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 64) + 80);
}

uint64_t class_1466374b0::vf26()
{
    return (*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 64) + 72) & 0xfffffffffffffffc) + 12;
}

void sub_14459d7e0(void *a1)
{
    struct s_14459d7e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b6;
        v6 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
        v7 = ((char *)(v6)) + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (v8 == 1) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b6:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_14459d860(void *a1, uint64_t a2, struct s_14459d860_2 *a3, uint64_t a4)
{
    struct s_14459d860_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14;
    void *v7, *v8, *v10, *v12, *v15;
    struct s_140eaf680_0 *v16;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v2 * 5 > (v3 << 2) + 4) {
            v4 = (v3 + 1) << 1;
            sub_141bd7df0(a1, a2, ((void *)(v4)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v2 = v1->f0x0_64;
            v3 = v1->f0x8_64;
        }
    } else {
        v5 = 8;
        sub_141bd7df0(a1, a2, ((void *)(v5)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v2 + 1;
    v7 = ((char *)((void *)v1)) + (v6 << 5);
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + (v11 << 5);
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(((char *)(v7)) + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = ((char *)(v10)) + (v14 << 5);
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            v16 = ((struct s_140343780_0 *)(((char *)(v7)) + 32));
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v13;
            sub_141996a30(((char *)(v12)) + 16, v16);
            *(uint32_u *)(((char *)(v12)) + 24) = *(uint32_u *)(((char *)(v7)) + 40);
            *(uint64_u *)v15 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            v16 = ((struct s_140343780_0 *)(((char *)(v7)) + 32));
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v6;
            sub_141996a30(((char *)(v12)) + 16, v16);
            *(uint32_u *)(((char *)(v12)) + 24) = *(uint32_u *)(((char *)(v7)) + 40);
        }
        sub_140eaf680(v16, ((struct s_140343780_0 *)(a3)));
        *(uint32_u *)(((char *)(v7)) + 40) = a3->f0x8_32;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v7)) + 24) = 0;
        sub_141996a30(((char *)(v7)) + 32, ((struct s_140343780_0 *)(a3)));
        *(uint32_u *)(((char *)(v7)) + 40) = a3->f0x8_32;
    }
    *(uint64_u *)(((char *)(v7)) + 24) = v6;
    return;
}

uint64_t sub_14459d9c0(struct s_14459d9c0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v6, v8;
    void *v4, *v5, *v7, *v9, *v12;
    uint8_t v11;

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a1->f0x8_64;
        v4 = ((char *)((void *)a1)) + 16;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 != -2) break;
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 32;
        } while (v6 <= v3);
        if ((int64_t)v6 <= (int64_t)v3) {
            v7 = ((char *)((void *)a1)) + 48;
            v1 = 0;
            v2 = 0;
            do {
                v8 = v6 << 5;
                v9 = ((char *)(v4)) + v8;
                v10 = *(uint32_u *)(((char *)(v9)) + 24);
                v11 = (v10 < v1) | (v10 > a2);
                v1 = v11 != 0 ? v1 : v10;
                v2 = v11 == 0 ? (uint64_t)v9 + 16 : v2;
                if ((int64_t)v6 > (int64_t)v3) continue;
                v6 = v6 + 1;
                v12 = ((char *)(v7)) + v8;
                while (v6 <= v3) {
                    if (*(uint64_u *)v12 != -2) break;
                    v6 = v6 + 1;
                    v12 = ((char *)(v12)) + 32;
                }
            } while ((int64_t)v6 <= (int64_t)v3);
        } else {
            v1 = 0;
            v2 = 0;
        }
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v1;
    }
    return v2;
}
