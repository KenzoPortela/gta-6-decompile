#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00e00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t sub_142f00e00(struct s_142f00e00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v8, v9;
    uint64_t v2, v4;
    uint8_t v6;
    void *v7;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x18_64;
    v3 = v1 - 1;
    v4 = v3 & a2;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a2) | (v5 == 0)) == 0) {
        v7 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - v2) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v4 << 3));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a2);
    }
    if (v6 == 0) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(v2 + (v4 << 3) + 4);
    }
    return v9;
}
