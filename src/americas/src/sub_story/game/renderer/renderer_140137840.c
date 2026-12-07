#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140137840.h"

uint64_t class_14659e700__vf5(struct class_14659e700 *self)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = *(uint8_t *)(self->f0x8_64 + 29);
    if (__builtin_expect(!!(v1 == 10), 1)) {
        return 8;
    }
    if (v1 > 12) {
        return 0;
    }
    v2 = *(int32_u *)(g_1467625ac + ((uint64_t)v1 << 2)) + (uint64_t)g_1467625ac;
    switch ((uint64_t)v1) {
    case 0: case 3: case 5: case 6: case 7: case 8: case 12:
        return 8;
    case 1: case 11:
        v3 = (void *)self->f0x10_64;
        v4 = VCALL(v3, 5)(v3, v2, g_1467625ac);
        return v4 < 5 ? 4 : v4;
    case 2: case 4:
        v5 = (void *)self->f0x10_64;
        return VCALL(v5, 5)(v5, v2, g_1467625ac);
    case 9: case 10:
        break;
    default:
        __unreachable();
    }
    return 0;
}
