#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111faa0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_14111faa0(struct class_1466236e8 *a1)
{
    struct s_14111faa0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = (struct s_14111faa0_32 *)a1->f0x78_64;
    if (v1 == NULL || a1->f0xa2_8 != 1) {
        a1->f0x78_64 = 0;
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1 = (struct s_14111faa0_32 *)a1->f0x78_64;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1 = (struct s_14111faa0_32 *)a1->f0x78_64;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1 = (struct s_14111faa0_32 *)a1->f0x78_64;
        if (v1 == NULL) {
            a1->f0x78_64 = 0;
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    a1->f0x78_64 = 0;
    return;
}
