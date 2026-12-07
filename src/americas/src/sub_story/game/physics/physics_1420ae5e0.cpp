#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ae5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

void class_1465a42f0::sub_1420ae5e0()
{
    uint64_t v1;
    uint128_t v2, v3;
    void *v4, *v5, *v6, *v7;

    if (__builtin_expect(!!(this->f0xb8_8 != 1), 1)) {
        return;
    }
    v1 = sub_144efd450(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(v1 + 332) == 0) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)this)) + 352);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 368);
    v4 = (void *)(v1 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v4 = v2;
        v5 = (void *)(v1 + 340);
        *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
    }
    v6 = (void *)(v1 + 96);
    if ((v_fcmp_une32x4(v3, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v6 = v3;
        v7 = (void *)(v1 + 340);
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
    }
    this->f0xb8_8 = 0;
    return;
}
