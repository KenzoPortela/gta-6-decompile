#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a08020.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a080c0.h"

int32_t sub_140a08020(struct s_140a08020_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_28[16];

    sub_140a080c0(a1->f0x0_64, a1->f0x8_64, local_28, 58);
    v1 = *(ptr_u *)local_28;
    if (v1 == NULL) {
        return a2;
    }
    v2 = *(uint64_u *)&local_28[8];
    if (v2 == 0) {
        return a2;
    }
    if ((uint32_t)((int32_t)*(int8_t *)v1 - 48) > 9) {
        return a2;
    }
    if (v2 < 2) {
        v3 = 1;
    } else {
        v3 = 1;
        while ((uint32_t)((int32_t)*(int8_t *)(v1 + v3) - 48) < 10) {
            v3 = v3 + 1;
            if (v2 == v3) {
                v3 = v2;
                break;
            }
        }
    }
    v4 = a1->f0x8_64;
    v5 = v4 < v3 ? v4 : v3;
    a1->f0x0_64 = a1->f0x0_64 + v5;
    a1->f0x8_64 = v4 - v5;
    return atoi(v1);
}
