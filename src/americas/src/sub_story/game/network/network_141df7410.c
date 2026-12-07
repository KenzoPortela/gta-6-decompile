#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df7410.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"

void sub_141df7410(struct s_141df7410_0 *a1, uint16_t a2)
{
    uint16_t v1, v3, v6, v8;
    struct s_141df7410_32 *v2;
    uint64_t v4, v10, v11;
    struct s_141df7410_33 *v5;
    struct s_141df7410_34 *v7;
    void *v9, *v12;
    uint32_t v13;
    int64_t v14;
    struct s_14093e950_0 *v15;
    uint32_t local_70;
    uint8_t local_6c[44];

    if (a2 == 0) {
        return;
    }
    *(ptr_u *)&local_6c[4] = (void *)a1 + ((uint32_t)a2 << 5);
    do {
        v1 = a1->f0x18_16;
        if (v1 == 0) goto continue_b18;
        v2 = (struct s_141df7410_32 *)a1->f0x10_64;
        *(ptr_u *)&local_6c[12] = (void *)v2 + (uint64_t)v1 * 24;
        do {
            v3 = v2->f0x10_16;
            if (v3 == 0) goto continue_b17;
            v4 = v2->f0x8_64;
            *(uint64_u *)&local_6c[20] = v4 + ((uint64_t)v3 << 2);
            do {
                *(uint64_u *)&local_6c[28] = v4;
                v5 = (struct s_141df7410_33 *)sub_140312600(*(uint64_u *)&g_14abb81f8, *(uint32_u *)v4);
                if (v5 == NULL) goto continue_b16;
                v6 = v5->f0x30_16;
                if (v6 == 0) goto continue_b16;
                v7 = (struct s_141df7410_34 *)v5->f0x28_64;
                *(ptr_u *)&local_6c[36] = (void *)v7 + (uint64_t)v6 * 24;
                do {
                    v8 = v7->f0x10_16;
                    if (v8 == 0) goto continue_b15;
                    v9 = (void *)v7->f0x8_64;
                    v10 = (uint64_t)((uint32_t)v8 << 2) * 3;
                    v11 = 0;
                    do {
                        v12 = v9 + v11;
                        if (*(uint32_u *)v12 != 0x74e82225) goto continue_b14;
                        if ((*(uint8_t *)(v12 + 4) & 1) != 0) {
                            v13 = v7->f0x0_32;
                            v14 = v2->f0x0_32;
                            v15 = *(ptr_u *)&g_14a922f90;
                            *(uint32_u *)local_6c = a1->f0x4_32;
                            local_70 = v13;
                            sub_142b26080(v15, &local_70, local_6c, v14);
                        }
                    continue_b14:
                        v11 = v11 + 12;
                    } while (v10 != v11);
                continue_b15:
                    v7 = (void *)v7 + 24;
                } while ((uint64_t)v7 != *(uint64_u *)&local_6c[36]);
            continue_b16:
                v4 = *(uint64_u *)&local_6c[28] + 4;
            } while (v4 != *(uint64_u *)&local_6c[20]);
        continue_b17:
            v2 = (void *)v2 + 24;
        } while ((uint64_t)v2 != *(uint64_u *)&local_6c[12]);
    continue_b18:
        a1 = (void *)a1 + 32;
    } while ((uint64_t)a1 != *(uint64_u *)&local_6c[4]);
    return;
}
