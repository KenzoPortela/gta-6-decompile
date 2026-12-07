#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a6650.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"

struct class_1466c1e70 *class_1466c3e40::vf4()
{
    struct s_1449a6650_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13, *v14, *v17;
    struct class_1466c1e70 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c1e70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1e70 *)(v10))->ctor(((struct s_1419087c0_1 *)(((char *)((void *)this)) + 616)));
            v10->vt = ((struct class_1466c1e70_vtbl *)((void *)&g_1466c3e40));
            v11 = ((char *)((void *)v10)) + 640;
            *(uint16_u *)v11 = 0;
            v12 = ((char *)((void *)v10)) + 642;
            *(uint8_t *)v12 = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 468) = 0;
            v13 = ((char *)((void *)v10)) + 600;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
            v14 = ((char *)((void *)v10)) + 208;
            *(uint32_u *)v14 = (*(uint32_u *)v14 & 0xfffff800) | 0x22e;
            if ((*(uint8_t *)&g_14a955055 & 0x40) == 0) {
                v15 = atomic_or64((uint64_t)&g_14a955050, 0x400000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x400000000000) == 0) {
                v16 = atomic_or64((uint64_t)&g_14a9550d0, 0x400000000000);
            }
            v17 = ((char *)((void *)v10)) + 197;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
            *(uint8_t *)v11 = this->f0x280_8;
            *(uint8_t *)(((char *)((void *)v10)) + 641) = this->f0x281_8;
            *(uint8_t *)v12 = this->f0x282_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
