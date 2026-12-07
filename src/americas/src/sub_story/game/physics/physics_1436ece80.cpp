#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1436ece80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/physics/physics_1416ce460.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142e06e50.h"

int32_t class_1464a90c0::vf174(struct s_1400016d0_33 *a2, struct s_140102410_32 *a3, uint8_t a4)
{
    struct s_142e06e50_0 *v1;
    uint32_t v2, v4, v7, v8;
    uint64_t v3, v5;
    struct s_1436ece80_32 *v6;
    struct s_1416ce570_1 *v9;
    uint8_t local_178[48];
    uint8_t local_148[8];

    *(uint64_u *)local_148 = 64;
    *(uint8_t *)&local_178[47] = a4;
    v1 = (struct s_142e06e50_0 *)this->f0xee0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_1416ce570(((struct class_1464a6520 *)(this)), a2, a3, *(uint8_t *)&local_178[47]);
    }
    sub_142e06e50(v1, ((struct s_140001550_33 *)(local_148)), a2, 0);
    v2 = *(uint32_u *)&local_148[4];
    if (v2 == 0) {
        return sub_1416ce570(((struct class_1464a6520 *)(this)), a2, a3, *(uint8_t *)&local_178[47]);
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(local_178 + (v3 << 2) + 56);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b10;
        v7 = v6->f0x30_32;
        v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (__builtin_expect(!!((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0), 1)) {
            v9 = (struct s_1416ce570_1 *)((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64);
        } else {
            v9 = NULL;
        }
        if ((((void *)v9 == a2) | (v9 == NULL)) == 0) {
            sub_1416ce570(((struct class_1464a6520 *)(this)), v9, a3, *(uint8_t *)&local_178[47]);
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v2);
    return sub_1416ce570(((struct class_1464a6520 *)(this)), a2, a3, *(uint8_t *)&local_178[47]);
}
