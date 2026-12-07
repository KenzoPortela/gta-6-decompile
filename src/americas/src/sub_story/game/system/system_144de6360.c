#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de6360.h"

int32_t sub_144de6360(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v1 = (int8_t)a1;
    v2 = (int8_t)(uint8_t)(a1 >> 8) + ((((v1 >> 24) & 0xfffffff0) ^ v1) << 4);
    v3 = (int8_t)(uint8_t)(a1 >> 16) + ((((v2 >> 24) & 0xfffffff0) ^ v2) << 4);
    v4 = ((int32_t)a1 >> 24) + ((((v3 >> 24) & 0xfffffff0) ^ v3) << 4);
    v5 = ((int32_t)(uint32_t)(a1 >> 8) >> 24) + ((((v4 >> 24) & 0xfffffff0) ^ v4) << 4);
    v6 = ((int32_t)(uint32_t)(a1 >> 16) >> 24) + ((((v5 >> 24) & 0xfffffff0) ^ v5) << 4);
    v7 = ((((v6 >> 24) & 0xfffffff0) ^ v6) << 4) + ((int32_t)(uint32_t)(a1 >> 24) >> 24);
    return (v7 & 0xfffffff) ^ ((v7 >> 24) & 0xfffffff0);
}
