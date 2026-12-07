#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140203ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

int8_t class_1463f0e40::vf5()
{
    uint64_t v1;

    if (this->f0x70_8 != 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
    if (*(uint8_t *)(v1 + 190) == 0 && *(uint8_t *)(v1 + 277) == 1 && *(uint8_t *)(v1 + 276) == 0) {
        return *(uint8_t *)(v1 + 283);
    }
    return 0;
}
