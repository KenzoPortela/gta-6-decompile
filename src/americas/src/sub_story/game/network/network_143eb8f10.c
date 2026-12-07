#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8f10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"

int32_t sub_143eb8f10(uint32_t a1, uint8_t a2)
{
    struct s_143eb8f10_32 *v1;

    v1 = (struct s_143eb8f10_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
                return 0;
            }
        }
        return sub_1451ad1b0(v1);
    }
    return 0;
}
