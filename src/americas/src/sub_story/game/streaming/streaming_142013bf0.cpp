#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013bf0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

int8_t class_1463f1260::vf5()
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
    if (*(uint8_t *)(v1 + 194) != 1) {
        return 0;
    }
    v2 = 1;
    if (*(uint8_t *)(v1 + 288) != 0 || (*(uint8_t *)(v1 + 190) == 1 && (*(uint8_t *)(v1 + 189) & 1) == 0) || *(uint8_t *)(v1 + 217) != 0) {
        return v2;
    }
    if (*(uint8_t *)(v1 + 214) == 1) {
        return *(uint8_t *)(v1 + 213) ^ 1;
    }
    return 0;
}
