#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cda50.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436cda50(uint64_t a1, struct s_1436cda50_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_1436cda70(a2->f0x8_64, v1); return;
}

void sub_1436cda70(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_1436cda70_32 *v2;

    v1 = a2;
    v2 = a1 + 40;
    v3 = (v1 << 4) + (v1 << 6);
    do {
        v2->f0x1c_32 = 0;
        v4 = v2->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v2->f0x18_32 = 0;
        v2->f0x20_64 = 0;
        sub_1403c9020(v2);
        if (*(uint16_u *)((void *)v2 - 14) == 0) goto continue_b6;
        v5 = *(uint64_u *)((void *)v2 - 24);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b6:
        v2 = (void *)v2 + 80;
        v3 = v3 - 80;
    } while (v3 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
