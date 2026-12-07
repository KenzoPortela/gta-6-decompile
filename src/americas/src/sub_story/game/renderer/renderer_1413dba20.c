#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

struct s_1413dba20_16 *sub_1413dba20(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_1413dba20_16 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_1413dba20_16 *)sub_144dd1230(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = v1->f0x10_8;
    if (a3 == 0) {
        v3 = v2;
    } else {
        v4 = (v2 & 0xfd) | ((v2 & 1) << 1);
        v1->f0x10_8 = v4;
        v3 = v4;
    }
    if ((v3 & 1) != a2) {
        return sub_141334190(v1, a2);
    }
    return v1;
}
