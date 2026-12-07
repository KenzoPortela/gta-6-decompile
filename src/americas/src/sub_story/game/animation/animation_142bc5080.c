#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc5080.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/camera/camera_14080b450.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f6e0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

void *sub_142bc5080(struct s_142bc5080_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;
    struct s_142bc5080_32 *v7;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint32_u *)v5 == 0xbf514eda) {
                v6 = *(ptr_u *)(v5 + 16);
                if (*(uint64_u *)v6 == (uint64_t)a2) {
                    return v6;
                }
            }
            v4 = v4 + 40;
        } while (v3 != v4);
    }
    v7 = (struct s_142bc5080_32 *)sub_14080b450(a1->f0x8_64, a1->f0x10_8, 0xbf514eda);
    if (v7 == NULL) {
        return NULL;
    }
    return sub_1448b53b0(v7->f0x54_32, v7->f0x58_64, a2);
}
