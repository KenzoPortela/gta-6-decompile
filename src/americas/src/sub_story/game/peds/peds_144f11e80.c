#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f11e80.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void *sub_144f11e80(void *a1, uint64_t a2)
{
    struct s_144f11e80_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x25c_32;
    if (v2 == v1->f0x258_32) {
        sub_1455350b0((void *)v1 + 600, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = v1->f0x25c_32;
        a2 = (uint32_t)a2;
    } else {
        v3 = v2;
    }
    v4 = (void *)v1->f0x260_64;
    v1->f0x25c_32 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 2)) = a2;
    return v4;
}
