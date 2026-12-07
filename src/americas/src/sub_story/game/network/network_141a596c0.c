#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a596c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void *sub_141a596c0(struct s_141a596c0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_141a596c0_32 *v2;
    void *v3;

    v1 = a2 ^ 1;
    v2 = (struct s_141a596c0_32 *)sub_145049640(a1->f0x9c_32);
    if (((v2 != NULL) | v1) == 0) {
        v2 = (struct s_141a596c0_32 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, a1);
    }
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v2->f0x20_64 + 104);
    }
    return v3;
}
