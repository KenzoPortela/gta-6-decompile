#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_142014a00.h"

int32_t sub_14333e640(struct s_14333e640_0 *a1, struct s_140d0e1c0_1 *a2, struct s_142014a00_2 *a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_140d0e1c0(a1->f0x10_32, a2);
    return sub_142014a00((void *)a1 + 20, a2, a3, (uint32_t)v1, 1, a4);
}
