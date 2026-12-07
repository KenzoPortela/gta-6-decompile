#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144373580.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"

void sub_144373580(struct s_144373580_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 > (int32_t)a2) {
        v2 = v1 - 1;
        if (v2 != (uint32_t)a2) {
            v3 = (void *)a1->f0x8_64;
            v4 = v3 + (uint64_t)v2 * 40;
            v5 = v3 + (uint64_t)(uint32_t)a2 * 40;
            *(uint64_u *)(v5 + 32) = *(uint64_u *)(v4 + 32);
            *(v256_u *)v5 = *(v256_u *)v4;
            a2 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = a2;
    }
    return;
}
