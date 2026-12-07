#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145307670.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_145307670(struct s_145307670_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v14, v16, v17, v18, v19;
    uint64_t v6, v13, v21, v22, v24;
    void *v8, *v20;
    struct s_145307670_32 *v15;
    uint8_t v23;
    uint32_t local_24;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = a1->f0x18_64;
    v7 = (v5 >> 16) ^ v5;
    v8 = (void *)(v6 + (uint64_t)(v3 & v7) * 20);
    v9 = *(uint32_u *)v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return 0;
    }
    v10 = v9;
    while (v1 != v10) {
        v8 = (void *)(v6 + (uint64_t)(((uint32_t)(((uint64_t)v8 - v6 + 20) >> 2) * 0xcccccccd) & v3) * 20);
        v11 = *(uint32_u *)v8 & 0x3fffff;
        if (v11 == 0x3fffff) {
            return 0;
        }
        v10 = v11;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f16940)(v8 + 4, &local_24, 255);
    if ((~local_24 & 0xfffffff) == 0) {
        return 0;
    }
    v12 = a1->f0x20_32;
    if (v12 == 0) {
        return 0;
    }
    v13 = a1->f0x28_64;
    v14 = v12 - 1;
    v15 = (struct s_145307670_32 *)(v13 + (uint64_t)(v7 & v14) * 24);
    v16 = *(uint32_u *)v15 & 0x3fffff;
    if (v16 == 0x3fffff) {
        return 0;
    }
    v17 = v16;
    while (v1 != v17) {
        v15 = (struct s_145307670_32 *)(v13 + (uint64_t)(((uint32_t)(((uint64_t)v15 - v13 + 24) >> 3) * 0xaaaaaaab) & v14) * 24);
        v18 = *(uint32_u *)v15 & 0x3fffff;
        if (v18 == 0x3fffff) {
            return 0;
        }
        v17 = v18;
    }
    v19 = v15->f0xc_32;
    if (v19 == 0) {
        return 1;
    }
    v20 = (void *)v15->f0x10_64;
    v21 = ((uint64_t)v19 << 4) - 16;
    v22 = 0;
    v23 = v14;
    for (;;) {
        v24 = *(uint64_u *)(v20 + v22);
        v23 = v24 != 0;
        if (v24 == 0) {
            return v23;
        }
        if (v21 == v22) {
            return v23;
        }
        v22 = v22 + 16;
    }
}
