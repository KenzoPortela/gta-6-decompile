#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141233970.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f47310.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa120.h"
#include "unsorted/1452cbb00.h"

int32_t class_146476670::vf5()
{
    struct s_141233970_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v7, v8;
    struct s_141233970_33 *v4;
    struct s_141233970_34 *v6;

    v1 = (struct s_141233970_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144fd53c0();
    v3 = v1->f0x9c_32;
    v4 = (struct s_141233970_33 *)this->f0x8_64;
    v5 = sub_144f47310(v3, 0);
    if ((uint8_t)v5 != 0) {
        v6 = (struct s_141233970_34 *)((void * (*)(FD_ANYARGS))sub_144f20050)(v3, 0);
        if (v6 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_141233a10(this, ((struct s_144ffa120_0 *)(v6)), v3, (uint32_t)v2) == 0) {
            return 0;
        }
        v7 = v4->f0x18_32;
        v6->f0x1088_32 = (uint32_t)sub_144fd53c0() + v7;
        v8 = (uint32_t)v2 + v7 + v4->f0x10_32;
    } else {
        v8 = v4->f0x10_32 + (uint32_t)v2;
    }
    this->f0x18_32 = v8;
    return v5;
}

int32_t sub_141233a10(struct class_146476670 *a1, struct s_144ffa120_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_141233a10_32 *v3;
    struct s_141233a10_33 *v4;

    if ((uint8_t)sub_144e3f250(a4, a1->f0x18_32) == 0) {
        v1 = sub_1452ccfd0(a3);
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if (v1 == 0) {
            return v2;
        }
        v3 = (struct s_141233a10_32 *)sub_144ffa120(a2, ((void *)(v1)));
        if (v3 == NULL) {
            return v2;
        }
        v4 = (struct s_141233a10_33 *)a1->f0x8_64;
        v5 = sub_144dc06d0(v3->f0x50_32, a4);
        if ((uint32_t)v5 >= v4->f0x14_32) {
            return v2;
        }
    }
    return 0;
}
