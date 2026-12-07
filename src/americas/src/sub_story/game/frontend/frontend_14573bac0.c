#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14573bac0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"

void sub_14573bac0(void *a1)
{
    void *v1, *v2;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = a1 + 8;
    local_20 = 0;
    sub_145272ec0(v1, &local_20, local_18);
    v2 = (void *)local_20;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 6)(v2);
    sub_140440100(v1); return;
}
