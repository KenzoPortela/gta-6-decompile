#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"

void class_146514960__vf32(struct class_146514960 *self, struct s_144fcc8f0_0 *a2, struct class_14646f650 *a3, struct s_14011c030_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3, v8;
    void *v4, *v7;
    uint8_t local_48;

    if (a5 == 0) {
        local_48 = 0;
        class_146514850__vf32((struct class_146514850 *)self, a2, a3, a4);
    } else {
        if (a2 == NULL) {
            return;
        }
        v1 = sub_144e51b80(a3);
        v2 = sub_144e51980(a4->f0x18_32, (uint8_t)v1);
        v3 = a3->f0x384_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a3->f0x388_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint64_u *)(v7 + 16) != (uint64_t)self) goto continue_b7;
            v8 = *(uint32_u *)(v7 + 8) & (uint32_t)v2;
            if ((((uint8_t)v8 == 0) | (v8 < 256)) == 0) {
                sub_144fcc8f0(a2, *(uint64_u *)v7, a3, self, a4);
            }
        continue_b7:
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    return;
}
