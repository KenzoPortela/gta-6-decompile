#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a387a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145a387a0(void)
{
    *(ptr_u *)&g_1475ddbe8 = (void *)&g_1461e0528;
    *(uint8_t *)&g_1475ddbf0 = 0;
    *(uint64_u *)&g_1475ddc08 = 0;
    sub_145a387d0(); return;
}

void sub_145a387d0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_145a38810() == 0), 0)) {
        v1 = *(uint8_t *)&g_1475ddbf0;
    } else {
        *(uint8_t *)&g_1475ddbf0 = 1;
        v1 = 1;
    }
    if (*(int32_u *)(g_1475ddc08 + (v1 << 2)) < 1) {
        __trap("bp");
    }
    return;
}

int8_t sub_145a38810(void)
{
    struct class_1461e0530 *v1;
    uint32_t v2;

    *(uint32_u *)&g_1475ddc0c = 0;
    v1 = (struct class_1461e0530 *)sub_144f97130(1312);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        ((struct class_1461e0530 *)(v1))->ctor();
        v2 = *(uint32_u *)&g_1475ddc0c;
    }
    *(ptr_u *)(g_1475ddc00 + ((uint64_t)v2 << 3)) = v1;
    *(uint32_u *)&g_1475ddc0c = v2 + 1;
    return v2 != -1;
}

struct class_1461e0530 *class_1461e0530::ctor()
{
    ((struct class_1461e0510 *)((struct class_1461e0510 *)this))->ctor();
    this->vt = ((struct class_1461e0530_vtbl *)((void *)&g_1461e0530));
    memset(((char *)((void *)this)) + 8, 0, 1224);
    this->f0x514_64 = 2;
    sub_145a38910(this);
    return this;
}

struct class_1461e0510 *class_1461e0510::ctor()
{
    this->vt = ((struct class_1461e0510_vtbl *)((void *)&g_1461e0510));
    this->f0x510_16 = 1280;
    this->f0x514_32 = 0;
    this->f0x51c_32 = 0;
    memset(((char *)((void *)this)) + 8, 0, 1224);
    this->f0x4cc_32 = 15;
    return this;
}

void sub_145a38910(struct class_1461e0530 *a1)
{
    uint64_t v1, v4, v5, v7, v9, v10, v11, v12, v15, v18, v20, v22;
    uint32_t v2, v3, v6;
    void *v8, *v13, *v16;
    uint8_t v14, v17, v19, v21, v23;
    uint8_t local_58[36];

    a1->f0x154_32 = 1;
    a1->f0x4cc_32 = 1;
    memset(((char *)((void *)a1)) + 350, 0, 314);
    a1->f0x158_32 = 0x560054;
    a1->f0x15c_16 = 0;
    v1 = sub_1455dcdfc(0);
    v2 = a1->f0x268_32;
    if (__builtin_expect(!!((uint32_t)v1 == 1), 0)) {
        v3 = v2 | 4;
        a1->f0x268_32 = v3;
        a1->f0x274_64 = *(uint64_u *)&local_58[24];
        a1->f0x27c_32 = *(uint32_u *)&local_58[32];
        a1->f0x280_8 = 1;
        ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v3);
        *(uint8_t *)local_58 = 28;
        v4 = (uint64_t)local_58;
        *(uint16_u *)(v4 + 1) = 2584;
        v5 = 3;
    } else {
        __chkstk();
        *(uint8_t *)local_58 = 28;
        if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0), 0)) {
            v4 = (uint64_t)local_58;
            *(uint16_u *)(v4 + 1) = 2584;
            v5 = 3;
        } else {
            v5 = 1;
            v4 = (uint64_t)local_58;
        }
    }
    v6 = v5 * 5;
    v7 = (uint64_t)v6 * 44;
    a1->f0x26c_32 = v6;
    v8 = (void *)sub_144f97130(v7);
    v9 = (uint32_t)v5;
    if (v8 != NULL) {
        v10 = v9 * 220;
        v11 = 0;
        do {
            *(uint64_u *)(((char *)(v8)) + v11 + 8) = 0x10000003c;
            v11 = v11 + 44;
        } while (v10 != v11);
    }
    a1->f0x288_64 = (uint64_t)v8;
    memset(v8, 0, v7);
    v12 = 0;
    v13 = ((char *)(v8)) + 16;
    do {
        v14 = *(uint8_t *)(v4 + v12);
        *(uint64_u *)(((char *)(v13)) - 16) = 0x2d000000500;
        *(uint64_u *)(((char *)(v13)) - 8) = 0x10000003c;
        v12 = v12 + 1;
        *(uint8_t *)v13 = v14;
        v13 = ((char *)(v13)) + 44;
    } while (v9 != v12);
    v15 = 0;
    v16 = ((char *)(v8)) + v9 * 44 + 16;
    do {
        v17 = *(uint8_t *)(v4 + v15);
        *(uint64_u *)(((char *)(v16)) - 16) = 0x3a800000680;
        *(uint64_u *)(((char *)(v16)) - 8) = 0x10000003c;
        v15 = v15 + 1;
        *(uint8_t *)v16 = v17;
        v16 = ((char *)(v16)) + 44;
    } while (v9 != v15);
    v18 = 0;
    do {
        v19 = *(uint8_t *)(v4 + v18);
        *(uint64_u *)(((char *)(v16)) - 16) = 0x43800000780;
        *(uint64_u *)(((char *)(v16)) - 8) = 0x10000003c;
        v18 = v18 + 1;
        *(uint8_t *)v16 = v19;
        v16 = ((char *)(v16)) + 44;
    } while (v9 != v18);
    v20 = 0;
    do {
        v21 = *(uint8_t *)(v4 + v20);
        *(uint64_u *)(((char *)(v16)) - 16) = 0x5a000000a00;
        *(uint64_u *)(((char *)(v16)) - 8) = 0x10000003c;
        v20 = v20 + 1;
        *(uint8_t *)v16 = v21;
        v16 = ((char *)(v16)) + 44;
    } while (v9 != v20);
    v22 = 0;
    do {
        v23 = *(uint8_t *)(v4 + v22);
        *(uint64_u *)(((char *)(v16)) - 16) = 0x87000000f00;
        *(uint64_u *)(((char *)(v16)) - 8) = 0x10000003c;
        v22 = v22 + 1;
        *(uint8_t *)v16 = v23;
        v16 = ((char *)(v16)) + 44;
    } while (v9 != v22);
    return;
}
