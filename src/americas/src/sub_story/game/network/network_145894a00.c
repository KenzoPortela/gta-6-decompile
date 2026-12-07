#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145894a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t sub_145894a00(struct class_1463445a0 *a1, struct s_14110a140_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144f3a100(v1, 0, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    local_20 = 0;
    local_1c = 0;
    sub_14110a140(a1, a2, v2, &local_1c, &local_20);
    v3 = local_1c;
    if (v3 != 0) {
        a1->f0x310_32 = v3;
    }
    v4 = local_20;
    if (v4 != 0) {
        a1->f0x314_32 = v4;
        v1 = (void *)(uint64_t)v4;
    } else {
        v1 = (void *)(uint64_t)v4;
    }
    return (uint64_t)v1;
}
