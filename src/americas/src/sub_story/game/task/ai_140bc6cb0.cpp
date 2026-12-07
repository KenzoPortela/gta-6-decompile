#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc6cb0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

void class_1463ce850::vf1(void *a2, struct s_140bc6cb0_2 *a3, struct s_140003c30_33 *a4)
{
    struct s_140bc6cb0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    int32_t v5;
    uint8_t v6;
    uint8_t local_50[45];

    if ((a3->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140bc6cb0_32 *)a3->f0x48_64;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = ((uint64_t)(((char *)(sub_144f12500(v1->f0x9c_32))) + 532));
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffbdf;
    if (__builtin_expect(!!((uint8_t)(a4->f0x10_8 - 1) < 3), 0)) {
        *(ptr_u *)local_50 = (void *)&g_1465c1168;
        *(ptr_u *)&local_50[8] = a2;
        *(uint32_u *)&local_50[16] = 3;
        *(uint64_u *)&local_50[20] = 0x3f40000000000000;
        *(uint64_u *)&local_50[32] = 0;
        *(uint32_u *)&local_50[40] = 0x10000;
        *(uint8_t *)&local_50[44] = 1;
        class_1463ce850__vf3(((uint64_t)((struct class_1463ce850 *)__noarg)), ((struct s_14183bf00_1 *)(local_50)));
    }
    v3 = sub_144d9fa40(v1->f0x9c_32);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3 + 1;
    v5 = 0xff000000;
    do {
        v6 = *(uint8_t *)(v3 + ((v5 >> 24) + v4) + 24);
        v5 = v5 + 16777216;
    } while (v6 == 30);
    sub_140bc6df0(((void *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)v6 << 3) + 160) + 8))), a4);
    v7 = sub_140bc6e10(((void *)(this->f0x28_64)), a2);
    if (v7 == 0) {
        v8 = this->vt->vf29(this, a2, 0, local_50);
        if ((uint32_t)v8 == -1) {
            return;
        }
        v7 = ((uint64_t)(sub_14536b330(((void *)(this->f0x28_64)), (uint32_t)v8)));
        if (v7 == 0) {
            return;
        }
    }
    VCALL(v7, 4)(v7, a2);
    return;
}

void sub_140bc6df0(void *a1, void *a2)
{
    sub_14435dc70(((struct s_140bd1aa0_0 *)(sub_1452051f0(a1))), ((uint64_t)(a2))); return;
}

uint64_t sub_140bc6e10(void *a1, void *a2)
{
    uint8_t v1;
    struct s_140bc6e10_32 *v2;
    struct s_140bc6e10_33 *v3;

    v1 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14a952378 + 192);
    if (v1 != 255) {
        v2 = ((struct s_140bc6e10_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v1 << 3) + 16)));
        if (v2 != NULL) {
            v3 = (struct s_140bc6e10_33 *)v2->f0x80_64;
            if (v3 != NULL) {
                return ((uint64_t)(sub_14536b330(a1, v3->f0x21c_32)));
            }
        }
    }
    return 0;
}
