#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142054e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int8_t sub_142054e70(struct s_142054e70_0 *a1)
{
    uint16_t v1;
    bool v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x20_16;
    a1->f0x20_16 = v1 - 1;
    v2 = v1 == 1;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2;
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        do {
            sub_144fefc30(v4);
            v4 = v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    a1->f0x22_16 = 45;
    return v2;
}
