#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61a20.h"
#include "americas/src/sub_story/game/script/script_1400c6ae0.h"

int8_t sub_144f61a20(void *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint32_t local_4;

    sub_1400c6ae0(a1, &local_4);
    v1 = local_4;
    v2 = 1;
    if (v1 != 0 && v1 != 0x5b5eeffe) {
        v2 = 0;
    }
    return v2;
}
