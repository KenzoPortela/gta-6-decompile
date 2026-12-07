#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159b5e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int32_t class_1461a91f0::vf8()
{
    uint64_t rsi;
    void *v1, *v4, *v6, *v10;
    uint8_t v2, v7, v9;
    uint64_t v3, v5;
    uint32_t v8;
    uint8_t local_28[5];

    if ((uint8_t)sub_14159b6a0(this) == 0) {
        return 0;
    }
    v1 = (void *)this->f0x10_64;
    v2 = (this->f0x18_64 != 0) & (v1 != NULL);
    v3 = VCALL(v1, 3)(v1);
    v4 = (void *)this->f0x18_64;
    v5 = VCALL(v4, 3)(v4);
    v6 = (void *)this->f0x10_64;
    v7 = ((uint8_t)v3 == (uint8_t)v5) & v2;
    v8 = (rsi & 0xffffffffffffff00) | v7;
    v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6);
    if ((uint32_t)((uint64_t)v9 - 5) <= 2) {
        return v8;
    }
    if (__builtin_expect(!!(v9 > 19), 0)) {
        if (__builtin_expect(!!(v9 == 35 || v9 == 20 || v9 == 33), 0)) {
            return v8;
        }
    } else if (v9 == 11) {
        v10 = (void *)this->f0x10_64;
        VCALL(v10, 4)(v10, local_28);
        return (rsi & 0xffffffffffffff00) | (v7 & ((*(uint32_u *)local_28 == 9) & (*(uint8_t *)&local_28[4] == 1)));
    }
    return 0;
}

int8_t sub_14159b690(void)
{
    return 35;
}

int8_t sub_14159b6a0(struct class_1461a91f0 *a1)
{
    return (a1->f0x8_f32 >= 0.0f) | (a1->f0xc_32 != 0);
}
