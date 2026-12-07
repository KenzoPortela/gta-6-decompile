#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6940.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_142ba6a10.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

uint64_t sub_142ba6940(struct s_142ba6940_0 *a1, struct s_142ba6940_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v7, v12;
    uint8_t v4, v8, v9, v14;
    void *v6, *v10, *v11;
    bool v13;

    v1 = a1->f0x0_64;
    v3 = *(uint32_u *)v1;
    v2 = a2->f0x48_32;
    v4 = v2 == 0;
    if (((v3 == 0) | v4) != 0) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    v5 = a2->f0x40_64;
    v6 = (void *)(v5 + ((uint64_t)((v2 - 1) & v3) << 2));
    v7 = *(uint32_u *)v6;
    v8 = v7 == 0;
    v9 = v8;
    if (((v7 == v3) | v8) == 0) {
        v10 = (void *)(v5 + ((uint64_t)v2 << 2));
        do {
            v11 = v6 + 4;
            v6 = (void *)(v11 == v10 ? v5 : (uint64_t)v11);
            v12 = *(uint32_u *)v6;
            v13 = v12 == 0;
            v9 = v13;
        } while (!v13 && v12 != v3);
    }
    if (v9 == 0) {
        v14 = *(uint8_t *)(a2->f0x38_64 + 210);
        if (v14 != (uint32_t)*(int8_t *)a1->f0x8_64) {
            v5 = v14;
        } else {
            v5 = sub_142ba6a10(a2->f0x100_32, v3);
            if (v5 != 0) {
                return sub_1448b4210((void *)a2 + 64, v5, v3, *(uint64_u *)a1->f0x10_64);
            }
        }
    }
    return v5;
}
