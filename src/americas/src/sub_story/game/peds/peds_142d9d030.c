#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"

int8_t sub_142d9d030(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_142d9d030_32 *v3;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if ((v3->f0xfc_8 & 2) == 0) goto continue_142d9d060;
        v4 = (void *)v3->f0xe8_64;
        if (v4 != NULL && (~*(uint32_u *)v4 & a3) == 0) {
            return 1;
        }
    continue_142d9d060:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
