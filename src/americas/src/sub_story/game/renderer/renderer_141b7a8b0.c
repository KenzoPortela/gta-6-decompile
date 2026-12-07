#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a8b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b7a8b0(struct s_141b7a8b0_0 *a1, uint32_t a2)
{
    int8_t v1;
    void *v2, *v3;
    uint8_t local_28[15];

    v1 = a1->f0xf_8;
    if (a2 > 15 || (v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x70 : (uint32_t)a1->f0x8_16) < 16) {
        if (v1 < 0) {
            a1->f0xf_8 = (uint8_t)a2 | 0x80;
            *(uint8_t *)((void *)a1 + a2) = 0;
        } else {
            a1->f0x8_16 = a2;
            v2 = (void *)a1->f0x0_64;
            if (v2 != NULL) {
                *(uint8_t *)(v2 + (uint16_t)a2) = 0;
            }
        }
    } else {
        *(uint64_u *)&local_28[7] = 0;
        *(uint64_u *)local_28 = 0;
        v3 = (void *)a1->f0x0_64;
        memcpy(local_28, v3, a2);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        sub_1401bd1f0(a1, local_28, a2);
    }
    return;
}
