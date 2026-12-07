#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"

struct s_145ea6320_0 *sub_145ea6320(struct s_145ea6320_0 *a1, struct s_145ea6320_1 *a2)
{
    void *v1;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    v1 = (void *)a1 + 40;
    *(uint128_u *)v1 = 0;
    sub_140ea5ec0(v1, (void *)a2 + 40);
    a1->f0x38_64 = a2->f0x38_64;
    return a1;
}
