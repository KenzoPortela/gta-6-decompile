#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1409ea970.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"

struct s_1406b19e0_16 *sub_1409ea970(struct s_1409ea970_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_1409ea990(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_1406b19e0_16 *sub_1409ea990(struct s_1409ea990_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5, v7, v8;
    uint8_t local_408[1024];

    v1 = *(uint16_u *)(a1->f0x0_64 + 112);
    if (v1 == 4) {
        v2 = (void *)"0x%08x";
        v3 = a1->f0x8_32;
        sub_145064e60(local_408, v2, v3);
    } else if (v1 == 2) {
        v4 = (void *)"0x%04x";
        v5 = a1->f0x8_16;
        sub_145064e60(local_408, v4, v5);
    } else if (v1 != 1) {
        sub_145064e60(local_408, "0x%I64x", a1->f0x8_64);
    } else {
        v6 = (void *)"0x%02x";
        v7 = a1->f0x8_8;
        sub_145064e60(local_408, v6, v7);
    }
    v8 = strlen(local_408);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_408, (uint32_t)v8, 0);
}
