#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"
#include "americas/src/sub_story/game/audio/audio_140077f90.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"

int8_t sub_140078560(void *a1, struct s_140078560_1 *a2)
{
    uint64_t v1;
    struct s_140078560_33 *v2;
    struct s_140078560_32 *v3;

    v1 = *(uint64_u *)a1;
    if (a2 == NULL || v1 != 0) {
        return v1 != 0;
    }
    v2 = (struct s_140078560_33 *)a2->f0x30_64;
    v3 = (struct s_140078560_32 *)sub_144ee95f0(v2->f0x1c_8, 1, v2->f0x8_16, 0);
    *(ptr_u *)a1 = v3;
    if (v3 == NULL) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(a2->f0x30_64 + 28) == 5) {
            v3->f0x60_8 = 1;
        }
        VCALL(v3, 15)(v3, 1);
        *(uint32_u *)&g_149aea530 = *(uint32_u *)&g_149aea530 + 1;
        v1 = *(uint64_u *)a1;
    }
    return v1 != 0;
}
