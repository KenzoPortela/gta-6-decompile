#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef50e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"

struct s_145ef50e0_0 *sub_145ef50e0(struct s_145ef50e0_0 *a1)
{
    *(uint64_u *)a1 = 0x3fa000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000040000000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3fc0000040800000;
    a1->f0x28_32 = 0x41200000;
    a1->f0x20_64 = 0x402000003f400000;
    return a1;
}
