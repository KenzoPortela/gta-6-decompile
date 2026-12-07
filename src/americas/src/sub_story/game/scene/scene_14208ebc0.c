#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208ebc0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"

int32_t sub_14208ebc0(struct s_14208ebc0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (a1->f0x2c4_32 != 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = sub_141414990(a1->f0x2c8_64 + v2, v1, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v3 = v3 + 1;
            if (v3 >= a1->f0x2c4_32) {
                return v4;
            }
            v2 = v2 + 1344;
        }
    }
    return 0;
}
