#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t sub_141fea770(struct s_141fea770_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_141fea770_32 *v2;
    void *v5, *v6;
    struct s_1402096b0_0 *v7;
    uint64_t v8;

    if ((uint8_t)sub_144ead9e0(a2) == 0 || (a1->f0xb243_8 & 0x10) != 0) {
        return 0;
    }
    v1 = a1->f0xac34_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        if (sub_144eb3750(*(uint32_u *)(v6 + 156)) == 0) {
            v7 = (struct s_1402096b0_0 *)sub_1451ad2b0(a1->f0x2a78_32);
            if (v7 != NULL) {
                v8 = sub_1402096b0(v7, 0, 0, __noarg);
                return v8 != (uint64_t)v6;
            }
        }
    }
    return 0;
}
