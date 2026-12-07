#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a7e30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_1408658b0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/animation/animation_145756ed0.h"

void class_14658da80::vf12(uint8_t a2)
{
    struct s_1413a80d0_0 *v1;
    void *v2, *v5, *v9, *v11, *v13, *v14;
    uint64_t v3, v4, v8;
    uint32_t v6;
    struct s_1413a7e30_33 *v7;
    struct class_146197d60 *v10;
    struct s_144fb0380_0 *v12;
    uint32_t local_d4;
    uint64_t local_d0;

    this->sub_1413a7ff0();
    v1 = ((struct s_1401856d0_33 *)(*(ptr_u *)(this->f0x28_64 + 16)));
    sub_1413a8010(((struct s_140004ce0_1 *)(&local_d0)), this);
    sub_1413a80d0(v1, &local_d0);
    if (this->f0x45_8 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v3;
            v6 = *(uint32_u *)(((char *)(v5)) + 16);
            v7 = ((struct s_1406ae750_34 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                if (__builtin_expect(!!(v7->f0x46_16 > 1), 0)) {
                    sub_144fb0380(((struct class_1461ecdb0 *)(*(uint64_u *)(this->f0x60_64 + v3))));
                } else if ((v6 & 0x1fffffff) == 0) {
                    v8 = *(uint64_u *)(this->f0x60_64 + v3);
                    if (v8 != 0) {
                        sub_140bfb010(((void *)(v8)));
                    }
                }
            }
            sub_144f16940(((void *)(this->f0x60_64 + v3 + 12)), &local_d4);
            if ((~local_d4 & 0xfffffff) != 0) {
                sub_144fefc30(((void *)(this->f0x60_64 + v3 + 12)));
            }
            if ((v6 & 0x1fffffff) != 0) {
                sub_144e3af50(((void *)(this->f0x60_64 + v3 + 16)));
            }
            v9 = (void *)this->f0x60_64;
            v10 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v9)) + v3 + 24)));
            if (v10 != NULL) {
                sub_14529c130(v10);
                v9 = (void *)this->f0x60_64;
            }
            if (a2 == 0) {
                v11 = ((char *)(v9)) + v3;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(((char *)(v11)) + 8) = 0;
                v2 = (void *)this->f0x60_64;
                *(uint64_u *)(((char *)(v2)) + v3 + 24) = 0;
            } else {
                v12 = ((struct class_1461ecdb0 *)(*(ptr_u *)(((char *)(v9)) + v3 + 32)));
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    sub_144fb0380(v12);
                    v9 = (void *)this->f0x60_64;
                }
                v13 = ((char *)(v9)) + v3;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)(((char *)(v13)) + 8) = 0;
                v2 = (void *)this->f0x60_64;
                *(uint128_u *)(((char *)(v2)) + v3 + 24) = 0;
            }
            v4 = v4 + 1;
            v3 = v3 + 48;
            if (v4 >= this->f0x45_8) break;
        }
    }
    v14 = (void *)local_d0;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14);
    }
    return;
}

void class_14658da80::sub_1413a7ff0()
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 16) + 88);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 6)(v1, this); return;
    }
    return;
}

struct s_1413a8010_0 *sub_1413a8010(struct s_1413a8010_0 *a1, struct class_14658da80 *a2)
{
    void *v1, *v2, *v6;
    uint8_t v3;
    uint64_t v4;
    struct s_1413a8010_32 *v5;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (a2 == NULL) {
        return a1;
    }
    v1 = (void *)a2->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        v2 = (void *)a1->f0x0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            VCALL(v2, 2)(v2);
        }
    }
    a1->f0x0_64 = (uint64_t)v1;
    v3 = a2->f0x45_8;
    a1->f0x8_32 = v3;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = (struct s_1413a8010_32 *)sub_1413a80b0(v3, a2->f0x60_64, (uint32_t)v4);
            v6 = ((char *)((void *)a1)) + (v4 << 3);
            *(uint64_u *)(((char *)(v6)) + 16) = v5->f0x0_64;
            *(uint64_u *)(((char *)(v6)) + 56) = v5->f0x20_64;
            *(uint64_u *)(((char *)(v6)) + 96) = v5->f0x18_64;
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return a1;
}

void *sub_1413a80b0(uint8_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)(a1 >= a3 ? (uint64_t)a3 * 48 + a2 : 0);
}

void sub_1413a80d0(struct s_1413a80d0_0 *a1, void *a2)
{
    struct s_1413a80d0_32 *v1;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v14;
    void *v4, *v6, *v12;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    v256_t v15, v16, v17;
    uint32_t local_3c;

    v1 = (struct s_1413a80d0_32 *)a1->f0x78_64;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    v2 = a1->f0x1d8_64;
    v3 = v2 + 1;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v4 = (void *)(a1->f0x1d0_64 - 272);
        v5 = 0xffffffffffffffff;
        do {
            v6 = *(ptr_u *)v4;
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            v4 = ((char *)(v4)) - 136;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (a1->f0x1e0_64 >> 1 > v3) {
            v7 = a1->f0x1d0_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_3c = 67;
                v9 = v8->vt->vf14__purecall(v8, ((char *)((void *)a1)) + 464, 1088, &local_3c);
            } else {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9 = v10->vt->vf11__purecall(v10, v7, 1088);
            }
            a1->f0x1d0_64 = v9;
            a1->f0x1e0_64 = 8;
        }
    } else if (a1->f0x1e0_64 < v3) {
        sub_145756ed0(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 464)), ((char *)((void *)a1)) + 464, (v3 >> 2) + v3);
    }
    a1->f0x1d8_64 = v3;
    v11 = a1->f0x1d0_64;
    v12 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
    } else {
        VCALL(v12, 1)(v12);
        v13 = *(uint64_u *)a2;
    }
    v14 = v11 + ((v3 << 7) + (v3 << 3));
    *(uint64_u *)(v14 - 136) = v13;
    v15 = *(v256_u *)(((char *)(a2)) + 40);
    v16 = *(v256_u *)(((char *)(a2)) + 72);
    v17 = *(v256_u *)(((char *)(a2)) + 104);
    *(v256_u *)(v14 - 128) = *(v256_u *)(((char *)(a2)) + 8);
    *(v256_u *)(v14 - 96) = v15;
    *(v256_u *)(v14 - 64) = v16;
    *(v256_u *)(v14 - 32) = v17;
    sub_1404333e0(((struct class_14663bd90 *)(((char *)((void *)v1)) + 56))); return;
}
