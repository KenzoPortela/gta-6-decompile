#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14447b570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/animation/animation_1435e7130.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145b53f40.h"

void sub_14447b570(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14447b570_32 *v1;
    uint32_t v2, v13, v17, v19;
    struct s_14447b570_33 *v3;
    uint64_t v4, v6, v12, v15, v16;
    struct s_1406bce60_0 *v5;
    void *v7, *v8, *v20, *v21, *v22, *v23;
    struct s_145b53fc0_0 *v9;
    struct s_1406bce60_0 *v10;
    bool v11;
    struct s_14447b570_35 *v14;
    struct s_14447b570_36 *v18;
    uint32_t local_3c;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)v1 + 32;
        v4 = 0;
        while (v3->f0x10_32 != a1) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b11;
            v3 = (void *)v3 + 32;
        }
        if (a2 == 0) {
            return;
        }
        v5 = (struct s_1406bce60_0 *)v3->f0x8_64;
        if (v5 == NULL) {
            v6 = v2;
        } else {
            sub_1406bce60(v5);
            v1 = *(ptr_u *)&g_14a9e88c0;
            v6 = v1->f0x1c_32;
        }
        v7 = (void *)v1 + (v4 << 5);
        v8 = v7 + 64;
        if ((uint64_t)v8 != (uint64_t)v1 + (v6 << 5) + 32) {
            memmove(v7 + 32, v8, ((v6 - v4) << 5) - 32);
            v6 = v1->f0x1c_32;
        }
        v1->f0x1c_32 = (uint32_t)v6 - 1;
    }
L_b11:
    v9 = (struct s_145b53fc0_0 *)sub_1415a98f0(a1);
    if (v9 == NULL || *(uint32_u *)(*(uint64_u *)&g_14a9e88c0 + 28) > 95) {
        return;
    }
    v10 = (struct s_1406bce60_0 *)sub_145b53f40(v9);
    if (v10 == NULL) {
        return;
    }
    v11 = a2 == 0;
    if (v11) {
        v12 = sub_145b53f40(v9);
        if (v12 == 0) {
            sub_1406bce60(v10); return;
        }
    } else {
        v12 = 0;
    }
    v13 = (uint32_t)a3 + 1;
    v14 = (struct s_14447b570_35 *)sub_144f97130(32);
    if (v14 == NULL) {
        v15 = (uint64_t)sub_1435e7130;
        v16 = (uint64_t)sub_1435ef720;
        v14 = NULL;
    } else {
        v17 = v11 ? v13 : 0;
        sub_144f61e80(v14);
        v14->f0x10_64 = 0xffffffffffffffff;
        v14->f0x18_8 = 0;
        v14->f0x8_64 = (uint64_t)v10;
        v14->f0x4_32 = v17;
        v15 = (uint64_t)sub_1435e7130;
        v16 = (uint64_t)sub_1435ef720;
    }
    sub_1409df240(v15, v16, v14);
    if (a2 != 0) {
        return;
    }
    v18 = *(ptr_u *)&g_14a9e88c0;
    v19 = v18->f0x1c_32;
    v18->f0x1c_32 = v19 + 1;
    v20 = (void *)v18 + ((uint64_t)v19 << 5);
    v21 = v20 + 32;
    *(uint64_u *)v21 = 0x200000000;
    v22 = v20 + 40;
    *(uint64_u *)v22 = 0;
    v23 = v20 + 48;
    *(uint64_u *)v23 = 0xffffffffffffffff;
    *(uint8_t *)(v20 + 56) = 0;
    sub_144f61e80(&local_3c);
    *(uint32_u *)v21 = local_3c;
    *(uint32_u *)v23 = a1;
    *(uint32_u *)(v20 + 52) = 0xffffffff;
    *(uint64_u *)v22 = v12;
    *(uint32_u *)(v20 + 36) = v13;
    return;
}
