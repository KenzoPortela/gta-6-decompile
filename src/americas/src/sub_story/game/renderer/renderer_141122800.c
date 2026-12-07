#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141122800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_142971ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_142971f20.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

int8_t sub_141122800(struct s_141122800_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v10, v14, v15;
    struct s_141122800_32 *v2;
    void *v4, *v7, *v9;
    uint128_t v11, v16;
    uint64_t v12, v13, v17;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = a1->f0xa8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v6 = v2->f0x8_32;
                v7 = (void *)v2->f0x0_64;
                v8 = v3 * v6;
                v9 = v7 + v8;
                if (((v7 == NULL) | a2) == 0) {
                    if ((uint8_t)sub_144edc1d0(*(uint32_u *)(v9 + 156)) != 0) {
                        v10 = a1->f0x70_32;
                        if (v10 != -1) {
                            sub_141276940(v10);
                            a1->f0x70_32 = 0xffffffff;
                        }
                        a1->f0xa8_32 = 0x1ffff;
                        v11 = 0;
                        v12 = (uint64_t)local_78;
                        v13 = (uint64_t)local_68;
                        goto L_b4;
                    }
                    a3 = (uint32_t)a3;
                } else if (v7 == NULL) goto L_b1;
                if ((uint8_t)a3 == 0) {
                    sub_142971f20(v9);
                } else {
                    v14 = (v8 / v6) & 0x1ffff;
                    local_9c = (*(uint32_u *)(v4 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    *(ptr_u *)local_50 = &local_9c;
                    *(ptr_u *)&local_50[8] = (void *)sub_142971ed0;
                    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_50);
                }
            }
        }
    }
L_b1:
    v15 = a1->f0x70_32;
    if (v15 != -1) {
        sub_141276940(v15);
        a1->f0x70_32 = 0xffffffff;
    }
    a1->f0xa8_32 = 0x1ffff;
    v11 = 0;
    v12 = (uint64_t)local_98;
    v13 = (uint64_t)local_88;
L_b4:
    v16 = a1->f0xac_32;
    *(uint128_t *)v12 = v11;
    *(uint128_t *)v13 = v16;
    v17 = sub_144fdb1a0(v13, v12);
    if ((uint8_t)v17 == 0) {
        a1->f0xac_32 = 0;
    }
    return v17;
}
