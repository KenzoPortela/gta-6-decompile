#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451fbe0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int8_t sub_14451fbe0(uint64_t a1)
{
    struct s_14451fbe0_32 *v1;
    struct s_14451fbe0_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14451fbe0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    return v3 == a1;
}
