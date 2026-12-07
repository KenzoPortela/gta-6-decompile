#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c18d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"

void *sub_1439c18d0(uint32_t a1, uint32_t a2, uint8_t a3, float a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1439c18d0_32 *v4;
    float v5, v6;
    bool v7;

    if ((!(a4 > 0.0f) | (a1 == 0)) != 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_149099748;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149099740;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == NULL || v4->f0x6c_32 != a1) goto continue_1439c1921;
        if (*(uint32_u *)(v4->f0x70_64 + 72) != a2 || v4->f0x80_8 != a3) goto continue_1439c1921;
        v5 = v4->f0x7c_f32;
        for (;;) {
            v6 = as_f32(atomic_cas32((uint64_t)&v4->f0x7c_32, as_u32(v5), as_u32(v5 + a4)));
            v7 = as_u32(v5) == as_u32(v6);
            if (as_u32(v5) != as_u32(v6)) {
                v5 = as_f32((uint32_t)(v7 ? (uint64_t)as_u32(v5) : (uint64_t)as_u32(v6)));
            } else {
                break;
            }
        }
        return (void *)v4->f0x70_64;
    continue_1439c1921:
        v3 = v3 + 1;
    } while (v1 != v3);
    return NULL;
}
