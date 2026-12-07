#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ef7bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

struct s_145ef7bc0_0 *sub_145ef7bc0(struct s_145ef7bc0_0 *a1, uint8_t a2)
{
    a1->f0x90_8 = a1->f0x90_8 | (1 << (a2 & 7));
    if (__builtin_expect(!!(a2 == 3), 0)) {
        a1->f0x6c_32 = *(uint32_u *)&g_14abbef40;
    }
    return a1;
}
