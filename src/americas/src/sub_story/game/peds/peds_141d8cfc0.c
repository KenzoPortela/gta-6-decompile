#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8cfc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_141221000.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141d8cfc0(struct s_141d8cfc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v12;
    void *v4, *v7, *v11;
    int32_t v5;
    uint64_t v6, v8, v13, v14, v15;
    struct s_141d8cfc0_32 *v9, *v10;
    struct s_141d8cfc0_33 *v16;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 != v2 || a1->f0x17_8 == 0) {
        v4 = (void *)a1->f0x0_64;
    } else {
        v5 = (uint32_t)sub_1400f6200(v2);
        v6 = (uint64_t)(uint32_t)v5 << 3;
        v4 = (void *)sub_144f97130(v5 > -1 ? v6 : 0xffffffffffffffff);
        memset(v4, 0, v6);
        v7 = (void *)a1->f0x0_64;
        if (v2 != 0) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + (v8 << 3));
                while (v9 != NULL) {
                    v10 = (struct s_141d8cfc0_32 *)v9->f0x230_64;
                    v11 = v4 + ((v9->f0x0_64 % (uint32_t)v5) << 3);
                    v9->f0x230_64 = *(uint64_u *)v11;
                    *(ptr_u *)v11 = v9;
                    v9 = v10;
                }
                v8 = v8 + 1;
            } while (v8 != v2);
        }
        a1->f0x8_32 = v5;
        if (v7 == NULL) {
            v12 = v5;
        } else {
            sub_144d9c130(v7);
            v12 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v4;
        v2 = v12;
    }
    v13 = *(uint64_u *)a2;
    v14 = (v13 % v2) << 3;
    v15 = *(uint64_u *)(v4 + v14);
    v16 = (struct s_141d8cfc0_33 *)sub_144f97130(576);
    if (v16 != NULL) {
        v16->f0x0_64 = v13;
        v16->f0x10_8 = 0;
        v16->f0x12_16 = 0;
        sub_141221000((void *)v16 + 40);
        *(v256_u *)((void *)v16 + 432) = v256(0, 0, 0, 0);
        sub_141900350((void *)v16 + 16);
        v16->f0x230_64 = v15;
        v4 = (void *)a1->f0x0_64;
    }
    *(ptr_u *)(v4 + v14) = v16;
    return *(ptr_u *)(a1->f0x0_64 + v14);
}
