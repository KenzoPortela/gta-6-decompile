#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9d070.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759740.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

void *class_146263e20::vf120()
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    if (v1 == 0) {
        return sub_14060d320(((struct class_14626b050 *)(this)));
    }
    v2 = *(uint8_t *)(v1 + 48);
    if (v2 != 3) {
        if (v2 != 2) {
            return sub_14060d320(((struct class_14626b050 *)(this)));
        }
    } else {
        v3 = *(uint32_u *)(((char *)(sub_145245780(((struct class_14626b050 *)(this))))) + 156);
        v1 = sub_144dd7510(v3);
        if (v1 == 0) {
            return sub_14060d320(((struct class_14626b050 *)(this)));
        }
    }
    if (*(uint8_t *)(v1 + 250) == 8) {
        return (void *)v1;
    }
    return sub_14060d320(((struct class_14626b050 *)(this)));
}
