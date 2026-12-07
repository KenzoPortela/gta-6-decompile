#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c6a810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_144c6a740.h"
#include "americas/src/sub_story/game/physics/physics_144c6ac80.h"
#include "americas/src/sub_story/game/physics/physics_144c6ace0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_1467051f0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c6a810_32 *v1;
    struct s_144c6a810_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v14, v18, v21, v22, v23, v24, v26, v28, v29, v30;
    uint32_t v8, v12, v25;
    struct s_144c6a810_34 *v13;
    void *v15, *v16, *v17, *v19, *v20, *v27;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    if (a3 != 4) {
        return;
    }
    v1 = (struct s_144c6a810_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c6a810_33 *)sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1->f0x9c_32))));
    v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = (void *)sub_144c6ac80;
        *(ptr_u *)(v3 + 16) = this;
    }
    v4 = (uint64_t)local_101 & 0xfffffffffffffff0;
    *(ptr_u *)&local_99[65] = (void *)sub_1403b4dc0;
    *(ptr_u *)&local_99[73] = (void *)sub_144c6ace0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    if (v4 == 0) {
        v5 = (uint64_t)sub_1403b4dc0;
        v6 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v3;
        *(uint8_t *)(v4 + 8) = *(uint8_t *)(v3 + 8);
        *(uint8_t *)(v4 + 9) = *(uint8_t *)(v3 + 9);
        *(uint64_u *)(v4 + 16) = *(uint64_u *)(v3 + 16);
        v5 = *(uint64_u *)&local_99[65];
        v6 = *(uint64_u *)&local_99[81];
    }
    *(uint64_u *)&local_101[65] = v5;
    *(ptr_u *)&local_101[73] = (void *)sub_144c6ace0;
    *(uint64_u *)&local_101[81] = v6;
    local_180 = (uint64_t)this;
    v7 = (uint64_t)local_169 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(uint64_u *)v7 = *(uint64_u *)v4;
        *(uint8_t *)(v7 + 8) = *(uint8_t *)(v4 + 8);
        *(uint8_t *)(v7 + 9) = *(uint8_t *)(v4 + 9);
        *(uint64_u *)(v7 + 16) = *(uint64_u *)(v4 + 16);
        v5 = *(uint64_u *)&local_101[65];
        v6 = *(uint64_u *)&local_101[81];
    }
    *(uint64_u *)&local_169[65] = v5;
    *(ptr_u *)&local_169[73] = (void *)sub_144c6ace0;
    *(uint64_u *)&local_169[81] = v6;
    v8 = v2->f0x34_32;
    if (v8 != v2->f0x30_32) {
        v9 = v8;
        v10 = v2->f0x38_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        local_188 = v11;
        v10 = sub_144d9c140(8, v11 * 112);
        v12 = v2->f0x34_32;
        local_1a0 = (uint64_t)v2;
        if (v12 != 0) {
            v13 = (struct s_144c6a810_34 *)local_1a0;
            v14 = (uint64_t)v12 * 112;
            local_198 = v4;
            v15 = (void *)(v10 + 23);
            local_190 = v3;
            v16 = (void *)v13->f0x38_64;
            v17 = ((char *)(v16)) + 23;
            v18 = 0;
            do {
                v19 = (void *)(v10 + v18);
                if (v19 == NULL) goto continue_b15;
                v20 = ((char *)(v16)) + v18;
                *(uint64_u *)v19 = *(uint64_u *)v20;
                v21 = *(uint64_u *)(((char *)(v20)) + 96);
                if (v21 != 0) {
                    ((fn_t)v21)(((uint64_t)v15 + v18) & 0xfffffffffffffff0, ((uint64_t)v17 + v18) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v19)) + 88) = *(uint64_u *)(((char *)(v20)) + 88);
                *(uint64_u *)(((char *)(v19)) + 96) = v21;
                *(uint64_u *)(((char *)(v19)) + 104) = *(uint64_u *)(((char *)(v20)) + 104);
            continue_b15:
                v18 = v18 + 112;
            } while (v14 != v18);
            v3 = local_190;
            v4 = local_198;
            v22 = 0;
            do {
                v23 = *(uint64_u *)(((char *)(v16)) + v22 + 104);
                if (v23 != 0) {
                    ((fn_t)v23)(((uint64_t)v17 + v22) & 0xfffffffffffffff0);
                }
                v22 = v22 + 112;
            } while (v14 != v22);
        }
        v2 = (struct s_144c6a810_33 *)local_1a0;
        v24 = v2->f0x38_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        v25 = local_188;
        v2->f0x38_64 = v10;
        v2->f0x30_32 = v25;
        v9 = v2->f0x34_32;
    }
    v2->f0x34_32 = v9 + 1;
    if (v10 == 0) {
        v26 = *(uint64_u *)&local_169[81];
    } else {
        v27 = (void *)(v10 + (uint64_t)(uint32_t)v9 * 112);
        *(uint64_u *)v27 = local_180;
        v28 = *(uint64_u *)&local_169[73];
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 23) & 0xfffffffffffffff0, v7);
        }
        *(uint64_u *)(((char *)(v27)) + 88) = *(uint64_u *)&local_169[65];
        *(uint64_u *)(((char *)(v27)) + 96) = v28;
        v26 = *(uint64_u *)&local_169[81];
        *(uint64_u *)(((char *)(v27)) + 104) = v26;
    }
    if (v26 != 0) {
        ((fn_t)v26)(v7);
    }
    v29 = *(uint64_u *)&local_101[81];
    if (v29 != 0) {
        ((fn_t)v29)(v4);
    }
    v30 = *(uint64_u *)&local_99[81];
    if (v30 != 0) {
        ((fn_t)v30)(v3);
    }
    return;
}
