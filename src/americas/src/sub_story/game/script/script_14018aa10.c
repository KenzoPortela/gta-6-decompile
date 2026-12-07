#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14018aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int32_t class_1461ddc20__vf10(struct class_1461ddc20 *self)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_144da3570(local_20);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        v1 = self->f0x64_32;
    } else {
        v1 = class_1461dd960__vf10((struct class_1461dd960 *)self);
    }
    return v1;
}
