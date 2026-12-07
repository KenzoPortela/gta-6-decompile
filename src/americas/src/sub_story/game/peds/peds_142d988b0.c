#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d988b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_142d98a00.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t sub_142d988b0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v7, v8, v11;
    struct s_1424d1590_0 *v2;
    uint32_t v3;
    struct s_144ffa120_0 *v4;
    struct s_144f01450_0 *v5;
    struct s_142d988b0_32 *v6;
    uint8_t v9;
    void *v10;
    struct s_142d988b0_33 *v12;
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_1424d1590_0 *)sub_144f81f90(a2);
    v3 = *(uint32_u *)(v1 + 156);
    v4 = (struct s_144ffa120_0 *)sub_144f20050(v3);
    v5 = (struct s_144f01450_0 *)sub_144f013e0(v3);
    if (((v5 == NULL) | ((v4 == NULL) | (v2 == NULL))) != 0) {
        return 0;
    }
    sub_140133280(local_68, 1, 1);
    v6 = (struct s_142d988b0_32 *)sub_144f01450(v5);
    if (v6 != NULL) {
        v7 = sub_144f3ad40(v6);
        v8 = (uint32_t)v7;
        v9 = (uint8_t)v7 ^ 1;
        v10 = (void *)sub_144f200a0(v6->f0x68_32);
        sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
        if (((v10 == NULL) | v9) != 0) {
            return v8;
        }
        v11 = sub_1424d1590(v2, v10);
        v8 = (v8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v11 == 0) {
            return v8;
        }
        v12 = (struct s_142d988b0_33 *)sub_144ffa120(v4, v10);
        if (v12 == NULL || (v12->f0x215_8 & 2) == 0 || (int32_t)v12->f0x208_32 > 1) {
            return v8;
        }
        *(ptr_u *)local_68 = local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_142d98a00;
        *(ptr_u *)local_48 = v2;
        *(uint64_u *)&local_48[8] = v1;
        *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[16] = v10;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_68);
        return v8;
    }
    sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
    return 0;
}
