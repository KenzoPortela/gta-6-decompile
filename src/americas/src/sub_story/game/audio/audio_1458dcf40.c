#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dcf40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148de20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1458dcf40_16 *sub_1458dcf40(struct s_1458dcf40_0 *a1)
{
    struct s_1458dcf40_16 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_1458dcf40_16 *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_140438820(v1);
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        v1->f0x0_64 = VCALL(v2, 2)(v2);
    }
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_144f97130(4);
        v1->f0x8_64 = v4;
        *(uint32_u *)v4 = *(uint32_u *)v3;
    }
    return v1;
}
