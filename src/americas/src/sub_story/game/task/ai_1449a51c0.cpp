#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a51c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"

void sub_1449a51c0(struct class_1466c2770 *a1)
{
    uint32_t v1, v8;
    struct s_1449a51c0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15;
    bool v7;
    void *v10, *v11, *v12, *v13, *v16;
    uint8_t local_24[9];

    v1 = a1->f0x2c4_32;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)local_24 = 24;
    *(uint32_u *)&local_24[4] = v1;
    *(uint8_t *)&local_24[8] = 0;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(local_24)));
            *(ptr_u *)v11 = (void *)&g_1466c3e40;
            *(uint16_u *)(((char *)(v11)) + 641) = 0;
            *(uint32_u *)(((char *)(v11)) + 468) = 0;
            v12 = ((char *)(v11)) + 600;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
            v13 = ((char *)(v11)) + 208;
            *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xfffff800) | 0x22e;
            if ((*(uint8_t *)&g_14a955055 & 0x40) == 0) {
                v14 = atomic_or64((uint64_t)&g_14a955050, 0x400000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x400000000000) == 0) {
                v15 = atomic_or64((uint64_t)&g_14a9550d0, 0x400000000000);
            }
            v16 = ((char *)(v11)) + 197;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
            *(uint8_t *)(((char *)(v11)) + 640) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
