#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a721e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t sub_142a721e0(uint64_t a1, struct s_142a721e0_1 *a2)
{
    uint32_t v1, v3, v7;
    void *v2, *v4, *v5, *v6;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   != 0) {
                v3 = a2->f0xc_32;
                v2 = v2 + 8;
                goto continue_b7;
            }
            VCALL(v5, 5)(v5, 1);
            v3 = a2->f0xc_32;
            v4 = (void *)a2->f0x10_64;
        }
        v6 = v2 + 8;
        memmove(v2, v6, v4 + ((uint64_t)v3 << 3) - (uint64_t)v6);
        v7 = a2->f0xc_32 - 1;
        a2->f0xc_32 = v7;
        v3 = v7;
    continue_b7:
        v4 = (void *)a2->f0x10_64;
    } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return v3;
}
