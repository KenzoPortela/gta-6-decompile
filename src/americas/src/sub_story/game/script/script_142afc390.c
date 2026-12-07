#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afc390.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"

int8_t sub_142afc390(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_142ace170(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    return v2;
}
