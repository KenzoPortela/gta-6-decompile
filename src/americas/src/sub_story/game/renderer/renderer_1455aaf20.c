#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aaf20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455aaf20(struct s_1455aaf20_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    uint8_t local_30[12];

    if (a1->f0x278_16 == 0) {
        return;
    }
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0;
    sub_1423cad10(local_30, (void *)a1 + 624);
    a1->f0x278_16 = 0;
    v1 = *(uint16_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            sub_1423cadc0(a1, *(uint32_u *)v5, *(uint64_u *)(v5 + 8));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (*(uint16_u *)&local_30[10] != 0) {
        v6 = *(uint64_u *)local_30;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}
