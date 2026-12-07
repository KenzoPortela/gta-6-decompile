#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c8f90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/audio/audio_140be7580.h"
#include "americas/src/sub_story/game/control/control_141826de0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

uint64_t class_1465d87b0::vf1(struct s_1418c8f90_1 *a2)
{
    struct s_1418c8f90_32 *v1;
    struct s_1418c8f90_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1418c8f90_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465cef20 *)((struct class_1465cef20 *)v11))->ctor_2(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1465cef20 *class_1465cef20::ctor_2(void *a2, struct class_1465d87b0 *a3)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_18;

    ((struct class_1465cf230 *)((struct class_1465cf230 *)this))->ctor_2(((uint64_t)(a3)), ((uint64_t)(a2)));
    this->vt = ((struct class_1465cef20_vtbl *)((void *)&g_1465cef20));
    this->f0x20_64 = 0;
    this->f0x28_32 = 5;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0x3ffffffff;
    this->f0x70_32 = 0;
    this->f0x74_8 = 0;
    this->f0x88_32 = 0;
    this->f0x78_64 = 0;
    this->f0x7d_64 = 0;
    v1 = *(uint16_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 248);
    sub_144e523e0(&local_18, v1);
    v2 = local_18;
    v3 = ((uint32_t)(v2 >> 32) + (uint32_t)v2 * 0x5cdcfaa7) & 0x7fffffff;
    this->f0x78_32 = v3 - (uint32_t)(((uint64_t)v3 * 0x4180d4e3) >> 41) * 2001;
    return this;
}
