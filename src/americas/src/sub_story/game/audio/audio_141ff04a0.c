#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff04a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032300.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"

int8_t sub_141ff04a0(struct class_1463ba0c0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_141ff04a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_2c[9];

    v1 = *(ptr_u *)((void *)a1 + ((uint32_t)a4 << 4) + 792);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0xd0_32;
    v3 = sub_141032300(a1, v1);
    *(uint32_u *)a2 = v3;
    if (a3 != 1) {
        if (a3 - 2 > 1) {
            return (uint32_t)((int32_t)(v2 << 7) >> 25) != (uint32_t)v3;
        }
        if ((uint32_t)v3 != 8) {
            return 0;
        }
        *(uint8_t *)&local_2c[8] = 0;
        if ((uint8_t)sub_14124ea50(v1->f0x9c_32, local_2c) != 0 && (*(uint8_t *)&local_2c[8] & 8) != 0) {
            return 0;
        }
        v3 = *(uint32_u *)a2;
    } else if ((uint32_t)v3 != 5) {
        if ((uint32_t)v3 != 7) {
            return 0;
        }
    }
    return (uint32_t)((int32_t)(v2 << 7) >> 25) != (uint32_t)v3;
}
