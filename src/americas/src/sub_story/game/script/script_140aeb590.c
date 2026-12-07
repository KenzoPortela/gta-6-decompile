#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

struct s_140aeb590_16 *sub_140aeb590(uint32_t a1, uint32_t a2, struct s_1451a42f0_0 *a3)
{
    struct s_140aeb590_16 *v1;

    v1 = (struct s_140aeb590_16 *)sub_1451a42f0(a3, a2 == 0 ? a1 : a2);
    v1->f0x8_32 = a1;
    return v1;
}
