#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bc970.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"

void sub_1454bc970(uint32_t a1)
{
    struct s_1454bc970_32 *v1;
    struct s_1454bc970_33 *v2;
    uint16_t v3;
    void *v4, *v9;
    uint64_t v5, v6;
    float v7, v10;
    uint8_t v8;

    v1 = (struct s_1454bc970_32 *)sub_144e98ba0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1454bc970_33 *)v1->f0xa0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0xc0_64;
    v5 = (uint32_t)v3 << 6;
    v6 = 0;
    v7 = 3.4028235e38f;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v4 + v6);
        if (v9 == NULL) goto continue_b7;
        v10 = *(float_u *)v9;
        if (v7 > v10) {
            v7 = v10;
            v8 = 1;
        }
    continue_b7:
        v6 = v6 + 64;
    } while (v5 != v6);
    return;
}
