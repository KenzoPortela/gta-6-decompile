#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be6f40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/audio/audio_1411d95f0.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf6c0.h"
#include "americas/src/sub_story/game/system/system_143d524e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_145be6f40(struct s_145be6f40_0 *a1, struct s_145be6f40_1 *a2)
{
    uint32_t v1, v3, v4;
    void *v2, *v7;
    struct s_145be6f40_38 *v5;
    struct s_1450467f0_0 *v6;
    uint8_t local_40[32];

    v1 = a2->f0x30_32;
    v2 = (void *)a2->f0x38_64;
    v3 = (uint32_t)sub_14519e820(v1, v2, *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
    v4 = *(uint32_u *)(*(uint64_u *)(a2->f0x28_64 + ((uint64_t)*(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 12);
    a1->f0x440_32 = v4;
    if ((uint32_t)sub_14519e820(v1, a2->f0x38_64, *(uint32_u *)(*(uint64_u *)&g_146c4b5c8 + 104)) != -1) {
        sub_1411d95f0(a1);
    }
    sub_140fdd150(a1);
    sub_141ddf6c0((void *)a1 + 832, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 328), a1);
    v5 = *(ptr_u *)(sub_144e98af0(a1->f0x8_64) + 368);
    if (v5 != NULL) {
        sub_141363380(v5);
        if (v5->f0x118_64 != 0) {
            sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 376), a1);
        }
    }
    v6 = (struct s_1450467f0_0 *)sub_144db7b80(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v6 != NULL) {
        v7 = (void *)a1 + 1432;
        sub_1450467f0(v6, local_40);
        sub_143d524e0(v7, local_40);
        return;
    }
    a1->f0x598_16 = 256;
    a1->f0x59c_32 = 0;
    a1->f0x5a4_32 = 0;
    sub_141bd72c0((void *)a1 + 1456); return;
}
