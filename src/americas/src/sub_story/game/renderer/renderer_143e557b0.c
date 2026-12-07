#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e557b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_143e55980.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"

int32_t sub_143e557b0(uint64_t a1, struct class_14646d8b0 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v4, v10, v12;
    struct s_143e557b0_32 *v3;
    void *v5;
    struct s_143e557b0_33 *v6;
    struct s_143e55980_2 *v7;
    int16_t v8, v11;
    int64_t v9;
    uint16_t v13;
    uint32_t local_4c;

    v1 = 0;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    for (;;) {
        if (v1 >= (uint32_t)sub_1452f8e30(a2->f0x854_32, a2->f0xb14_16, 0)) break;
        v3 = (struct s_143e557b0_32 *)sub_144fcc4b0(a2, v1, 0);
        local_4c = v1;
        if (v3 == NULL) goto continue_b17;
        if (v3->f0x14_32 == 0) goto continue_b17;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)v3 + (v4 << 3) + 24);
            if (v5 == NULL) goto continue_b16;
            v6 = (struct s_143e557b0_33 *)VCALL(v5, 16)(v5);
            if (v6 == NULL) {
                v7 = (struct s_143e55980_2 *)VCALL(v5, 17)(v5, 0);
            } else {
                v7 = (struct s_143e55980_2 *)v6->f0x18_64;
                if ((uint8_t)sub_144e51960(v7) == 0) {
                    v8 = v6->f0x34_16;
                    if (v8 < 1) goto continue_b16;
                    v9 = 0;
                    v10 = 34;
                    v11 = v8;
                    do {
                        if ((uint8_t)sub_144f480e0(a2, (uint32_t)v9) == 0) {
                            v12 = v10 + (((uint64_t)((*(uint32_u *)((void *)a2 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 544) >> ((uint8_t)v9 & 0x1f)) & 1) << 1) + v6->f0x20_64);
                            v13 = *(uint16_u *)v12;
                            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_143e55980(a1, a2, v13 != 0xffff ? (uint64_t)v13 * 272 + v6->f0x18_64 : 0));
                            v11 = v6->f0x34_16;
                        }
                        v9 = v9 + 1;
                        v10 = v10 + 112;
                    } while (v9 < v11);
                    goto continue_b16;
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_143e55980(a1, a2, v7));
        continue_b16:
            v4 = v4 + 1;
        } while (v4 < v3->f0x14_32);
    continue_b17:
        v1 = v1 + 1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
