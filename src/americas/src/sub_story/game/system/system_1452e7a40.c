#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"

void sub_1452e7a40(struct s_1452e7a40_0 *a1)
{
    void *v1;

    if ((a1->f0x38_8 & 1) != 0) {
        v1 = (void *)sub_14551d260();
        sub_140093420(v1, a1->f0x20_64);
        a1->f0x38_8 = a1->f0x38_8 & 0xfe;
    }
    a1->f0x30_64 = 0;
    *(uint128_u *)&a1->f0x20_64 = 0;
    return;
}
