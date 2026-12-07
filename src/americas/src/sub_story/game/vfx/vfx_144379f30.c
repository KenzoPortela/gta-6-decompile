#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144379f30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int8_t sub_144379f30(struct s_144379f30_0 *a1)
{
    struct s_144379f30_32 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_144379f30_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL || a1->f0x5780_64 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x3b30_64;
        v4 = *(ptr_u *)v3;
        if (*(uint8_t *)(v4 + 122) == 255) {
            return *(uint8_t *)(v4 + 124) != 255;
        }
        v2 = 1;
    }
    return v2;
}
