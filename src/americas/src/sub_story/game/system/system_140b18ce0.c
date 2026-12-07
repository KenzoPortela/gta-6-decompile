#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b18ce0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140b18dc0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140b18ce0(void)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v8, v9, v10, v11;
    struct s_140b18ce0_32 *v4;
    void *v5, *v13;
    uint16_t v6, v12, v14;

    sub_140004b40(&g_1471b63b8);
    v1 = *(uint32_u *)&g_1471b7420;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(g_1471b6420 + (v2 << 3));
            v5 = (void *)v4->f0x18_64;
            v6 = atomic_and16((uint64_t)v5, 0x7fff);
            v7 = v4->f0x8_32 * v4->f0xc_32;
            if (v7 != 0) {
                v8 = ((uint64_t)v7 + 0xffff) >> 16;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = v4->f0x18_64 + (v9 << 1) + 2;
                    v12 = atomic_cas16(v11, 256, 0);
                    if (v12 == 256) {
                        sub_142216a60(v4->f0x0_64 + v10);
                        v13 = (void *)v4->f0x18_64;
                        v14 = atomic_add16((uint64_t)v13, 0xffff);
                    }
                    v9 = v9 + 1;
                    v10 = v10 + 0x10000;
                } while (v8 != v9);
                v3 = *(uint32_u *)&g_1471b7420;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    sub_140b18dc0();
    *(uint32_u *)&g_1471b7420 = 0;
    sub_144d9dab0(&g_1471b63b8); return;
}
