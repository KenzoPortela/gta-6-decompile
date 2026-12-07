#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ebb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/task/ai_1419d1440.h"
#include "americas/src/sub_story/game/animation/animation_14315ce50.h"
#include "americas/src/sub_story/game/physics/physics_143160cd0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_1433ebb80(struct s_1433ebb80_0 *a1, uint64_t a2, void *a3)
{
    struct s_14114a2c0_1 *v1;
    struct s_1433ebb80_32 *v2;
    uint32_t v3, v7, v8, v9, v11, v13, v14, v15, v16, v17, v19, v20, v25;
    struct s_1433ebb80_33 *v4;
    uint64_t v5, v12;
    void *v6, *v10, *v18;
    struct s_1433ebb80_34 *v21;
    uint8_t v22, v23, v24;
    uint8_t local_48[16];

    v1 = *(ptr_u *)a1->f0x18_64;
    *(uint8_t *)a3 = 0;
    sub_14197ae30(a1, a1->f0xcc_64);
    sub_14525fbb0(local_48);
    a1->f0xcc_64 = *(uint64_u *)local_48;
    sub_14525fbb0(local_48);
    a1->f0xd4_64 = *(uint64_u *)local_48;
    a1->f0xfd_8 = a1->f0xfd_8 & 0xef;
    sub_140073530(local_48, (uint32_t)a2, (uint32_t)(a2 >> 32));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) == 0) {
        return;
    }
    v2 = (struct s_1433ebb80_32 *)a1->f0x18_64;
    v3 = v2->f0x8_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = (void *)v4->f0x28_64;
        v7 = v4->f0x30_32;
        v8 = *(uint32_u *)(v6 + (v5 << 2));
        v9 = ~v8 & v7;
        if (v9 == 0 && (v8 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v10 = (void *)v4->f0x0_64;
            if (v10 != NULL) {
                v11 = v7;
                v12 = v9;
                goto L_b5;
            }
        }
    }
    if ((int8_t)a1->f0xfc_8 < 0) {
        sub_1419d1440(local_48, *(uint32_u *)a1->f0x10_64, 1);
        a1->f0xd4_64 = a2;
        a1->f0xfc_8 = a1->f0xfc_8 & 0x7f;
        return;
    }
    v13 = (uint32_t)sub_14176a630(a1);
    if (v13 == 2 || v13 == 1) {
        sub_1419d1440(local_48, *(uint32_u *)a1->f0x10_64, 1);
        a1->f0xd4_64 = a2;
        return;
    }
    if (v13 != 0) {
        v2 = (struct s_1433ebb80_32 *)a1->f0x18_64;
        if ((v2->f0x1c_8 & 8) != 0 && (a1->f0xfc_8 & 4) != 0) {
            return;
        }
    } else {
        v2 = (struct s_1433ebb80_32 *)a1->f0x18_64;
    }
    v14 = v2->f0x8_32;
    if (v14 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v14 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v15 = v4->f0x30_32;
    v16 = *(uint32_u *)(v6 + (v5 << 2));
    v17 = ~v16 & v15;
    if (v17 != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v4->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v15;
    v12 = v17;
L_b5:
    v18 = v10 + (uint32_t)v5 * v4->f0x8_32;
    v19 = a1->f0xc0_32;
    if (v19 != 0x1ffff) {
        v20 = *(uint32_u *)(v6 + ((uint64_t)(v19 & 0x1ffff) << 2));
        if ((~v20 & v11) == 0 && (v20 & 0x7fe0000) == (v19 & 0xfffe0000)) goto L_b24;
    }
    if (v2->f0x18_32 == 0) goto L_b25;
L_b24:
    if ((*(uint8_t *)(*(uint64_u *)(v18 + 32) + 132) & 8) == 0) {
        return;
    }
L_b25:
    v21 = (struct s_1433ebb80_34 *)a1->f0x10_64;
    v22 = v21->f0x14_8;
    v23 = a1->f0xc4_32 != 1;
    if ((uint8_t)sub_141339c20(local_48, v21->f0x0_32, 4) == 0) {
        return;
    }
    v24 = (v22 >> 3) & v23;
    v25 = (v12 & 0xffffffffffffff00) | v24;
    if ((~v24 & ((a1->f0xfc_8 & 1) == 0)) == 0) {
        sub_1433ec920(a1, v1, v24);
        a1->f0xfd_8 = a1->f0xfd_8 | 0x10;
    }
    sub_140522a80(local_48, *(uint32_u *)a1->f0x10_64, v18, v25, 0);
    if ((uint8_t)sub_14315ce50(local_48, *(uint32_u *)a1->f0x10_64) != 0) {
        sub_143160cd0(local_48, *(uint32_u *)a1->f0x10_64, -1.0f);
        sub_1419d1440(local_48, *(uint32_u *)a1->f0x10_64, 0);
    }
    *(uint8_t *)a3 = 1;
    if (v24 != 0) {
        return;
    }
    if ((a1->f0xfc_8 & 2) == 0 && a1->f0xc4_32 != 1) {
        sub_14114a230(a1, v1, 1);
    }
    a1->f0xcc_64 = a2;
    sub_140522190(local_48);
    return;
}
