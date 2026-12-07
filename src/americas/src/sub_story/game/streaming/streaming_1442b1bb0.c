#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_141884160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465d9030__vf4(uint64_t a1, struct s_1442b1bb0_1 *a2)
{
    struct s_1442b1bb0_32 *v1;
    struct s_1442b1bb0_33 *v2;
    struct s_1442b1bb0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v9;
    struct s_1442b1bb0_35 *v8;

    v1 = (struct s_1442b1bb0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b1bb0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442b1bb0_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b7;
            v9 = VCALL(v8, 0)(v8, 0xb29ebe07);
            if ((uint8_t)v9 != 0) {
                if (*(uint32_u *)&g_14abbef40 > v8->f0x38_32) {
                    return 1;
                }
                return 0;
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1442b1bb0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
