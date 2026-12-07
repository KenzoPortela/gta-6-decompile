#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d8e90__vf6(uint64_t a1, struct s_1442b2050_1 *a2)
{
    struct s_1442b2050_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v6;
    uint16_t v5;

    v1 = (struct s_1442b2050_32 *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v3 = sub_140de5ee0(v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + (uint64_t)v1->f0x18_32 * 1392);
    v5 = *(uint16_u *)(v4 + 1192);
    if (v5 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)(v4 + 1184) + ((uint64_t)((uint32_t)v5 - 1) << 3));
        if (v6 != NULL) {
            if (*(uint8_t *)(v6 + 115) != 0 || (*(uint8_t *)(v6 + 116) & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
