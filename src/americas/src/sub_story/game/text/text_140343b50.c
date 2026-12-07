#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343b50.h"

int8_t sub_140343b50(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a3 & 0xffffffffffff;
    return ((a2 & 0xffffffffffff) == v1) | ((a1 & 0xffffffffffff) == v1);
}
