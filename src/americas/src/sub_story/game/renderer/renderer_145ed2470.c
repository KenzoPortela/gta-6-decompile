#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/scene/scene_145bd8a70.h"

int32_t sub_145ed2470(struct class_1463bf710 *a1)
{
    uint16_t v1;
    uint32_t v2, v4, v5, v8, v9;
    uint64_t v3, v6;
    struct s_145ed2470_32 *v7;
    void *v10;

    v1 = a1->f0x148_16;
    if (((uint8_t)v1 & 0x20) != 0 || (a1->f0x132_8 & 0x20) == 0) {
        return (uint32_t)v1;
    }
    a1->f0x148_16 = v1 | 0x20;
    v2 = a1->f0x158_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(uint32_u *)((void *)a1 + (v3 << 2) + 348);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b6;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b6;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b6;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b6;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_145bd8af0(v10 + (uint32_t)v6 * v7->f0x8_32);
            v4 = a1->f0x158_32;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    return v4;
}
