#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142117f70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140432eb0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_1447dee80.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

uint64_t class_14667c350__vf13(struct class_14667c350 *self, void *a2, void *a3, struct s_142117f70_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v7, v8, v10, v11, v14, v15, v17, v18, v19;
    int64_t v3, v9, v13;
    void *v4, *v5;
    uint8_t v6;
    uint16_t v12;
    uint32_t v16;

    v1 = a5;
    v2 = (uint64_t)self->vt->vf4;
    if (v2 != (uint64_t)sub_140432eb0) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(self);
    } else {
        v4 = (void *)self->f0x8_64;
        if (v4 == NULL) {
            v5 = (void *)self + 24;
        } else {
            v5 = v4 + 8;
        }
        v3 = *(uint16_u *)v5;
    }
    v6 = self->f0x40_8;
    if ((((int32_t)v3 < 5) | (v6 != 4)) == 0) {
        v7 = self->f0x8_64;
        v8 = (uint64_t)self + 16;
        v9 = sub_1447dee80(v3, *(uint64_u *)(self->f0x18_16 != 0 ? v8 : (v7 == 0 ? v8 : v7)), a2, a3, a4, v1, self->f0x28_64, self->f0x38_64);
    } else {
        if (v6 == 0) {
            if ((int32_t)v3 > 8) goto L_142117ff3;
        } else if ((((int32_t)v3 > 8) & (v6 == 8)) != 0) goto L_142117ff3;
        v10 = self->f0x8_64;
        v11 = (uint64_t)self + 16;
        ((float (*)(FD_ANYARGS))sub_144f73370)(v3, *(uint64_u *)(self->f0x18_16 != 0 ? v11 : (v10 == 0 ? v11 : v10)), a2, a3, a4, v1, self->f0x28_64, self->f0x38_64,   &v9);
    }
    return v9;
L_142117ff3:
    v12 = self->f0x42_16;
    v13 = (uint64_t)v12 << 3;
    if (v12 != 0) {
        v14 = self->f0x8_64;
        v15 = (uint64_t)self + 16;
        ((float (*)(FD_ANYARGS))sub_144f75210)(v13, *(uint64_u *)(self->f0x18_16 != 0 ? v15 : (v14 == 0 ? v15 : v14)), a2, a4->f0x0_32, a4->f0xc_32, v1, self->f0x28_64, self->f0x38_64,   &v9);
        v3 = (uint32_t)v3;
    } else {
        v9 = v12;
    }
    v16 = (uint32_t)v3 - (uint32_t)v13;
    if ((uint32_t)v3 > (uint32_t)v13) {
        v17 = self->f0x8_64;
        v18 = (uint64_t)v12 << 5;
        v19 = (uint64_t)self + 16;
        ((float (*)(FD_ANYARGS))sub_144f738f0)(v16, ((uint32_t)v13 << 4) + *(uint64_u *)(self->f0x18_16 != 0 ? v19 : (v17 == 0 ? v19 : v17)), a2, a3, a4, v1, v18 + self->f0x28_64, self->f0x38_64 + v18,   &v9);
    }
    return v9;
}
