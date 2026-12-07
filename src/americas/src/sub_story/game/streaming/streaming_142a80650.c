#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

void sub_142a80650(struct s_142a80650_0 *a1)
{
    struct s_142a80650_32 *v1;
    uint64_t v2, v3;
    uint32_t local_1c;

    v1 = (struct s_142a80650_32 *)sub_1419e99a0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1419e9990(&local_1c);
    v2 = sub_140c80c30(a1->f0x78_64, local_1c);
    if (v2 != 0) {
        v3 = v2 + 64;
        sub_1457cd8d0(v1);
        v1->f0x6b0_64 = v3;
        v1->f0x6c8_32 = 0;
        v1->f0x6c0_64 = 0;
        v1->f0x6cc_64 = 0xffffffffffffffff;
        v1->f0x6d4_32 = 1;
        sub_141b17e40(v1); return;
    }
    sub_14583f7b0(v1, 2, 1); return;
}
