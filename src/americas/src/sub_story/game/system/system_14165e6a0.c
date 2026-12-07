#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165e6a0.h"

int32_t sub_14165e6a0(void *a1, uint8_t a2)
{
    uint64_t rax;
    void *v1;
    int8_t v2;

    *(uint8_t *)(a1 + 11) = a2;
    if (a2 != 0) {
        v1 = a1 + 9;
        v2 = *(uint8_t *)v1;
        *(uint8_t *)v1 = v2 == 255 ? 1 : (v2 >= *(uint8_t *)(a1 + 8) ? 1 : (uint32_t)(uint8_t)(((rax & 0xffffffffffffff00) | v2) + 1));
        return ((int8_t (*)(FD_ANYARGS))sub_14165e6d0)(a1, __noarg);
    }
    return 0;
}

int8_t sub_14165e6d0(void *a1)
{
    uint8_t v1, v2, v3, v5;
    bool v4;

    if (__builtin_expect(!!(*(uint8_t *)(a1 + 11) == 1), 0)) {
        v1 = *(uint8_t *)(a1 + 8);
        v2 = *(uint8_t *)(a1 + 9);
        v3 = v1 < 2;
        v4 = v2 != 0;
        if (__builtin_expect(!!(((v2 == 0) | v3) == 0), 1)) {
            v5 = v2 % v1 == 0;
        } else {
            v5 = v3 & v4;
        }
    } else {
        v5 = 0;
    }
    return v5;
}
