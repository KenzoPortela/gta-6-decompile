#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f60180.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"

int32_t sub_140f60180(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v8, v9;
    struct s_140f60180_32 *v6;
    uint16_t v7;
    uint8_t v10;

    v1 = (rax & 0xffffffffffffff00) | 255;
    if (a1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_1492ab2d4;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_1492ab2d8;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_140f601b6;
        v7 = v6->f0x110_16;
        if (v7 == 0) goto continue_140f601b6;
        v8 = v6->f0x108_64;
        v9 = 0;
        for (;;) {
            if (*(uint32_u *)(v8 + (((uint32_t)(uint8_t)v9 << 8) + ((uint64_t)(uint8_t)v9 << 3))) == a1) break;
            v10 = (uint8_t)v9 + 1;
            if (v7 <= (uint16_t)v10) {
                return v1;
            }
            v9 = (v9 & 0xffffffffffffff00) | v10;
        }
        return v9;
    continue_140f601b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}
