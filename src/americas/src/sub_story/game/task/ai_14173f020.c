#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173f020.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"

void sub_14173f020(struct s_14173f020_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    uint8_t local_538[40];
    uint8_t local_510[1272];

    sub_14010a590(local_538);
    if (*(uint8_t *)(*(uint64_u *)local_538 + 30) != 3) {
        memcpy(a1, local_538, 1312);
    } else {
        *(v256_u *)a1 = *(v256_u *)local_538;
        a1->f0x20_64 = 256;
        v1 = *(uint32_u *)&local_538[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                a1->f0x20_32 = v1;
            }
            memcpy((void *)a1 + 40, local_510, v2);
            a1->f0x24_32 = v1;
        }
        v3 = *(v256_u *)&local_510[1024];
        v4 = *(v256_u *)&local_510[1056];
        v5 = *(v256_u *)&local_510[1088];
        *(v256_u *)((void *)a1 + 1141) = *(v256_u *)&local_510[1101];
        *(v256_u *)((void *)a1 + 1128) = v5;
        *(v256_u *)((void *)a1 + 1096) = v4;
        *(v256_u *)((void *)a1 + 1064) = v3;
        v6 = *(v256_u *)&local_510[1176];
        v7 = *(v256_u *)&local_510[1208];
        v8 = *(v256_u *)&local_510[1240];
        *(v256_u *)((void *)a1 + 1184) = *(v256_u *)&local_510[1144];
        *(v256_u *)((void *)a1 + 1216) = v6;
        *(v256_u *)((void *)a1 + 1248) = v7;
        *(v256_u *)((void *)a1 + 1280) = v8;
    }
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    return;
}
