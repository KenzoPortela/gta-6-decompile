#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_140040480(struct s_140040480_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_140040480_32 *v5;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0xac_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 176);
            if (v5->f0x24_32 == a2) {
                sub_144d9dab0(v1);
                return (void *)v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = NULL;
    sub_144d9dab0(v1);
    return (void *)v5;
}
