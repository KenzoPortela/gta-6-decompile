#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f1680.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"

int8_t class_1463b57f0::vf29(uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == 0) {
        v1 = 1;
    } else {
        v2 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 1)));
        v1 = v2 != a2;
    }
    return v1;
}
