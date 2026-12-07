#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6d60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145944820.h"

uint64_t class_14659d2d0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e8f430(((char *)(a2)) + 16, *(uint32_u *)&g_1499f780c);
    if (v1 != 0) {
        return v1;
    }
    return sub_145a3f130(a2);
}

uint64_t sub_145a3f130(void *a1)
{
    struct class_14659d310 *v1;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_1499f780c) == 0) {
        v1 = (struct class_14659d310 *)sub_141ce6d60();
        if (v1 != NULL) {
            ((struct class_14659d310 *)(v1))->ctor();
            sub_145290d80(sub_144e3bfa0(a1), v1);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_14659d310 *class_14659d310::ctor()
{
    this->vt = ((struct class_14659d310_vtbl *)((void *)&g_14659d310));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    this->f0x8_64 = 0;
    return this;
}
