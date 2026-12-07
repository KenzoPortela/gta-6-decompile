#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8150.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

struct class_14652c840 *class_14652c840::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14652c840::dtor()
{
    uint16_t v1;
    uint64_t v2, v3;
    struct s_1416a81f0_0 *v4;

    this->vt = ((struct class_14652c840_vtbl *)((void *)&g_14652c840));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_1416a81f0_0 *)sub_144fcd1c0(*(uint32_u *)(this->f0x8_64 + (v3 << 2)));
        if (v4 != NULL) {
            sub_1416a81f0(v4, 0);
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1416a81f0(struct s_1416a81f0_0 *a1, struct s_1416a81f0_1 *a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint128_t local_38;

    if (a2 == NULL) {
        a1->f0x168_32 = 0;
        local_38 = 0;
    } else {
        a1->f0x168_32 = a2->f0x14_32;
        v1 = (void *)a2->f0x18_64;
        if (v1 == NULL) {
            local_38 = 0;
        } else {
            VCALL(v1, 4)(v1, &local_38);
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 368) = local_38;
    v2 = a1->f0x138_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        for (;;) {
            sub_1416a81f0(((struct s_14109c690_32 *)(*(uint64_u *)(a1->f0x130_64 + (v3 << 3)))), a2);
            v3 = v3 + 1;
            if (v2 == v3) break;
        }
    }
    return;
}
