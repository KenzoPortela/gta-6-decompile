#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e96360.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa10.h"
#include "americas/src/sub_story/game/system/system_14555afb0.h"
#include "americas/src/sub_story/game/system/system_145eb16d0.h"
#include "americas/src/sub_story/game/physics/physics_145f2c7f0.h"

uint64_t sub_144e96360(struct s_144e96360_0 *a1, void *a2)
{
    struct class_146187fe0 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    bool v7;

    v1 = (struct class_146187fe0 *)a1->f0x20_64;
    v2 = (void *)(uint64_t)v1->vt;
    v3 = *(uint64_u *)(v2 + 200);
    if (v3 != (uint64_t)class_146187c20__vf25) {
        if (v3 == (uint64_t)class_146187fe0__vf25) {
            return ((int8_t (*)(FD_ANYARGS))class_146187fe0__vf25)(v1, a2, 16, 176);
        }
        if (v3 == (uint64_t)class_1465f52e0__vf25) {
            return ((int8_t (*)(FD_ANYARGS))class_1465f52e0__vf25)((struct class_1465f52e0 *)v1, a2, 32, 176);
        }
        return ((fn_t)v3)(v1, a2, class_1465f52e0__vf25, class_146187c20__vf25);
    }
    v4 = *(uint64_u *)(v2 + 192);
    if (v4 != (uint64_t)class_1461dcb80__vf24) {
        if (v4 != (uint64_t)class_1466e2290__vf24) {
            if (v4 == (uint64_t)class_1461883a0__vf24) {
                return ((int8_t (*)(FD_ANYARGS))class_1461883a0__vf24)((struct class_1461883a0 *)v1, a2, 0, 176);
            }
            return ((fn_t)v4)(v1, a2, class_1461883a0__vf24, class_146187c20__vf25);
        }
        v5 = v1->f0x20_64;
        v4 = v5 + v1->f0x28_64;
        v6 = v5 <= (uint64_t)a2;
        v7 = v4 <= (uint64_t)a2;
    } else {
        v6 = v1->f0x28_64 <= (uint64_t)a2;
        v7 = v1->f0x30_64 <= (uint64_t)a2;
    }
    return (v4 & 0xffffffffffffff00) | (!v7 & v6);
}

int8_t class_1461883a0__vf24(struct class_1461883a0 *self, uint64_t a2)
{
    uint64_t v1;

    v1 = self->f0x20_64;
    return (v1 + self->f0x30_64 > a2) & (v1 <= a2);
}

int8_t class_1465f52e0__vf25(struct class_1465f52e0 *self, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)class_146187fe0__vf24((struct class_146187fe0 *)self, a2) != 0), 0)) {
        v1 = sub_144d9f9f0(self->f0x1290_64, self->f0x1298_64, a2);
        if ((uint8_t)v1 == 0) {
            return class_146187fe0__vf25((struct class_146187fe0 *)self, a2);
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
