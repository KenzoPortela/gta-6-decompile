#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141518200.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/streaming/streaming_141518260.h"

void sub_141518200(struct s_141518210_0 *a1)
{
    sub_141518210(a1); return;
}

void sub_141518210(struct s_141518210_0 *a1)
{
    uint32_t v1;
    struct s_141518210_32 *v2;
    void *v3;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141518210_32 *)sub_141518260(*(uint64_u *)&g_14a952388, v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x30_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0xc6d2b81e)   != 0) {
                a1->f0x10_64 = v2->f0x30_64;
            }
        }
    }
    return;
}
