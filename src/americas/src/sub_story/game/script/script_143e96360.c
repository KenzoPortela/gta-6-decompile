#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e96360.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/network/network_1429d5e60.h"
#include "americas/src/sub_story/game/network/network_1429d5eb0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_143e96360(uint8_t a1)
{
    uint32_t local_c;

    if (a1 == 0) {
        sub_142226a60();
        sub_1429d5eb0(); return;
    }
    sub_142226a50();
    sub_144f61e80(&local_c);
    sub_1429d5e60(sub_144f61f30(local_c)); return;
}
