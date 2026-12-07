#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"

int8_t sub_140073c90(struct s_140073c90_0 *a1)
{
    uint8_t v1;
    struct s_140073c90_32 *v2;
    struct s_140073c90_33 *v3;

    if ((a1->f0x2b_8 & 4) == 0) {
        v1 = 1;
        if ((a1->f0x178_8 & 0x20) != 0) {
            return v1;
        }
        v2 = (struct s_140073c90_32 *)a1->f0x20_64;
        if (v2 != NULL && (v2->f0xf8_8 & 2) != 0) {
            return v1;
        }
    }
    v3 = (struct s_140073c90_33 *)a1->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    return v3->f0x60_8 >> 7;
}
