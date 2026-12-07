#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002de0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002e50.h"

void sub_145002de0(struct s_145002de0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_145002de0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    if ((a1->f0x340_8 & 1) != 0 || a2 != 3) {
        return;
    }
    v1 = (struct s_145002de0_32 *)sub_144e63d10(a3);
    if ((uint8_t)sub_145002e50(a1) == 0) {
        return;
    }
    if ((a1->f0x349_8 & 1) != 0) {
        if (v1 == NULL) {
            v1->f0x221_8 = v1->f0x221_8 | 4;
            return;
        }
        v2 = 564;
        v3 = 0x10000000;
    } else {
        v2 = 552;
        v3 = 0x8000000;
    }
    v4 = (void *)v1 + v2;
    *(uint32_u *)v4 = *(uint32_u *)v4 | v3;
    v1->f0x221_8 = v1->f0x221_8 | 4;
    return;
}
