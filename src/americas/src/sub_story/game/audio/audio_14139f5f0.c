#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14139f5f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"

uint64_t sub_14139f5f0(struct class_14652e0f0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v5;
    uint8_t local_78[32];
    uint8_t local_58[37];

    v1 = (uint8_t)a4 ^ 1;
    v2 = ((uint64_t)a4 & 0xffffffffffffff00) | v1;
    if (((a1->f0x9a8_32 == 0) & v1) != 0) {
        return v2;
    }
    v3 = a1->f0x8a8_64;
    if (v3 != 0) {
        v4 = a5;
        v5 = sub_14151de00(a1);
        *(uint64_u *)local_58 = v3;
        *(uint64_u *)&local_58[8] = v5;
        *(uint8_t *)&local_58[16] = v4;
        *(ptr_u *)&local_58[24] = a2;
        *(uint32_u *)&local_58[32] = a3;
        *(ptr_u *)local_78 = local_58;
        *(ptr_u *)&local_78[8] = (void *)sub_143b7f1a0;
        *(uint8_t *)&local_58[36] = a4;
        *(ptr_u *)&local_78[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        v2 = sub_1402e5b80(4, local_78);
    }
    if (a3 == 0) {
        a1->f0x9a8_32 = 0;
    }
    return v2;
}
