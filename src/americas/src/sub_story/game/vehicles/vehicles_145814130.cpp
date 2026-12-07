#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_14225c580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"

uint64_t class_1461cd3f0::vf3(void *a2)
{
    uint32_t v1, v3;
    struct s_145814130_32 *v2;
    uint64_t v4;
    struct s_145814130_33 *v5;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    local_14 = v1;
    sub_145814190(((struct s_1400f1680_0 *)(this->f0x8_64)), &local_14);
    v2 = (struct s_145814130_32 *)this->f0x8_64;
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((struct s_145814130_33 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(v1 % v3) << 3))));
        for (;;) {
            if (v5 == NULL) {
                v4 = 0;
                break;
            }
            if (v1 == v5->f0x0_32) {
                v4 = (uint64_t)v5 + 8;
                break;
            }
            v5 = (struct s_145814130_33 *)v5->f0x20_64;
        }
    }
    return v4;
}

void sub_145814190(struct s_145814190_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_145814190_32 *v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_14225c580(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145814190_32 *)sub_144f97130(40);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        sub_145814240(((struct s_1400f9e50_32 *)(((char *)((void *)v8)) + 8)));
        v8->f0x20_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}
