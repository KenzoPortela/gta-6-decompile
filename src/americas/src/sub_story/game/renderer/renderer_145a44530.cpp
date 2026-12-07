#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44530.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_141c82a90.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/streaming/streaming_141cea8d0.h"
#include "americas/src/sub_story/game/network/network_141cea900.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/renderer/renderer_1432392c0.h"
#include "americas/src/sub_story/game/network/network_143245cf0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88e20.h"
uint64_t sub_145a446b0(FD_ANYARGS);

void sub_145a44530(uint32_t a1)
{
    struct class_1463dc000 *v1;

    v1 = ((struct class_1463dc000 *)(*(ptr_u *)&g_14856c778));
    if (__builtin_expect(!!(((v1 != NULL) | (a1 != 2)) == 0), 0)) {
        v1 = (struct class_1463dc000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
        if (v1 != NULL) {
            ((struct class_1463dc000 *)(v1))->ctor();
            v1->vt = ((struct class_1463dc000_vtbl *)((void *)&g_1463dc000));
        }
        *(ptr_u *)&g_14856c778 = v1;
    }
    sub_145a445a0(v1, a1); return;
}

void sub_145a445a0(struct class_1463dc000 *a1, uint64_t a2)
{
    struct class_1463dc0e0 *v1;
    struct class_1463dbfd0 *v2;
    struct class_146395130 *v3;
    uint16_t v4;
    void *v5, *v8;
    uint64_t v6, v7;

    if (__builtin_expect(!!((uint32_t)a2 != 32), 0)) {
        if ((uint32_t)a2 == 2) {
            v1 = (struct class_1463dc0e0 *)a1->f0x40_64;
            if (v1 != NULL) {
                v1->vt->vf1(v1, a2); return;
            }
        }
    } else {
        sub_145a44770(a1);
        v2 = (struct class_1463dbfd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
        if (v2 != NULL) {
            ((struct class_1463dbfd0 *)(v2))->ctor();
            v2->vt = ((struct class_1463dbfd0_vtbl *)((void *)&g_1463dbfd0));
        }
        *(ptr_u *)&g_14856c770 = v2;
        sub_145a44670();
        v3 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        if (__builtin_expect(!!(v3->f0x14_32 == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 591, 0x2279542b);
        } else {
            sub_141c82a90(v3, a1);
        }
        v4 = a1->f0x38_16;
        if (v4 != 0) {
            v5 = (void *)a1->f0x30_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v5)) + v7);
                VCALL(v8, 1)(v8);
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    }
    return;
}

void sub_145a44670(void)
{
    if (*(uint8_t *)&g_148018468 != 0) {
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_148018438 + 8))(&g_148018438, *(uint64_u *)&g_148018528); return;
}

void class_1463dc080::vf1()
{
    if (this->f0x30_8 != 0) {
        return;
    }
    this->f0x30_8 = 1;
    sub_145a446b0((struct class_1465b51e0 *)this); return;
}

void class_1463dc760::vf1()
{
    if (this->f0x13974_8 == 0) {
        this->f0x2c_32 = 0;
        this->f0x28_32 = 0;
        sub_141cea8d0(((char *)((void *)this)) + 16, ((struct class_146187d60 *)(*(uint64_u *)&g_148018528)));
        this->f0x13974_8 = 1;
    }
    return;
}

struct class_1463dbfd0 *class_1463dbfd0::ctor()
{
    sub_141c9bf90(((struct class_146187b70 *)(this)));
    this->vt = ((struct class_1463dbfd0_vtbl *)((void *)&g_1463dbfd0));
    this->f0x47_8 = 0;
    this->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    this->f0x4c_16 = 257;
    this->f0x4e_8 = 1;
    this->f0x50_32 = 0xffffffff;
    this->f0x54_8 = 0;
    sub_14042e0a0(this);
    return this;
}

void sub_145a44770(struct class_1463dc000 *a1)
{
    uint8_t local_1c[12];

    a1->f0x2c_32 = 3;
    sub_141cea900(((struct s_140005a50_0 *)(local_1c)), 0xe1ac2ff5, 0x493e0);
    a1->f0x8_64 = *(uint64_u *)local_1c;
    a1->f0x10_32 = *(uint32_u *)&local_1c[8];
    sub_141cea900(((struct s_140005a50_0 *)(local_1c)), 0x93c6680d, 0x1d4c0);
    a1->f0x14_64 = *(uint64_u *)local_1c;
    a1->f0x1c_32 = *(uint32_u *)&local_1c[8];
    sub_141cea900(((struct s_140005a50_0 *)(local_1c)), 0x11f4d50e, 1000);
    a1->f0x20_64 = *(uint64_u *)local_1c;
    a1->f0x28_32 = *(uint32_u *)&local_1c[8];
    return;
}
