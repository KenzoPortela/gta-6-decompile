#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c26b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab960.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b640.h"

int32_t sub_1457c26b0(struct s_1457c26b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1461aa630 *v3;
    uint32_t local_24;

    sub_14059c340(&local_24);
    v1 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_24)));
    v2 = ((uint64_t)&local_24 & 0xffffffffffffff00) | 1;
    *(uint64_u *)a2 = v1;
    if (v1 == 0) {
        v3 = (struct class_1461aa630 *)sub_1417ab960();
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            v2 = 0;
        } else {
            ((struct class_1461aa630 *)(v3))->ctor();
            *(ptr_u *)a2 = v3;
            sub_1419c36b0(a1, ((struct class_1461aa0e0 *)(v3)));
        }
    }
    return v2;
}

struct class_1461aa630 *class_1461aa630::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461aa630_vtbl *)((void *)&g_1461aa630));
    this->f0x8_64 = (uint64_t)&g_1461aa6d0;
    this->f0x10_64 = (uint64_t)&g_1461aa6e0;
    this->f0x18_64 = (uint64_t)&g_1461aa6f0;
    this->f0x20_64 = (uint64_t)&g_1461aa700;
    this->f0x28_64 = (uint64_t)&g_1461aa710;
    this->f0x40_64 = 0;
    this->f0x48_8 = 0;
    return this;
}
