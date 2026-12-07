#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144892570.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"

void sub_144892570(struct s_144892570_0 *a1, uint32_t a2, uint16_t a3)
{
    if (a1->f0x438_32 == a2) {
        a1->f0x438_32 = 0xffffffff;
    }
    if (a1->f0x440_16 != a3) {
        return;
    }
    sub_140b21980((void *)a1 + 1088); return;
}
