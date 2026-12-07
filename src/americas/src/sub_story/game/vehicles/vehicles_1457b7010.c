#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b7010.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"

void sub_1457b7010(void)
{
    struct s_1405ddd70_0 *v1;

    v1 = *(ptr_u *)&g_14ab76268;
    while ((void *)v1 != &g_14ab76270) {
        sub_1405ddd70(v1);
        v1 = *(ptr_u *)&g_14ab76268;
    }
    return;
}
