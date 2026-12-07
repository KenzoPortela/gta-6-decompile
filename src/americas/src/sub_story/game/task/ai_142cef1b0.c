#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cef1b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

int32_t sub_142cef1b0(struct s_142cef1b0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    v2 = v1 * 9;
    a1->f0x4_32 = v1 == 0 ? v1 : ((v2 >> 11) ^ v2) * 0x8001;
    return v1;
}
