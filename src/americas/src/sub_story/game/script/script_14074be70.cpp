#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074be70.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f30.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

int8_t class_1463f0f00::vf5()
{
    uint64_t v1;

    if (this->f0x38_8 == 0) {
        v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
        if (*(uint8_t *)(v1 + 277) == 1 && *(uint8_t *)(v1 + 278) == 1) {
            return *(uint8_t *)(v1 + 190) ^ 1;
        }
    }
    return 0;
}
