#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109a8e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98f90.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_14109a8e0(struct s_14109a8e0_0 *a1, uint32_t a2, struct s_14109a8e0_2 *a3)
{
    uint32_t v1, v7, v14, v17, v18, v19, v21, v23;
    void *v2, *v6, *v10, *v11, *v13;
    uint64_t v3, v4, v5, v8, v9, v12, v15, v20, v22, v24;
    struct s_14109a8e0_32 *v16;
    bool v25;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 39) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 138);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a3 + 832)))->dtor();
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a3 + 464)))->dtor();
    a3->f0x124_32 = 0;
    v5 = a3->f0x128_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x120_32 = 0;
    a3->f0x128_64 = 0;
    v6 = (void *)a3->f0xe0_64;
    v7 = a3->f0xdc_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v9;
            *(uint32_u *)(((char *)(v10)) + 12) = 0;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v8 != v9);
        v6 = (void *)a3->f0xe0_64;
    }
    a3->f0xdc_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a3->f0xd8_32 = 0;
    a3->f0xe0_64 = 0;
    a3->f0x80_64 = (uint64_t)&g_146563820;
    v13 = (void *)a3->f0xb8_64;
    v14 = a3->f0xb4_32;
    if (v14 != 0) {
        v15 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 6);
        do {
            VCALL(v13, 0)(v13, 0);
            v13 = ((char *)(v13)) + 96;
            v15 = v15 - 96;
        } while (v15 != 0);
        v13 = (void *)a3->f0xb8_64;
    }
    a3->f0xb4_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a3->f0xb0_32 = 0;
    a3->f0xb8_64 = 0;
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab158));
    v17 = ((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32;
    v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
    v20 = v16->f0x20_64;
    v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
    v22 = v19 & 0x1ffff;
    v23 = v19 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
        v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v22) + 0x100000000);
        v25 = v20 == v24;
        v4 = v25 ? v20 : v24;
        if (v20 != v24) {
            v20 = v4;
        } else {
            break;
        }
    }
    if (v16->f0x18_64 != 0) {
        return sub_140189080(v16, a3);
    }
    return v4;
}
