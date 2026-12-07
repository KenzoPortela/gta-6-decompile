#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142153580.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_146726880::vf7(void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v11, *v12, *v14, *v15, *v16, *v17, *v18;
    uint8_t v2, v9, v13;
    uint32_t v10;
    uint64_t v19;

    v1 = a2 + 512;
    v2 = *(uint8_t *)v1;
    v3 = a2 + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(v3 + 4) = 0;
    v4 = v3 + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = a2 + 515;
    *(uint8_t *)(v3 + 5) = *(uint8_t *)v5;
    v6 = a2 + 513;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v7 = a2 + ((uint64_t)(uint8_t)(v2 + 1) << 3);
    *(uint32_u *)v7 = 1;
    *(uint8_t *)(v7 + 4) = 0;
    v8 = v7 + 6;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
    *(uint8_t *)(v7 + 5) = *(uint8_t *)v5;
    v9 = v2 + 2;
    *(uint8_t *)v1 = v9;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v10 = *(uint8_t *)(sub_1453d8fb0(this->f0x8_64, 1) + 18);
    v11 = a2 + ((uint64_t)v9 << 3);
    *(uint16_u *)v11 = 0;
    *(uint8_t *)(v11 + 4) = 8;
    v12 = v11 + 6;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfc) | 2;
    *(uint16_u *)(v11 + 2) = (v10 >> 5) & 1;
    v13 = *(uint8_t *)v5;
    *(uint8_t *)(v11 + 5) = v13;
    *(uint8_t *)v5 = v13 + 1;
    v14 = a2 + ((uint64_t)(uint8_t)(v2 + 3) << 3);
    *(uint32_u *)v14 = 0;
    *(uint8_t *)(v14 + 4) = 0;
    v15 = v14 + 6;
    *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) + 1;
    *(uint8_t *)(v14 + 5) = *(uint8_t *)v5;
    v16 = a2 + 514;
    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
    v17 = a2 + ((uint64_t)(uint8_t)(v2 + 4) << 3);
    *(uint32_u *)v17 = 0;
    *(uint8_t *)(v17 + 4) = 0;
    v18 = v17 + 6;
    *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xfc) + 1;
    *(uint8_t *)(v17 + 5) = *(uint8_t *)v5;
    v19 = (uint64_t)v2 + 5;
    *(uint8_t *)v1 = v19;
    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
    return v19;
}
