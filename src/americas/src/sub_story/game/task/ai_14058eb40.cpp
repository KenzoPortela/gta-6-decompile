#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

uint64_t class_1462b4ca0::vf22(void *a2)
{
    uint128_t v1;
    struct s_14058eb40_32 *v2;
    void *v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!(this->f0x20_8 != 1), 1)) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = (struct s_14058eb40_32 *)this->f0x60_64;
    if (((v2 == NULL) | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 80)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)this)) + 64), v1)) & 7) != 0)) != 0) {
        return 0;
    }
    do {
        local_28 = *(uint128_t *)a2;
        v3 = (void *)v2->f0x0_64;
        v4 = VCALL(v3, 22)(v3, &local_28);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        v2 = (struct s_14058eb40_32 *)v2->f0x8_64;
    } while (v2 != NULL);
    return v4;
}
