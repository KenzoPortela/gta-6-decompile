#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443e9410.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"

int8_t sub_1443e9410(struct s_1443e9410_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v9;
    struct s_1443e9410_32 *v3;
    void *v5, *v7;
    uint16_t v6;
    uint8_t v8;

    v1 = *(uint32_u *)a2;
    v2 = sub_142b05c10(v1);
    if ((uint8_t)v2 == 0) {
        return (uint8_t)v2 ^ 1;
    }
    v3 = (struct s_1443e9410_32 *)a1->f0x0_64;
    v2 = (uint32_t)v2;
    v4 = sub_142b23220(v1, a1->f0x10_64, 0, a1->f0x18_64);
    v5 = (void *)a1->f0x8_64;
    *(uint8_t *)v5 = v4;
    v6 = v3->f0x20_16;
    if (v6 == 0) {
        return (uint8_t)v2 ^ 1;
    }
    v7 = (void *)v3->f0x18_64;
    v8 = *(uint8_t *)a1->f0x18_64;
    v9 = 0;
    while (*(uint8_t *)(v7 + v9) != v8) {
        v9 = v9 + 1;
        if (v6 == v9) {
            return (uint8_t)v2 ^ 1;
        }
    }
    *(uint8_t *)v5 = 1;
    return (uint8_t)v2 ^ 1;
}
