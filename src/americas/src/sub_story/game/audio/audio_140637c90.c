#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140637c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"

uint64_t sub_140637c90(struct s_140637c90_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;

    v1 = sub_140637cf0(a1->f0x10_64);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0xe4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)v2 << 3) - 8;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)((void *)a1 + v5 + 232);
            v3 = VCALL(v6, 18)(v6);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v3;
}
