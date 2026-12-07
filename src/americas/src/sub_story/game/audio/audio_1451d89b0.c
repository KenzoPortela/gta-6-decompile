#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d89b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14031e9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"

void sub_1451d89b0(struct s_1451d89b0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_8 == 1) {
        class_1462e68f0__vf85((struct class_1462e68f0 *)a1); return;
    }
    if ((uint8_t)sub_144eeb4c0(a1) != 0) {
        class_1462e68f0__vf85((struct class_1462e68f0 *)a1); return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 680);
    if (v1 == (uint64_t)class_1462e6bf0__vf85) {
        class_1462e6bf0__vf85((struct class_1462e6bf0 *)a1); return;
    }
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf85), 0)) {
        if (v1 != (uint64_t)class_14633e180__vf85_off1) {
            ((fn_t)v1)(a1); return;
        }
        class_14633e180__vf85_off1((struct class_1462e6510 *)a1); return;
    }
    class_1462e68f0__vf85((struct class_1462e68f0 *)a1); return;
}

void class_1462e68f0__vf85(struct class_1462e68f0 *self)
{
    struct s_1451d8a30_32 *v1;

    v1 = (struct s_1451d8a30_32 *)self->f0x38_64;
    if (v1 == NULL || v1->f0x10_32 == 0) {
        return;
    }
    sub_1454352a0(v1); return;
}

void class_1462e6bf0__vf85(struct class_1462e6bf0 *self)
{
    uint16_t v1, v3;
    uint64_t v2, v8;
    uint32_t v4, v6, v7;
    struct s_1451d8a50_32 *v5;

    if (__builtin_expect(!!(self->f0x15c_16 == 0), 1)) {
        return;
    }
    v1 = self->f0x128_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(self->f0x120_64 + (v2 << 2));
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b9;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b9;
        v8 = v5->f0x0_64;
        if (v8 != 0) {
            sub_1451d89b0(v8 + v6 * v5->f0x8_32);
            v3 = self->f0x128_16;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
