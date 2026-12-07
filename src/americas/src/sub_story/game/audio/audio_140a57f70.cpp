#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a57f70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a58030.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"

uint64_t class_1462fd480::vf120()
{
    struct s_140a57f70_32 *v1;
    uint64_t v2, v8;
    void *v3;
    int32_t v4, v5;
    uint32_t v6, v7;
    uint8_t local_168[48];
    uint8_t local_138;

    v1 = (struct s_140a57f70_32 *)this->f0x8_64;
    v2 = v1->f0x38_64;
    v3 = (void *)((int8_t)v1->f0x47_8 < 0 ? (uint64_t)&v1->f0x38_64 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2));
    sub_140643cd0();
    v4 = (uint32_t)sub_1454524e0(v3) - (uint32_t)(uint64_t)v3;
    local_138 = 0;
    v5 = (uint32_t)strlen(v3);
    v6 = v4 == -1 ? v5 : (v5 < v4 ? v5 : v4);
    v7 = v6 < 255 ? v6 : 255;
    memcpy(&local_138, v3, v7);
    *(uint8_t *)(local_168 + v7 + 48) = 0;
    *(uint16_u *)&local_168[46] = v7;
    v8 = v6 == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)&local_138;
    return sub_140a58030(this, ((void *)(v8)));
}
