#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140116200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

int32_t class_146514a70__vf26(struct class_146514a70 *self)
{
    struct s_140116200_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct class_146514a70 *v5;

    if (*(uint64_u *)((void *)self + 24) == 0 || *(uint8_t *)((void *)self + 60) == 2) {
        return 0;
    }
    v1 = *(ptr_u *)((void *)self + 112);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = (struct class_146514a70 *)8;
        for (;;) {
            v3 = sub_144f48c60(*(uint8_t *)(*(uint64_u *)((void *)v1 + (uint64_t)v5) + 140));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v4 != (uint64_t)v5) {
                v5 = (void *)v5 + 8;
            } else {
                break;
            }
        }
    }
    return v3;
}
