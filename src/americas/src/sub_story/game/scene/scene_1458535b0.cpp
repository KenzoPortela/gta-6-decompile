#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458535b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9e080.h"
#include "americas/src/sub_story/game/streaming/streaming_143b9e150.h"
#include "americas/src/sub_story/game/scene/scene_145853620.h"

uint64_t class_146533c00::vf4(struct s_143b9e150_1 *a2)
{
    struct s_140c63a70_0 *v1;
    struct s_140c63a50_0 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_140c63a70_0 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140c63a50_0 *)sub_140c63a70(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140c63a50(v2) != 0) {
        v3 = (void *)sub_145853620(a2->f0x3c_32, a2->f0x40_32);
        if (v3 != NULL) {
            v4 = VCALL(v3, 4)(v3);
            if ((uint32_t)v4 != -1) {
                v5 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
                return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((this->f0x8_8 & (uint8_t)v5) != 0);
            }
        }
    }
    return 0;
}
