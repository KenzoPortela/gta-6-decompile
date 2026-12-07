#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145229510.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145229570.h"

int32_t sub_145229510(struct s_145229510_0 *a1)
{
    uint64_t v1;
    struct s_145229510_32 *v2;
    uint32_t v3;
    int32_t v4;

    if (__builtin_expect(!!(a1->f0x28_16 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 24;
        v3 = 0;
        do {
            v1 = sub_145229570(*(uint64_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v4 = v3 + 1;
            if (v4 < v2->f0x10_16) {
                v3 = v4;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    return v1;
}
