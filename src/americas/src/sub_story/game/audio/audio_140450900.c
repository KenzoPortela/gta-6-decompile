#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_140450900(struct s_140450930_0 *a1, uint16_t a2, uint32_t a3)
{
    return sub_140450930(a1, a2, a3);
}

int32_t sub_140450910(uint32_t a1)
{
    return sub_140450980(*(uint64_u *)&g_14a02d008, a1);
}

int8_t sub_140450920(void)
{
    return *(uint8_t *)&g_147453ed4;
}

int8_t sub_140450930(struct s_140450930_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_140450930_0 *v3;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)v3 + (v4 << 3);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_140450930_0 *)(v6 < a3 ? (uint64_t)v5 + 8 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + (v1 << 3) && v3->f0x0_32 == a3) {
        return v3->f0x4_32 != 0;
    }
    return 0;
}

int32_t sub_140450980(struct s_140450980_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    bool v6;

    if (a2 > 0xfffffffd) {
        a1 = NULL;
    } else {
        v1 = (void *)a1 + 64;
        sub_140004b40(v1);
        v2 = a1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x30_64;
            v4 = (uint64_t)v2 * 12 - 12;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(v3 + v5) == a2;
                a1 = (struct s_140450980_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v6);
                if (v6) {
                    sub_144d9dab0(v1);
                    return (uint64_t)a1;
                }
                if (v4 == v5) {
                    sub_144d9dab0(v1);
                    return (uint64_t)a1;
                }
                v5 = v5 + 12;
            }
        }
        a1 = NULL;
        sub_144d9dab0(v1);
    }
    return (uint64_t)a1;
}
