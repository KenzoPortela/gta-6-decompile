#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88660.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/renderer/renderer_145962d40.h"

struct class_146192060 *class_146192060::ctor(uint32_t a2, struct s_14006be10_32 *a3)
{
    uint64_t v1, v2;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = a3->f0x58_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_79[65] = a3->f0x50_64;
    *(uint64_u *)&local_79[73] = v1;
    *(uint64_u *)&local_79[81] = a3->f0x60_64;
    ((struct class_146192030 *)((struct class_146192030 *)this))->ctor_2(((struct s_14006be10_32 *)(local_88)), a2);
    this->vt = ((struct class_146192060_vtbl *)((void *)&g_146192060));
    this->f0x88_64 = 0x200000000;
    this->f0x80_64 = (uint64_t)&g_146194e60;
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 144)));
    this->f0xb8_32 = 0xffffffff;
    this->f0xbe_8 = 0;
    this->f0xbc_16 = 0;
    this->f0x1be_8 = 0;
    this->f0x1c0_32 = 5;
    v2 = a3->f0x60_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return this;
}

struct class_146192030 *class_146192030::ctor_2(struct s_14006be10_32 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2, *v4;

    this->f0x8_32 = 0;
    this->vt = ((struct class_146192030_vtbl *)((void *)&g_146192030));
    v1 = a2->f0x58_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        ((fn_t)v1)(((uint64_t)this + 31) & 0xfffffffffffffff0, v2, a3);
        a3 = (uint32_t)a3;
    }
    this->f0x60_64 = a2->f0x50_64;
    this->f0x68_64 = v1;
    v3 = a2->f0x60_64;
    this->f0x70_64 = v3;
    this->f0x78_32 = a3;
    this->f0x7c_16 = 0;
    if (v3 != 0) {
        v4 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        ((fn_t)v3)(v4);
    }
    return this;
}
