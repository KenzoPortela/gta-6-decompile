#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e610.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141450370.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

int8_t sub_14575e610(struct s_14575e610_0 *a1, struct s_1454164a0_2 *a2, uint32_t a3)
{
    struct s_14575e610_33 *v1;

    v1 = *(ptr_u *)(a1->f0x198_64 + 16);
    return sub_141450370(a1, sub_140dfa9b0(v1->f0x60_32, v1->f0x68_64, a2), a3);
}
