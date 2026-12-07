#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd11d0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

void sub_145cd11d0(struct s_145cd11d0_0 *a1, void *a2)
{
    a1->f0xa4_64 = 0xffffffff00000025;
    a1->f0xac_8 = 1;
    a1->f0xad_16 = 1;
    sub_140e93eb0(a1, 300.0f);
    a1->f0xa4_32 = 51;
    a1->f0xae_8 = 0;
    *(uint32_u *)a2 = a1->f0xa8_32;
    a1->f0xa8_32 = 0xffffffff;
    return;
}
