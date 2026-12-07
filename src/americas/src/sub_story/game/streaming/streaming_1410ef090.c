#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef090.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ef120.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_1410ef090(uint8_t a1, struct s_1410ef090_1 *a2)
{
    void *v1;
    struct s_1410ef090_32 *v2;

    if (a1 != 3 || a2->f0x30_8 != 4) {
        return;
    }
    v1 = (void *)VCALL(a2, 44)(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410ef090_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
    if (v2 == NULL) {
        v2 = (struct s_1410ef090_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
        if (v2 == NULL) {
            return;
        }
    }
    v2->f0x80_32 = 0;
    v2->f0x84_8 = 255;
    sub_1410ef120((void *)v2 + 104); return;
}
