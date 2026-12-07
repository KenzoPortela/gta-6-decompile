#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"

int8_t sub_144e24560(struct s_144e24560_0 *a1, uint8_t a2)
{
    if (((a1 == NULL) | ((uint8_t)(a2 - 12) < 253)) == 0) {
        if (__builtin_expect(!!((int8_t)a1->f0x408_8 <= -1), 1)) {
            return 1;
        }
    }
    return 0;
}
