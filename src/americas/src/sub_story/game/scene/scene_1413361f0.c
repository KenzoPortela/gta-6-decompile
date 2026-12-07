#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void *sub_1413361f0(struct s_1413361f0_0 *a1)
{
    uint8_t v1;
    struct class_14663bde0 *v2;
    void *v3;

    v1 = a1->f0x8_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        a1->f0x8_8 = v1 & 0xfd;
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, a1->f0x10_64);
    }
    v3 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v3;
    return v3;
}
