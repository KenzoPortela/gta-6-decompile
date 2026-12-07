#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2fb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"

void sub_1414f2fb0(struct class_1465cf8b0 *a1)
{
    struct s_1414f2fb0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v5;
    uint64_t v4, v6;
    struct s_1414f2fb0_33 *v7;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_1414f2fb0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (uint64_t)v2 << 3;
    v5 = (void *)a1 + 48;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v3 + v6);
        local_38 = (uint64_t)v7;
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x8_64 + 8);
            local_3c = v8;
            if (v8 != 0) {
                sub_14133add0(v5, &local_3c, &local_38);
            }
        }
        v6 = v6 + 8;
        if (v4 == v6) break;
    }
    return;
}
