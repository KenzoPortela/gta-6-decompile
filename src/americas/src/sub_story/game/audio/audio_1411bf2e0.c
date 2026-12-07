#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/system/system_141f76d50.h"
#include "americas/src/sub_story/game/system/system_141f76e00.h"
#include "americas/src/sub_story/game/system/system_145cab9b0.h"

void *sub_1411bf2e0(uint32_t a1, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct class_1461e0350 *v3;
    uint64_t local_40;

    v1 = a5;
    v2 = a6;
    if (((uint8_t)v1 & 2) != 0) {
        sub_141f76d50(&local_40, v1);
    } else if (((uint8_t)v1 & 1) != 0) {
        sub_141f76d50(&local_40, v1);
    } else if (((uint8_t)v1 & 4) == 0) {
        sub_145cab9b0(&local_40, v1);
    } else {
        sub_141f76e00(&local_40, v1);
    }
    v3 = (struct class_1461e0350 *)local_40;
    if ((uint8_t)sub_140b69420(v3, a1, (uint16_t)a2, a3, a4, v1, v2) == 0) {
        v3->vt->vf0_deleting_dtor(v3, 1);
        v3 = NULL;
    }
    return (void *)v3;
}
