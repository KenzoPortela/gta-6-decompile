#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de62d0.h"
#include "americas/src/sub_story/game/system/system_144de6360.h"

uint64_t sub_144de62d0(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = (uint32_t)sub_144de6360((uint64_t)1 << (a3 & 0x3f));
    v2 = ((a2 + 0x651e95c4d06fbfb1) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ ((uint64_t)a1 ^ v2)) * 0x9ddfea08eb382d69;
    v4 = ((((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (v1 ^ v4)) * 0x9ddfea08eb382d69;
    return ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
}
