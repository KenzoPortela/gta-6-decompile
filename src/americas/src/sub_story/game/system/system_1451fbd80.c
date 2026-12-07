#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/text/text_140343e80.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"

int8_t sub_1451fbd80(struct s_1451fbd80_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint8_t local_68[12];
    uint8_t local_58[56];

    sub_144ecc7f0(local_58, a1, a2, 0);
    sub_1451fbdd0(local_68, local_58);
    *(uint32_u *)a3 = *(uint32_u *)local_68;
    *(uint32_u *)a4 = *(uint32_u *)&local_68[8];
    return a1->f0x8_8;
}

void sub_1451fbdd0(struct s_140343e80_0 *a1, struct s_140343e80_1 *a2)
{
    sub_140343e80(a1, a2); return;
}
