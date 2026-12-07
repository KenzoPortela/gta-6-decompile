#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db25e0.h"
#include "americas/src/sub_story/game/network/network_140091c80.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int8_t sub_145db25e0(struct s_145db25e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14582c900(a1);
    return ((uint8_t)v1 ^ 1) | ((a1->f0xb9_8 & 2) >> 1);
}
