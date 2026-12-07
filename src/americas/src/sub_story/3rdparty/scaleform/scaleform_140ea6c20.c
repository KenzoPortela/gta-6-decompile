#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea6c20.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"

int8_t sub_140ea6c20(uint32_t a1)
{
    return sub_140ea6c30(a1);
}

int8_t sub_140ea6c30(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bc4e34;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bc4e38;
    v3 = v1;
    while (*(uint32_u *)v2 != a1) {
        if (v3 == 1) {
            return 0;
        }
        v2 = v2 + 24;
        v3 = v3 - 1;
    }
    return *(int32_u *)(v2 + 8) > 0;
}
