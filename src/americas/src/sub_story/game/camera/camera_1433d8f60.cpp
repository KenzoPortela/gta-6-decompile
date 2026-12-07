#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d8f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599ca40.h"

struct class_1463ff270 *sub_1433d8f60(void)
{
    struct class_1463ff270 *v1;

    v1 = (struct class_1463ff270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463ff270 *)(v1))->ctor_2();
    }
    return v1;
}
