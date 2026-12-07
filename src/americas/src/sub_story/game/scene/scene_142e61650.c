#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e61650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_142e61650(struct s_142e61650_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142e61650_32 *v2, *v7, *v13;
    uint64_t v3, v4, v5, v6, v8, v11;
    void *v9, *v12, *v15, *v16;
    uint32_t v10, v14;

    v1 = a1->f0x58_16;
    if (a1->f0x48_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_142e61650_32 *)a1->f0x50_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        while (*(uint32_u *)((void *)v2 + v4) != a2) {
            v4 = v4 + 16;
            if (v3 == v4) {
                return NULL;
            }
        }
        v5 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_142e61650_32 *)a1->f0x50_64;
        v6 = v1;
        v7 = v2;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_142e61650_32 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v7->f0x0_32 != a2) {
            return NULL;
        }
        v5 = v1;
    }
    do {
        v11 = v5 >> 1;
        v12 = (void *)v2 + (v11 << 4);
        v13 = v12 + 16;
        v14 = *(uint32_u *)v12;
        v5 = v14 >= a2 ? v11 : ~v11 + v5;
        v2 = v14 < a2 ? v13 : v2;
    } while ((int64_t)v5 > 0);
    v15 = (void *)v2->f0x8_64;
    if (v15 == NULL) {
        return NULL;
    }
    v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(v15, 5))(v15, 0x3610ee6e, v5, v13)   == 0 ? v15 : NULL;
    return v16;
}
