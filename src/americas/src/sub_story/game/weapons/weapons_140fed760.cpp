#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140fed760.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465ceb40::vf1(struct s_14002dec0_36 *a2)
{
    uint64_t v1;
    struct s_140fed760_32 *v2;
    struct s_1408e1bc0_0 *v3;
    bool v4;
    void *v5;

    v1 = this->vt->vf7(this, a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140fed760_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1408e1bc0_0 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = this->f0x10_32 != 0;
        v5 = (void *)(((uint32_t)v4 << 4) + v1 + 16);
        if (v4) {
            sub_1408e1bc0(v3, ((struct s_1400095e0_32 *)(v5))); return;
        }
        sub_140fed7d0(v3, ((struct s_1400095e0_32 *)(v5))); return;
    }
    return;
}

int32_t sub_140fed7d0(struct s_140fed7d0_0 *a1, struct s_140fed7d0_1 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v7, v8, v10;
    void *v4, *v6, *v9;

    v1 = a2->f0x4_32;
    v2 = a1->f0x2c_32 + v1;
    if (a1->f0x28_32 >= v2) {
        v3 = v1;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x30_64;
            if (v5 != 1) {
                memcpy(v4, v6, (uint64_t)v5 << 3);
            } else {
                *(uint64_u *)v4 = *(uint64_u *)v6;
            }
        }
        v7 = a1->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x30_64 = (uint64_t)v4;
        a1->f0x28_32 = v2;
        v3 = a2->f0x4_32;
    }
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a2->f0x8_64 + (v8 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1, v9)   == 0) goto continue_b9;
        v10 = ((uint64_t)(sub_1408e1cc0(a1, v9)));
        if (v10 != 0) {
            sub_140fed8b0(a1, v10, (uint32_t)v8);
        }
    continue_b9:
        v3 = a2->f0x4_32;
        v8 = v8 + 1;
    } while (v8 < v3);
    return v3;
}

void sub_140fed8b0(struct s_140fed8b0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1408e1d10(a1, a2, ((void *)(((uint64_t)a3 << 3) + a1->f0x30_64))); return;
}
