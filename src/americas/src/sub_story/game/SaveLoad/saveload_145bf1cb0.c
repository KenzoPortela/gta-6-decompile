#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1cb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void *sub_145bf1cb0(struct s_145bf1cb0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v7, v8;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = (void *)(a1->f0x8_64 + 8);
        v5 = v1;
        v6 = v4;
        v7 = v3;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = *(uint64_u *)(v6 - 8);
                sub_1451fb610(v5 + 8, v6);
            }
            v5 = v5 + 16;
            v6 = v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        do {
            sub_144fefc30(v4);
            v4 = v4 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return v1;
}
