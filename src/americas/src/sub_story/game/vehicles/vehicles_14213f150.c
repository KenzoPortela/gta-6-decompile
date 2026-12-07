#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f150.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_14213f150(uint32_t a1)
{
    struct s_14213f150_32 *v1;

    v1 = (struct s_14213f150_32 *)sub_144f01260(a1);
    if (v1 != NULL) {
        if (sub_144e6ea40(a1) != 0) {
            sub_145156630((uint16_t)v1->f0x10_32, 0); return;
        }
    }
    return;
}
