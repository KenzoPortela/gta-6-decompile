#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141966d70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"

uint64_t sub_141966d70(void *a1, uint64_t a2)
{
    return sub_141966de0(a1 + 8, a2);
}

void *sub_141966d80(struct s_141966d80_0 *a1, void *a2)
{
    void *v1, *v2;

    if (a1 == NULL) {
        return (void *)a1;
    }
    do {
        v1 = (void *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)strchr(v1, 58);
        }
        if ((uint32_t)strcmp(a2, v2 == NULL ? (uint64_t)v1 : (uint64_t)v2 + 1) == 0) {
            return (void *)a1;
        }
        a1 = (struct s_141966d80_0 *)a1->f0x30_64;
    } while (a1 != NULL);
    a1 = NULL;
    return (void *)a1;
}

uint64_t sub_141966de0(struct s_141966de0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2 == 0) {
        return 0;
    }
    if (a1->f0x8_16 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)_stricmp;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(a1->f0x0_64 + v2);
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a2, v4 == 0 ? (uint64_t)"value" : v4)   == 0) break;
        v3 = v3 + 1;
        if (v3 >= a1->f0x8_16) {
            return 0;
        }
        v2 = v2 + 24;
    }
    return v3 * 24 + a1->f0x0_64;
}
