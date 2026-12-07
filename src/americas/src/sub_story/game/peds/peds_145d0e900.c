#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d0e900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_145d0e900(struct s_145d0e900_0 *a1, uint8_t a2)
{
    struct s_145d0e900_32 *v1;
    uint32_t v2;

    v1 = (struct s_145d0e900_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
            sub_14078d0c0(v1, ((uint64_t)(a2 ^ 1) << 3) + 8192);
        } else {
            sub_142db3fc0(v1, 0, 0, 0, 0);
        }
    }
    v2 = a1->f0x9c_32;
    if (sub_1400f7490(v2) != 0) {
        sub_143856000(v2, 0, 0); return;
    }
    return;
}
