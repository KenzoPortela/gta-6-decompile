#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_141966d70.h"

void *sub_141966cd0(struct s_141966cd0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_141966cd0_32 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    if (a2 != NULL) {
        v1 = (void *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)strchr(v1, 58);
        }
        if ((uint32_t)_stricmp(a2, v2 == NULL ? (uint64_t)v1 : (uint64_t)v2 + 1) != 0) {
            a1 = (struct s_141966cd0_0 *)sub_141966d80(a1->f0x48_64, a2);
            if (a1 == NULL) {
                return NULL;
            }
        }
    }
    if (a3 != 0) {
        v3 = (struct s_141966cd0_32 *)sub_141966d70(a1, a3);
        if (v3 != NULL && v3->f0x10_8 == 0) {
            return (void *)v3->f0x8_64;
        }
    } else if (a1->f0x58_32 != 0) {
        return (void *)a1->f0x50_64;
    }
    return NULL;
}
