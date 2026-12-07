#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c39670.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_144c393b0.h"

void sub_144c39670(void *a1, struct s_144c39670_1 *a2)
{
    void *v1;

    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   != 0) {
            *(ptr_u *)a1 = a2;
            v1 = (void *)a2->f0x8_64;
            if (*(uint8_t *)(v1 + 89) == 1 && *(uint8_t *)(v1 + 74) != 1) {
                return;
            }
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}
