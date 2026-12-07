#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f84480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3a9e0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t class_1461fb7d0::vf16(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    struct s_141f84480_33 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v12, v13, v15, v16;
    void *v5, *v8, *v11, *v14, *v17;
    uint8_t local_40[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = (struct s_141f84480_33 *)sub_1403744e0(((void *)(*(uint64_u *)&local_40[8])));
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 != 2) {
            if (v2 != 1) {
                return (uint64_t)v1;
            }
            v3 = a2->f0x4_32;
            v4 = v1->f0x0_32;
            a2->f0x4_32 = v3 + 1;
            v5 = ((char *)((void *)a2)) + (uint64_t)v3 * 12;
            *(uint32_u *)(((char *)(v5)) + 8) = 0x98e1750c;
            *(uint32_u *)(((char *)(v5)) + 12) = v4;
            *(uint16_u *)(((char *)(v5)) + 16) = 7936;
            v6 = v1->f0x0_32;
            v7 = a3->f0x4_32;
            v8 = ((char *)((void *)a3)) + (uint64_t)v7 * 12;
            a3->f0x4_32 = v7 + 1;
            *(uint32_u *)(((char *)(v8)) + 8) = 0x98e1750c;
            *(uint32_u *)(((char *)(v8)) + 12) = v6;
            *(uint8_t *)(((char *)(v8)) + 16) = 0;
            v1 = ((struct s_140005030_32 *)(((char *)(v8)) + 17));
        } else {
            v9 = a2->f0x4_32;
            v10 = v1->f0x0_32;
            a2->f0x4_32 = v9 + 1;
            v11 = ((char *)((void *)a2)) + (uint64_t)v9 * 12;
            *(uint32_u *)(((char *)(v11)) + 8) = 0x7aaa9f60;
            *(uint32_u *)(((char *)(v11)) + 12) = v10;
            *(uint16_u *)(((char *)(v11)) + 16) = 7938;
            v12 = v1->f0x0_32;
            v13 = a3->f0x4_32;
            v14 = ((char *)((void *)a3)) + (uint64_t)v13 * 12;
            a3->f0x4_32 = v13 + 1;
            *(uint32_u *)(((char *)(v14)) + 8) = 0x7aaa9f60;
            *(uint32_u *)(((char *)(v14)) + 12) = v12;
            *(uint8_t *)(((char *)(v14)) + 16) = 2;
            v1 = ((struct s_140005030_32 *)(((char *)(v14)) + 17));
        }
    } else {
        v15 = v1->f0x0_32;
        v16 = a2->f0x4_32;
        v17 = ((char *)((void *)a2)) + (uint64_t)v16 * 12;
        a2->f0x4_32 = v16 + 1;
        *(uint32_u *)(((char *)(v17)) + 8) = 0x2deefadd;
        *(uint32_u *)(((char *)(v17)) + 12) = v15;
        *(uint8_t *)(((char *)(v17)) + 16) = 4;
        v1 = ((struct s_140005030_32 *)(((char *)(v17)) + 17));
    }
    *(uint8_t *)v1 = 31;
    return (uint64_t)v1;
}
