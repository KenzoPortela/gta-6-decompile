#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c560.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c5c0.h"

int32_t sub_14138c560(uint32_t a1, uint32_t a2)
{
    struct s_140b1ed80_0 *v1;
    struct s_14138c560_32 *v2;
    struct s_14138c560_33 *v3;
    uint16_t v4;
    void *v5, *v7;
    uint64_t v6;

    v1 = *(ptr_u *)&g_14abb75a0;
    v2 = (struct s_14138c560_32 *)sub_140b1ed80(v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14138c560_33 *)sub_14138c5c0(v1, v2->f0xc_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = 0;
    for (;;) {
        v7 = v5 + (v6 << 3);
        if (*(uint32_u *)v7 == a2) break;
        v6 = v6 + 1;
        if (v4 == v6) {
            return 0;
        }
    }
    return *(uint32_u *)(v7 + 4);
}
