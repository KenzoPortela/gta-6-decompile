#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420568c0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/system/system_140f222c0.h"

void sub_1420568c0(struct s_140f22630_0 *a1, int16_t a2, uint128_t a3, void *a4)
{
    uint32_t v1;
    void *v2;

    v1 = a2;
    sub_140f22630(a1, (uint16_t)a2, a3);
    v2 = a4 + ((uint64_t)(v1 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}
