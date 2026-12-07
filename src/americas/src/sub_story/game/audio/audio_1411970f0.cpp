#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411970f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_141197270.h"
#include "americas/src/sub_story/game/network/network_1411972c0.h"
#include "americas/src/sub_story/game/audio/audio_141197360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465c9de0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1411970f0_32 *v1;
    struct s_1411970f0_33 *v2;
    struct s_1411970f0_34 *v3;
    struct s_1411970f0_36 *v4;
    struct s_1411970f0_35 *v5;
    uint32_t v6, v12;
    void *v7, *v10, *v13;
    uint64_t v8, v9, v11;

    v1 = (struct s_1411970f0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1411970f0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1411970f0_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1411970f0_36 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        if (sub_141bf71f0(((struct s_140212fd0_33 *)(v4->f0x20_64))) == 0) {
            return;
        }
    } else {
        v5 = (struct s_1411970f0_35 *)v3->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(((char *)(v7)) + v9);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b8;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1411970f0_35 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    }
break_b8:
    v11 = sub_144dd7540(v1->f0x9c_32);
    if (v11 != 0) {
        v12 = this->f0x10_32;
        v13 = (void *)(v11 + 1232);
        if (this->f0x14_8 != 1) {
            sub_141197200(((struct s_1403c4850_0 *)(v13)), v12); return;
        }
        sub_141197360(((struct s_1403c4850_0 *)(v13)), v1, v12); return;
    }
    return;
}

uint64_t sub_141197200(struct s_141197200_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1411972c0_1 *v2;
    uint64_t v4;

    a1->f0x70_32 = a2;
    v1 = *(uint32_u *)(a1->f0x398_64 + 156);
    v2 = (struct s_1411972c0_1 *)sub_144e58940(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1411972c0(a1, v2, a2);
        v3 = *(uint32_u *)(a1->f0x398_64 + 156);
    }
    v4 = ((uint64_t)(sub_14074f4f0(v3)));
    if (v4 == 0) {
        return v4;
    }
    return sub_141197270(((void *)(v4)));
}
