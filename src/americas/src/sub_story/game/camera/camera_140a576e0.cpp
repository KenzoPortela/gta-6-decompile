#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a576e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465ed910 *class_1465ed910::vf4()
{
    struct class_1465ed910 *v1;

    v1 = (struct class_1465ed910 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465ed910 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ed910 *class_1465ed910::ctor(struct class_1465ed910 *a2)
{
    struct class_1465ed910 *self = this;
    uint32_t v1;
    void *v2, *v5, *v8, *v9;
    uint64_t v3, v4, v6, v7;
    v256_t v10;

    self->vt = ((struct class_1465ed910_vtbl *)((void *)&g_1465ed910));
    *(uint128_u *)&self->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 6;
    v4 = sub_144d9c140(16, v3);
    self->f0x10_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    self->f0x8_32 = v1;
    v5 = ((char *)(v2)) + 52;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = 0;
    do {
        v8 = (void *)(v4 + v7);
        if (v8 == NULL) goto continue_b8;
        v9 = ((char *)(v5)) + v7;
        v10 = *(v256_u *)(((char *)(v9)) - 52);
        *(v256_u *)(((char *)(v8)) + 16) = *(v256_u *)(((char *)(v9)) - 36);
        *(v256_u *)v8 = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)v6 == 0), 0)) {
            *(uint32_u *)(((char *)(v8)) + 48) = 0;
        }
        *(uint32_u *)(((char *)(v8)) + 48) = *(uint32_u *)(((char *)(v9)) - 4);
        *(uint32_u *)(((char *)(v8)) + 52) = *(uint32_u *)v9;
    continue_b8:
        v7 = v7 + 64;
    } while (v3 != v7);
    self->f0xc_32 = v1;
    return self;
}
