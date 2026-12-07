#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea260.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/control/control_141a21870.h"

int32_t sub_1422ea260(struct s_1422ea260_0 *a1, uint64_t a2)
{
    struct s_1422ea260_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1->f0x8_64;
    v2 = sub_141a21870(v1->f0x4_32, v1->f0x8_64, a2, a1->f0x10_64);
    *(uint32_u *)a1->f0x0_64 = v2;
    return v2;
}
