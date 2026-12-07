#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

int32_t sub_144fc5850(struct s_144fc5850_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v13, v15, v17, v18, v19, v20;
    uint64_t v7, v14, v22;
    void *v8, *v12;
    struct s_144fc5850_32 *v16;
    struct s_144fc5850_33 *v21;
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
    v6 = (v5 >> 16) ^ v5;
    v7 = a1->f0x18_64;
    v8 = (void *)(v7 + (uint64_t)(v3 & v6) * 20);
    v9 = *(uint32_u *)v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return 0;
    }
    v10 = v9;
    while (v1 != v10) {
        v8 = (void *)(v7 + (uint64_t)(((uint32_t)(((uint64_t)v8 - v7 + 20) >> 2) * 0xcccccccd) & v3) * 20);
        v11 = *(uint32_u *)v8 & 0x3fffff;
        if (v11 == 0x3fffff) {
            return 0;
        }
        v10 = v11;
    }
    v12 = v8 + 4;
    sub_144f16940(v12, &local_24);
    if ((~local_24 & 0xfffffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e7ac10(v12) == 0) {
        return 0;
    }
    v13 = a1->f0x20_32;
    if (v13 == 0) {
        return 0;
    }
    v14 = a1->f0x28_64;
    v15 = v13 - 1;
    v16 = (struct s_144fc5850_32 *)(v14 + (uint64_t)(v6 & v15) * 24);
    v17 = *(uint32_u *)v16 & 0x3fffff;
    if (v17 == 0x3fffff) {
        return 0;
    }
    v18 = v17;
    while (v1 != v18) {
        v16 = (struct s_144fc5850_32 *)(v14 + (uint64_t)(((uint32_t)(((uint64_t)v16 - v14 + 24) >> 3) * 0xaaaaaaab) & v15) * 24);
        v19 = *(uint32_u *)v16 & 0x3fffff;
        if (v19 == 0x3fffff) {
            return 0;
        }
        v18 = v19;
    }
    v20 = v16->f0xc_32;
    if (v20 == 0) {
        return 1;
    }
    v21 = (struct s_144fc5850_33 *)v16->f0x10_64;
    v22 = (uint64_t)v20 << 4;
    do {
        if (v21->f0x0_64 == 0) {
            return 0;
        }
        if ((uint8_t)sub_144fc59d0(v21) == 0) {
            return 0;
        }
        v21 = (void *)v21 + 16;
        v22 = v22 - 16;
    } while (v22 != 0);
    return 1;
}
