#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a620.h"

int32_t sub_14010a620(void *a1, void *a2, int16_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + (int64_t)a3 * 112 + 8);
    *(uint32_u *)a2 = v1;
    return v1;
}
