#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eaaf60.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"

uint64_t sub_145eaaf60(struct s_145eaaf60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x8_8;
    v2 = ((uint64_t)(v1 & 0xf) << 32) | (v1 >> 4);
    v3 = a1->f0x9_8;
    v4 = ((a1->f0x0_64 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (v2 ^ v4)) * 0x9ddfea08eb382d69;
    v6 = ((((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ (v3 ^ v6)) * 0x9ddfea08eb382d69;
    return ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
}
