#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1e750.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"

void *sub_140c1e750(void *a1, uint32_t a2)
{
    struct s_140c1e750_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_140c1e750_33 *v5;

    v1 = (struct s_140c1e750_32 *)sub_1403744e0(a1);
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL && v5->f0x24_32 == a2) {
            return (void *)v5;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return NULL;
}
