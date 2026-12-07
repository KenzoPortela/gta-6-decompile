#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a95970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a95970_16 *sub_142a95970(void)
{
    struct s_142a95970_16 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_142a95970_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v2 = 42;
        do {
            v3 = (void *)v1 + v2;
            *(uint64_u *)(v3 - 10) = 0;
            *(uint32_u *)(v3 - 2) = 0;
            *(uint8_t *)(v3 - 18) = 1;
            v2 = v2 + 24;
        } while (v2 != 426);
        v1->f0x198_32 = 0;
    }
    return v1;
}
