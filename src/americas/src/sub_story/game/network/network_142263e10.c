#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142263e10.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"

int32_t sub_142263e10(void *a1)
{
    return sub_140bd3130(((uint64_t)a1 & 0xffffffffffff0000) | 16, *(uint32_u *)a1);
}
