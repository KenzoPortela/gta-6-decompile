#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4500.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int8_t sub_1443b4500(struct s_1443b4500_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1443b4500_0 *v2;
    void *v4;
    uint32_t v5, v7;
    struct s_1443b4500_32 *v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 > 0xb49cd325 ? v3 : ~v3 + v1;
        v2 = (struct s_1443b4500_0 *)(v5 < 0xb49cd326 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == 0xb49cd326) {
        v6 = (struct s_1443b4500_32 *)v2->f0x8_64;
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 3, a3, v1)   != 0) {
                v7 = v6->f0x8_32;
                *(uint32_u *)a3 = v7;
                return 1;
            }
        }
    }
    return 0;
}
