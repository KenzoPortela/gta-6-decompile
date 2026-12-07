#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

int32_t sub_1406ee160(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_1406ee160_32 *v2;
    uint16_t v3;
    bool v5, v6;
    void *v7;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffff0000) | 0xffff;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 < v3) {
        if ((v5 | v6) != 0) {
            v2 = (struct s_1406ee160_32 *)v2->f0x0_64;
            if (v2 != NULL) {
                v7 = (void *)v2 + (uint64_t)v4 * 52;
                return sub_1452b4ff0(a1, v7, a3);
            }
        }
    }
    return ((uint64_t)v2 & 0xffffffffffff0000) | 0xffff;
}
