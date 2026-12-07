#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

int8_t sub_145254c50(int32_t a1)
{
    uint64_t v1;
    struct s_145254c50_32 *v2;

    if (a1 <= 10) {
        v1 = a1 != 0 ? a1 : 3;
        v2 = *(ptr_u *)(g_14aac19d0 + (v1 << 3));
        if (v2 != NULL) {
            return (v2->f0x4c_32 == 1) | v2->f0x64_8;
        }
    }
    return 0;
}
