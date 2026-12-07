#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0ed0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/peds/peds_142970ad0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

void sub_1411a0ed0(struct s_1411a0ed0_0 *a1)
{
    void *v1;
    struct s_1411a0ed0_32 *v2;
    uint8_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1404dec70(((struct s_1400016d0_33 *)(v1))) == 0) {
        sub_14044d8f0(*(uint32_u *)(((char *)(v1)) + 156));
    }
    v2 = (struct s_1411a0ed0_32 *)sub_144dd7540(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = a1->f0x70_8;
    if (v2 != NULL) {
        if (v3 == 0 || ((v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0)) {
            return;
        }
    } else if (v3 == 0) {
        return;
    }
    sub_1411a0f40(a1, 1); return;
}

void sub_1411a0f40(struct s_1411a0f40_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v16, *v17;
    uint32_t v3, v6, v14, v19;
    struct s_1411a0f40_32 *v4;
    struct s_1411a0f40_33 *v5;
    struct s_1411a0f40_34 *v7;
    struct s_1411a0f40_35 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    struct s_1411a0f40_36 *v18;
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1411a0f40_32 *)sub_144da10f0(v3);
    v5 = (struct s_1411a0f40_33 *)sub_144e23bb0(v3);
    if (v5 == NULL || (v5->f0x10_8 & 1) == 0) {
        v6 = v3;
    } else {
        v7 = (struct s_1411a0f40_34 *)sub_140a725b0(v5, a2);
        if (v7 != NULL) goto L_b14;
        v6 = *(uint32_u *)v2;
    }
    if ((uint32_t)sub_144e23950(v6) == 6) {
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v7 = ((struct s_1411a0f40_34 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v7);
                }
                ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v7))->ctor(0xffffffff, 0, 1, 1);
                goto L_b14;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    v7 = (struct s_1411a0f40_34 *)sub_142970ad0(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 68);
    if (v7 != NULL) {
    L_b14:
        if (a1->f0x58_8 == 1 && (v7->f0xd0_32 & 0x7ff) == 123) {
            if (v7->f0x690_8 == 0) {
                v7->f0x690_8 = 1;
            }
        }
        v17 = (void *)v4->f0x650_64;
        VCALL(v17, 8)(v17, v7, 5);
        VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600);
    }
    v18 = (struct s_1411a0f40_36 *)sub_145238e40(*(uint32_u *)v2);
    if (v18 != NULL) {
        v19 = v18->f0x14_32;
        local_38 = *(uint128_t *)(((char *)((void *)v18)) + 112);
        sub_1409e4030(v19, &local_38, ((struct s_140001440_32 *)(v1)));
    }
    return;
}
