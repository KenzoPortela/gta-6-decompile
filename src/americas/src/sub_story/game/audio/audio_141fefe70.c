#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fefe70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"

int8_t sub_141fefe70(struct s_141fefe70_0 *a1, struct s_141fefe70_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        if ((a2->f0xa4_8 & 2) != 0) {
            return 0;
        }
    }
    v1 = sub_1451d0dd0(a2, 1);
    if (v1 != 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&g_149090068 != 0) {
            return v1;
        }
    }
    if (__builtin_expect(!!(a1 == NULL || (int8_t)a1->f0xc9_8 >= 0), 0)) {
        return 0;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
