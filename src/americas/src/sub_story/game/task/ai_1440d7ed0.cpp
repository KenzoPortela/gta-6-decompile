#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/peds/peds_143a38fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6c50.h"
#include "americas/src/sub_story/game/peds/peds_1458d70a0.h"
#include "americas/src/sub_story/game/task/ai_1459207e0.h"

struct class_1465a4880 *class_1465a4880::ctor()
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0x500000002;
    local_38 = 0x3f00000000000000;
    ((struct class_1465a5220 *)((struct class_1465a5220 *)this))->ctor(&local_38, &local_48);
    this->vt = ((struct class_1465a4880_vtbl *)((void *)&g_1465a4880));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    ((struct class_14666da20 *)((struct class_14666da20 *)((uint64_t)this + 480)))->ctor();
    this->f0x498_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    this->f0x450_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1137) = v256(0, 0, 0, 0);
    sub_1458d70a0(((struct s_14586e5e0_0 *)(((char *)((void *)this)) + 1184)));
    this->f0x4e0_64 = 0;
    this->f0x4e8_32 = 0;
    this->f0x4ec_8 = this->f0x4ec_8 & 0xfc;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x40;
    if ((*(uint8_t *)&g_14a955018 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 1);
    }
    if ((*(uint8_t *)&g_14a955098 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 1);
    }
    return this;
}

struct class_1465a4880 *class_1465a4880__vf4(void)
{
    struct s_1440d7fd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465a4880 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465a4880 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465a4880 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
