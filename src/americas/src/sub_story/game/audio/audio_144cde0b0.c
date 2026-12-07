#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cde0b0.h"

int32_t class_146723fc0__vf7(uint64_t a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v17;
    uint8_t v2, v11;
    uint32_t v15;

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
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v9 = a2 + ((uint64_t)(uint8_t)(v2 + 2) << 3);
    *(uint32_u *)v9 = 0;
    *(uint8_t *)(v9 + 4) = 7;
    v10 = v9 + 6;
    *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfc) | 2;
    v11 = *(uint8_t *)v5;
    *(uint8_t *)(v9 + 5) = v11;
    *(uint8_t *)v5 = v11 + 1;
    v12 = a2 + ((uint64_t)(uint8_t)(v2 + 3) << 3);
    *(uint32_u *)v12 = 0;
    *(uint8_t *)(v12 + 4) = 0;
    v13 = v12 + 6;
    *(uint8_t *)v13 = (*(uint8_t *)v13 & 0xfc) + 1;
    *(uint8_t *)(v12 + 5) = *(uint8_t *)v5;
    v14 = a2 + 514;
    *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
    v15 = (uint32_t)v2 + 5;
    v16 = a2 + ((uint64_t)(uint8_t)(v2 + 4) << 3);
    *(uint32_u *)v16 = 0;
    *(uint8_t *)(v16 + 4) = 0;
    v17 = v16 + 6;
    *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfc) + 1;
    *(uint8_t *)(v16 + 5) = *(uint8_t *)v5;
    *(uint8_t *)v1 = v15;
    *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
    return v15;
}
