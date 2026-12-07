#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7930.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c470.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"

int32_t sub_1417c7930(struct s_140f6c4d0_0 *a1, void *a2, uint16_t a3, struct s_140f6c490_2 *a4)
{
    uint64_t v1, v2;

    v1 = sub_140f6c490(a1, a3, a4);
    if ((uint16_t)v1 == 0xffff) {
        v2 = 0;
    } else {
        v2 = sub_1417c7980(a1, (uint16_t)v1, a2, a2 + 4, a2 + 8);
    }
    return v2;
}

int8_t sub_1417c7980(struct s_1417c7980_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a5;
    if ((uint8_t)sub_140f6c470(a1, a2) != 0) {
        v2 = (uint32_t)a2 << 4;
        v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v2 + 8);
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + v2 + 12) == 1) {
            v4 = (v3 << 2) + (v3 << 3);
            *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + v4);
            *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + v4 + 4);
            *(uint32_u *)v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + v4 + 8);
            return 1;
        }
    }
    return 0;
}
