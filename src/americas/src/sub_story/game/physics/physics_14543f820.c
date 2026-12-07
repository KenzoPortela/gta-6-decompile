#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543f820.h"

int8_t sub_14543f820(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2;
    float v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(a1 + ((int64_t)a3 << 3)) + 1304) == 0), 1)) {
        return 0;
    }
    v1 = 1 - a3;
    v2 = *(ptr_u *)(a1 + (v1 << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(float_u *)(a2 + (v1 << 2));
    if (v3 == 0.0f) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(v2 + 622) & 2) == 0 || *(uint8_t *)(v2 + 1304) == 0), 0)) {
        return 1;
    }
    return 0;
}
