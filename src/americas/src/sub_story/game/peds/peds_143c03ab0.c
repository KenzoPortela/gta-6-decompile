#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c03ab0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"

int8_t sub_143c03ab0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_143c03ab0_32 *v3;
    struct s_143c03ab0_33 *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 == NULL) goto continue_143c03adf;
        if (v3->f0x84_8 != 0) goto continue_143c03adf;
        v4 = (struct s_143c03ab0_33 *)v3->f0x38_64;
        if (v4 != NULL && v4->f0x2c_8 != 0) {
            return 1;
        }
    continue_143c03adf:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
