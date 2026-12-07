#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143061ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

int8_t sub_143061ef0(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v13, v16, v17, v18;
    struct s_143061ef0_32 *v2, *v4;
    uint16_t v3, v9;
    uint64_t v5, v7, v10, v11, v14;
    int64_t v6;
    void *v8, *v12, *v15;

    v1 = a1;
    *(uint32_u *)a2 = a1;
    if ((uint8_t)sub_14093e910() != 0) {
        v2 = (struct s_143061ef0_32 *)sub_1433397d0(a1);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return v1 != 0;
        }
    }
    v2 = *(ptr_u *)&g_14abb75a0;
    if (v2 == NULL) {
        return v1 != 0;
    }
    v3 = v2->f0x118_16;
    if (v3 == 0) {
        return v1 != 0;
    }
    v4 = (struct s_143061ef0_32 *)v2->f0x110_64;
    v5 = v3;
    v2 = v4;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v2 + ((v7 + (v5 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a1) {
            v5 = v7;
        } else {
            v5 = ~v7 + v6;
            v2 = v8 + 48;
        }
        v6 = v5;
    } while (v6 > 0);
    if ((uint64_t)v2 == (uint64_t)v4 + ((uint32_t)((uint64_t)v3 * 3) << 4) || v2->f0x0_32 != a1) {
        return v1 != 0;
    }
    v9 = v2->f0x18_16;
    if (v9 == 0) {
        return v1 != 0;
    }
    v2 = (struct s_143061ef0_32 *)v2->f0x10_64;
    v10 = (uint64_t)((uint32_t)v9 << 3) * 3;
    if (a3 == 0) {
        v11 = 0;
        for (;;) {
            v12 = (void *)v2 + v11;
            if (*(uint16_u *)(v12 + 16) != 0 && *(uint32_u *)v12 == 0x73186832) {
                v13 = *(uint32_u *)*(uint64_u *)(v12 + 8);
                *(uint32_u *)a2 = v13;
                v1 = v13;
            }
            v11 = v11 + 24;
            if (v10 == v11) {
                return v1 != 0;
            }
        }
    } else {
        v14 = 0;
    }
    do {
        v15 = (void *)v2 + v14;
        if (*(uint16_u *)(v15 + 16) == 0) goto continue_b18;
        v16 = *(uint32_u *)v15;
        if (v16 == 0x73186832) {
            v17 = *(uint32_u *)*(uint64_u *)(v15 + 8);
            *(uint32_u *)a2 = v17;
            v1 = v17;
        } else {
            if (v16 != 0xdca6e6) goto continue_b18;
            v18 = *(uint32_u *)*(uint64_u *)(v15 + 8);
            if (v18 != 0) {
                *(uint32_u *)a2 = v18;
                return 1;
            }
        }
    continue_b18:
        v14 = v14 + 24;
    } while (v10 != v14);
    return v1 != 0;
}
