#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441ad310.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"

int8_t sub_1441ad310(struct s_1441ad310_0 *a1)
{
    uint32_t v1, v4;
    struct s_1441ad310_32 *v2;
    void *v3, *v6;
    uint64_t v5;
    uint32_t local_14;

    if (a1->f0x4a0_64 == 0) {
        return 0;
    }
    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1441ad310_32 *)a1->f0x4a0_64;
    v3 = (void *)v2->f0x18_64;
    v4 = v2->f0x14_32;
    v5 = (uint64_t)v4 << 2;
    v6 = v3 + v5;
    if (v4 == 0) {
        return v3 != v6;
    }
    do {
        if (*(uint32_u *)v3 == v1) {
            return v3 != v6;
        }
        v3 = v3 + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v3 = v6;
    return v3 != v6;
}
