#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14131fca0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea690.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edda00.h"
#include "americas/src/sub_story/game/audio/audio_144edda80.h"

int32_t class_146514d80::vf1(struct s_14004cb50_0 *a2, struct s_140fa45b0_2 *a3)
{
    struct s_14131fcf0_3 *v1;
    uint64_t v2;

    v1 = (struct s_14131fcf0_3 *)a3->f0x848_64;
    v2 = this->vt->vf43(this);
    sub_14131fcf0(this->f0x48_32, ((char *)((void *)this)) + 752, (uint8_t)v2, v1);
    return ((struct class_146514c20 *)((struct class_146514c20 *)this))->vf1(a2, a3);
}

void sub_14131fcf0(uint32_t a1, void *a2, uint8_t a3, struct s_14131fcf0_3 *a4)
{
    struct s_14131fcf0_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11, *v19;
    uint64_t v5, v6, v12, v13, v18;
    struct s_14131fcf0_33 *v8;
    int32_t v9;
    struct s_144e68240_0 *v17;
    uint8_t local_9c[4];
    uint8_t local_98[40];
    uint8_t local_60[56];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    if (a3 == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_87();
        if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_98))) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_85();
            if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_60))) == 0) {
                return;
            }
            v17 = (struct s_144e68240_0 *)sub_144e68150(a4->f0x9c_32);
            if (v17 == NULL) {
                return;
            }
            if ((uint8_t)sub_144e68240(v17, ((struct s_144e68240_1 *)(local_98))) == 0) {
                return;
            }
            v18 = (uint64_t)local_9c;
            v19 = *(ptr_u *)&local_98[32];
        } else {
            v18 = (uint64_t)local_60;
            v19 = *(ptr_u *)&local_98[32];
        }
        sub_1432ea690(v19, ((void *)(v18)));
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_64();
        if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_98))) == 0) {
            return;
        }
        sub_1432ea5c0(((void *)(*(uint64_u *)&local_98[32])), ((struct class_1463e2020 *)(local_60)));
        v18 = (uint64_t)local_60;
    }
    *(uint32_u *)a2 = *(uint32_u *)v18;
    return;
}
