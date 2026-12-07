#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd6220.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"

void sub_141cd6220(struct class_14633bc80 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 72;
    v3 = 0;
    do {
        local_4c = *(uint32_u *)(a1->f0x20_64 + (v3 << 2));
        sub_14013dc10(v2, local_48, &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4) = v3;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
