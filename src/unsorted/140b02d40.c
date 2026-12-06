#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b02d40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/140b02da0.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144ffa950.h"

uint64_t sub_140b02d40(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140b02d40_32 *v3;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb390(v3, 1, 0x655615b7) != 0) {
                return ((void * (*)(FD_ANYARGS))sub_140b02da0)(v3->f0x30_32, v3->f0x38_64, 183);
            }
        }
    }
    return 0;
}
