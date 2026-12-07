#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54c70.h"
#include "americas/src/sub_story/game/audio/audio_1458fa400.h"

int32_t sub_145e6dad0(struct s_145e6dad0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_141d54c70_0 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_141d54c70_0 *)sub_1458fa400(a1->f0x20_64, a1->f0x68_32);
    if (v1 != NULL) {
        sub_141d54c70(v1, a2, a3, a4);
    }
    v2 = a1->f0x178_32;
    if ((v2 >> 11) & 1) {
        v3 = v2;
    } else {
        v4 = v2 | 0x800;
        a1->f0x178_32 = v4;
        v3 = v4;
    }
    return v3;
}
