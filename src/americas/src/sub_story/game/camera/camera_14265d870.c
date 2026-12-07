#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265d870.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

uint64_t sub_14265d870(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = VCALL(a1, 21)(a1);
    if (v1 == 0) {
        return v1;
    }
    return sub_144ec0a70(VCALL(a1, 21)(a1), a2, a3);
}
