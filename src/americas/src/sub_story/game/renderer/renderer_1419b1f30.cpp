#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1f30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1e60.h"

int32_t class_14632dc90::vf4(struct s_140095400_0 *a2, uint32_t a3)
{
    void *v1, *v3;
    uint16_t v2;
    uint32_t v4;
    uint64_t v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0)   == 0) {
        return 0;
    }
    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_16;
    v3 = ((char *)(v1)) + ((uint64_t)v2 << 2);
    if (v2 == 0) {
        return (uint32_t)(v1 != v3);
    }
    v4 = *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a3 << 2));
    v5 = (uint32_t)v2 << 2;
    do {
        if (*(uint32_u *)v1 == v4) {
            return (uint32_t)(v1 != v3);
        }
        v1 = ((char *)(v1)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v1 = v3;
    return (uint32_t)(v1 != v3);
}
