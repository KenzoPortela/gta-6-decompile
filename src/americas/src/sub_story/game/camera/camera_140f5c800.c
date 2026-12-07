#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5c800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d28c0__vf1(uint64_t a1, struct s_140f5c800_1 *a2)
{
    struct s_140f5c800_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct s_140f5c800_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_140f5c800_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            local_14 = 0;
            v2 = sub_140214b20(a2->f0x80_64, &local_14);
            if ((uint8_t)v2 == 0) {
                v1 = (struct s_140f5c800_32 *)v2;
            } else {
                v1 = (struct s_140f5c800_32 *)sub_140f5c870((void *)v1 + 8144, local_14);
            }
        }
    }
    return (uint64_t)v1;
}
