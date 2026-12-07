#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

uint64_t sub_1456c3510(uint64_t a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = (uint32_t)(a1 << 2) & 4;
    v2 = (((uint32_t)a1 & 4) << 7) | (((uint8_t)a1 & 2) == 0 ? v1 : v1 + 0x20000c0);
    v3 = ((uint32_t)(a1 << 1) & 0x800) | (((uint8_t)a1 & 8) == 0 ? v2 : v2 + 0x2000000400);
    v4 = (uint32_t)a1 << 20;
    return (uint32_t)(((v4 & 0x8000000) | ((((uint32_t)a1 << 22) & 0x80000000) | ((((uint32_t)a1 << 11) & 0x80000) | ((v4 & 0x4000000) | ((((uint32_t)a1 & 0x20) << 13) | (((uint32_t)a1 & 0x10) << 9)))))) + ((uint64_t)(((uint32_t)a1 >> 12) & 1) << 1)) | ((a1 >> 11) & 1 ? v3 | 0x2000001000 : v3);
}
