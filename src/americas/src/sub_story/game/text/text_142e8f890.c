#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142e8f890.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

int32_t sub_142e8f890(struct s_142e8f890_0 *a1)
{
    uint64_t v1;

    v1 = sub_145118560((void *)a1 + 32);
    a1->f0x8_8 = a1->f0x8_8 & 0xf7;
    return v1;
}
