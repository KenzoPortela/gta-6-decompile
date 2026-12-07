#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

int8_t sub_14333fdc0(struct s_14333fdc0_0 *a1)
{
    struct s_14333fdc0_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_14333fdc0_32 *)a1->f0x80_64;
        if (v1 != NULL) {
            v2 = sub_144fbbe40(v1->f0xb4_32, v1->f0xcc_32);
            if ((uint8_t)v2 != 0) {
                return v1->f0x96_8 >> 7;
            }
        }
    }
    return 0;
}
