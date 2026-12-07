#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"

void sub_1414eb7c0(struct s_1414eb7c0_0 *a1)
{
    struct s_140356ef0_0 *v1;

    v1 = (struct s_140356ef0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0x3c_8 = a1->f0x3c_8 & 0xfe;
        return;
    }
    sub_140356ef0(v1); return;
}
