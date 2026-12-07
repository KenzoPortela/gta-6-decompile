#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_14140b5c0(uint32_t a1)
{
    struct s_14140b5c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14140b5c0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x550_32;
        if (__builtin_expect(!!((v2 & 5) == 1), 0)) {
            return ((uint8_t)v2 & 8) == 0;
        }
    }
    return 0;
}
