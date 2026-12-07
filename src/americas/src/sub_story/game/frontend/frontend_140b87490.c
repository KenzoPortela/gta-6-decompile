#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87490.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/PRES1.h"

void sub_140b87490(struct s_140b87490_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x100_64 != 0) {
        sub_1441eb570(a1, a2); return;
    }
    sub_140772390(a1, a2); return;
}
