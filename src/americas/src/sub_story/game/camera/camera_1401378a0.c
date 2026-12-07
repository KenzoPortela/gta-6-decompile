#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401378a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137840.h"

uint64_t class_14659e700__vf4(struct class_14659e700 *self)
{
    struct s_1401378a0_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v7, v8, v9, v11, v13;
    void *v4, *v6, *v10, *v12;

    v1 = (struct s_1401378a0_32 *)self->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 == 10), 1)) {
        return 16;
    }
    if (v2 > 12) {
        return 0;
    }
    v3 = *(int32_u *)(g_146762578 + ((uint64_t)v2 << 2)) + (uint64_t)g_146762578;
    switch ((uint64_t)v2) {
    case 0: case 5: case 12:
        return 16;
    case 1:
        v4 = (void *)self->f0x10_64;
        v6 = *(ptr_u *)v4;
        v5 = v1->f0x24_64;
        v7 = VTCALL(v6, 5)(v4, v6, v3, g_146762578);
        v8 = v7 > 4 ? v7 : 4;
        v9 = v8 + *(uint32_u *)(self->f0x8_64 + 44) * v5 + 3;
        break;
    case 2: case 4:
        return v1->f0x2c_32 * v1->f0x24_64;
    case 3: case 6: case 7: case 8:
        return 8;
    case 9: case 10:
        return 0;
    case 11:
        v10 = (void *)self->f0x10_64;
        v11 = v1->f0x24_64;
        v12 = *(ptr_u *)v10;
        v13 = VTCALL(v12, 5)(v10, v12, v3, g_146762578);
        v8 = v13 > 4 ? v13 : 4;
        v9 = v8 + *(uint32_u *)(self->f0x8_64 + 44) * v11 + 7;
        break;
    default:
        __unreachable();
    }
    return -v8 & v9;
}
