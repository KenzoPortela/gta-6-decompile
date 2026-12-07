#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14404fd30.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404fd30(void *a1)
{
    struct s_14404fd30_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14087d240(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        *(uint64_u *)a1 = 0;
    }
    return;
}
