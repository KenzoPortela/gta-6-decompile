#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c998b0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415059c0.h"

void *sub_143c998b0(struct s_1415059c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v8;
    uint64_t v2, v5, v7;
    uint16_t v3;
    struct s_143c998b0_32 *v4, *v6;
    uint32_t v9;

    v1 = (void *)sub_1415059c0(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xeaaa1c04)   == 0) {
        return NULL;
    }
    v2 = VCALL(v1, 21)(v1);
    v3 = *(uint16_u *)&g_14ab76988;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_14ab76980;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= (uint32_t)v2 ? v7 : ~v7 + v5;
        v6 = (struct s_143c998b0_32 *)(v9 < (uint32_t)v2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == (uint32_t)v2), 0)) {
        return (void *)v6->f0x8_64;
    }
    return NULL;
}
