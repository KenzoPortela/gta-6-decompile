#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef5c40.h"
#include "americas/src/sub_story/game/peds/peds_1403925a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3710.h"

int8_t sub_145ef5c40(uint64_t a1, struct s_145ef5c40_1 *a2)
{
    uint64_t v1;

    v1 = sub_1451a3710(a2);
    return (uint8_t)v1 & (((uint8_t)a2->f0x25c_32 & 0xe) != 0);
}
