#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_1413363b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6c00.h"

struct class_146597c20 *class_14658db60::vf27()
{
    struct class_14663bde0 *v1;
    struct class_146597c20 *v2;
    uint32_t local_4;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_4 = 72;
    v2 = (struct class_146597c20 *)v1->vt->vf14__purecall(v1, this, 240, &local_4);
    if (v2 != NULL) {
        *(uint128_u *)(((char *)((void *)v2)) + 18) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        v2->f0x22_16 = 1;
        v2->f0x28_64 = (uint64_t)v2 + 56;
        *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 176) = v256(0, 0, 0, 0);
        v2->f0xd0_64 = 0;
        v2->vt = ((struct class_146597c20_vtbl *)((void *)&g_146597c20));
        *(uint128_u *)(((char *)((void *)v2)) + 216) = 0;
        v2->f0xe8_64 = 0;
    }
    return v2;
}
