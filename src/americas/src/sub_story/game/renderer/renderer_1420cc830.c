#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cc830.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"

void *sub_1420cc830(void *a1, uint32_t a2, struct s_1401b60d0_0 *a3)
{
    void *v1;
    struct s_140459ee0_1 *v2;
    struct s_140459ee0_0 *v3;
    uint128_t local_28;

    v1 = a1 + ((uint64_t)a2 << 6);
    local_28 = *(uint128_t *)(v1 + 32);
    v2 = (struct s_140459ee0_1 *)sub_1401b60d0(a3, *(uint32_u *)v1, &local_28);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140459ee0_0 *)sub_140459f80(a3);
        sub_140459ee0(v3, v2);
    }
    return (void *)v3;
}
