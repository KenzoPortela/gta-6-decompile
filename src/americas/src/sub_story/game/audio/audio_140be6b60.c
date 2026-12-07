#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be6b60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140be6c70.h"
#include "americas/src/sub_story/game/audio/audio_140be6c90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/weapons/weapons_144119be0.h"
#include "americas/src/sub_story/game/weapons/weapons_144119ea0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"

void sub_140be6b60(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_110[16];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_98[24];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144fe33d0(v2) == 0) {
        return;
    }
    *(uint32_u *)local_110 = 3;
    *(uint64_u *)&local_110[8] = 0;
    if ((uint8_t)sub_140be6c70(v2, 3, 0) != 0) {
        return;
    }
    v3 = (uint64_t)local_f1 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(uint32_u *)v3 = a2;
    }
    *(ptr_u *)&local_f1[65] = (void *)sub_144119be0;
    *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
    v4 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(uint32_u *)v4 = a2;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_144119ea0;
    *(ptr_u *)&local_71[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    *(uint64_u *)local_98 = 0x100000000;
    *(uint64_u *)&local_98[8] = 0x100000001;
    *(uint64_u *)&local_98[16] = 0x3dcccccd3f800000;
    sub_140be6c90(v1, local_110, local_98, local_80, local_100);
    return;
}
