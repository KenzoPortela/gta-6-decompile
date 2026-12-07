#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19100.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

void sub_144a19100(struct s_144a19100_0 *a1, struct class_146714220 *a2)
{
    uint32_t v1, v9;
    float v2, v3, v5, v6;
    bool v4, v7;
    uint8_t v8;

    v1 = a2->f0x40_32;
    if (v1 != a1->f0x3f8_32) {
        a1->f0x3f8_32 = v1;
    } else {
        v2 = a2->f0x5c_f32;
        v3 = a1->f0x414_f32;
        v4 = f32_unordered(v2, v3);
        if (!f32_lessgreater(v2, v3) && !v4) {
            v5 = a2->f0x9c_f32;
            v6 = a1->f0x454_f32;
            v7 = f32_unordered(v5, v6);
            if (!f32_lessgreater(v5, v6) && !v7) {
                return;
            }
        }
    }
    a1->f0x414_32 = a2->f0x5c_32;
    a1->f0x434_32 = a2->f0x7c_32;
    a1->f0x454_32 = a2->f0x9c_32;
    v8 = a2->f0xb8_8;
    if (v8 != a1->f0x470_8) {
        a1->f0x470_8 = v8;
    }
    v9 = a2->f0xd0_32;
    if (v9 != a1->f0x488_32) {
        a1->f0x488_32 = v9;
    }
    a1->f0x2c0_8 = 1;
    return;
}
