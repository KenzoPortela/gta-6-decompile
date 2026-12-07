#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140109ff0(void *a1, uint32_t a2)
{
    uint64_t v1, v8, v9;
    void *v2, *v3, *v6, *v7, *v11, *v12, *v13, *v14;
    struct s_140109ff0_32 *v4, *v5;
    struct s_140109ff0_33 *v10;

    v1 = (uint64_t)a2 * 72;
    v2 = (void *)(*(uint64_u *)&g_1475eaea0 + v1);
    sub_140004b40(v2);
    v3 = v2 + 40;
    v4 = *(ptr_u *)(v2 + 48);
    if (v4 != v3) {
        for (;;) {
            v5 = (struct s_140109ff0_32 *)v4->f0x8_64;
            if (v4->f0x10_64 == (uint64_t)a1) {
                v6 = (void *)(*(uint64_u *)&g_1475eaea0 + v1);
                v7 = v6 + 32;
                v8 = (uint64_t)&v4->f0x10_64 - *(uint64_u *)v7;
                sub_140004b40(v6);
                v9 = *(uint64_u *)v7 + (v8 & 0xffffffffffffffc0);
                v10 = *(ptr_u *)v9;
                v11 = (void *)(v9 + 8);
                v12 = *(ptr_u *)v11;
                v10->f0x8_64 = (uint64_t)v12;
                *(ptr_u *)v12 = v10;
                *(uint64_u *)v9 = 0;
                v13 = v6 + 56;
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v9;
                v14 = v6 + 64;
                *(uint64_u *)v14 = *(uint64_u *)v14 - 1;
                sub_144d9dab0(v6);
            }
            if (v5 == v3) {
                sub_144d9dab0(v2); return;
            }
            v4 = v5;
        }
    }
    sub_144d9dab0(v2); return;
}
