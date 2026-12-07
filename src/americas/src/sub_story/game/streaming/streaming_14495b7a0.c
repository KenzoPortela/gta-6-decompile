#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b7a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1455d5520.h"

int8_t sub_14495b7a0(uint32_t a1)
{
    return sub_1455d5520(a1);
}

int8_t sub_14495b7b0(struct s_14495b7b0_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_14495b7b0_32 *v2;
    uint8_t v3;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    v3 = v1 <= (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & v3) != 1) {
        v4 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v5;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            v2 = (struct s_14495b7b0_32 *)local_10;
        }
    }
    v6 = sub_14495b7a0((v4 & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x10_64 + 98));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
