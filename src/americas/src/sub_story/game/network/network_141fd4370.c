#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fd4370.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/network/network_1417b24f0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"

int32_t sub_141fd4370(struct s_141fd4370_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    uint32_t local_44;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 20;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1->f0x10_64;
            sub_144f52410(v5, &local_44, (uint32_t)v2);
            v6 = *(uint8_t *)(v5 + v3);
            if (v6 != 0) {
                if (!(((uint32_t)v6 >> ((uint32_t)sub_1417b24f0() & 0x1f)) & 1)) goto continue_b4;
            }
            v4 = v4 + (uint8_t)sub_1407cce70(local_44);
        continue_b4:
            v2 = v2 + 1;
            if (v1 == v2) {
                return v4;
            }
            v3 = v3 + 72;
        }
    }
    return 0;
}
