#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1452853e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"

struct s_1406b19e0_16 *sub_1452853e0(struct s_1452853e0_0 *a1)
{
    struct s_1452853e0_32 *v1;
    struct s_1406b19e0_16 *v2;

    v1 = (struct s_1452853e0_32 *)a1->f0x0_64;
    v2 = (struct s_1406b19e0_16 *)sub_145285410(v1->f0x0_64, v1->f0x8_64);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_1406b19e0_16 *sub_145285410(uint64_t a1, uint64_t a2)
{
    uint8_t local_18[16];

    *(uint64_u *)local_18 = a1;
    *(uint64_u *)&local_18[8] = a2;
    return (struct s_1406b19e0_16 *)sub_140450a80(local_18, 2);
}
