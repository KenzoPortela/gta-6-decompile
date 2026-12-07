#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf0730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a508b0.h"

int8_t sub_141cf0730(struct s_141cf0730_0 *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v3, *v5, *v11;
    uint32_t v4, v6, v7, v8, v16, v18;
    uint64_t v9, v10, v14, v17, v20;
    struct s_144ece020_0 *v12;
    struct s_140004b40_0 *v13;
    uint16_t v15, v21;
    bool v19;

    v1 = a4 & 8;
    if (v1 != 0) {
        return v1 == 0;
    }
    v2 = (void *)(a1->f0x48_64 + ((uint32_t)a2 << 6));
    v3 = v2 + 4;
    v4 = *(uint32_u *)v3;
    if (v4 == *(uint32_u *)v2) {
        v5 = v2 + 16;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            v7 = v6;
        } else {
            sub_145a508b0(v2);
            v7 = *(uint32_u *)v5;
        }
        v3 = v2 + 20;
        v8 = *(uint32_u *)v3;
        if (v8 != v7) {
            v9 = 24;
            v10 = v8;
        } else {
            sub_14571fe80(v5, (v7 > 1 ? v7 >> 1 : 1) + v7);
            v9 = 24;
            v10 = *(uint32_u *)v3;
        }
    } else {
        v9 = 8;
        v10 = v4;
    }
    v11 = *(ptr_u *)(v2 + v9);
    *(uint32_u *)v3 = v10 + 1;
    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = a3;
    v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4)) + 32);
    if (v12 != NULL) {
        if (sub_14517be70(v12) != 0) {
            *(uint8_t *)(v2 + 62) = 1;
        }
    }
    v13 = (struct s_140004b40_0 *)a1->f0x28_64;
    sub_140004b40(v13);
    v14 = a1->f0x10_64 + ((uint64_t)(uint16_t)a3 << 1);
    v15 = *(uint16_u *)v14;
    if (v15 < (uint16_t)a1->f0x1c_32) {
        if (*(uint32_u *)(a1->f0x20_64 + ((uint64_t)v15 << 2)) == a3) goto L_b12;
    }
    v16 = a1->f0x18_32;
    if ((uint16_t)a1->f0x1c_32 >= (uint16_t)v16) {
        sub_144d9dab0(v13);
        return v1 == 0;
    }
    *(uint16_u *)v14 = a1->f0x1c_32;
    v17 = a1->f0x1c_32;
    for (;;) {
        if ((uint32_t)v17 == v16) break;
        v18 = atomic_cas32((uint64_t)&a1->f0x1c_32, (uint32_t)v17, (uint32_t)(v17 + 1));
        v19 = (uint32_t)v17 == v18;
        v20 = v19 ? v17 : (uint64_t)v18;
        if ((uint32_t)v17 == v18) {
            *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v20 << 2)) = a3;
            break;
        }
        v17 = v20;
    }
L_b12:
    v21 = *(uint16_u *)v14;
    if (v21 != 0xffff) {
        *(uint32_u *)(a1->f0x38_64 + ((uint64_t)v21 << 2)) = 0xffff;
    }
    sub_144d9dab0(v13);
    return v1 == 0;
}
