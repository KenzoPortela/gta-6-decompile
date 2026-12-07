#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_140a6e800(struct s_140a6e800_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2)   != 0) {
        VCALL(a2, 12)(a2);
    }
    v1 = a1->f0x3c_32;
    if (v1 != a1->f0x38_32) {
        v2 = v1;
        v3 = (void *)a1->f0x40_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x3c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x40_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x40_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x40_64 = (uint64_t)v3;
        a1->f0x38_32 = v4;
        v2 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return v2;
}
