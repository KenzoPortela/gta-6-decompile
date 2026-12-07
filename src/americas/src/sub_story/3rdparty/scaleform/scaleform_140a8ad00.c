#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad60.h"

struct s_140a8ad00_0 *sub_140a8ad00(struct s_140a8ad00_0 *a1, void *a2, struct s_140792c10_1 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    v256_t v3, v4;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    v2 = a2 + 16;
    v3 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = v3;
    v4 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 80) = v4;
    sub_140a8ad60(a1, a3, a4, v1);
    return a1;
}
