#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b21e0.h"

int32_t sub_1455b21e0(void *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = a1 + v1;
    if (*(uint8_t *)(v2 + 260) == 0) {
        return 0;
    }
    return (*(uint32_u *)(a1 + (v1 << 2)) << 8) | *(uint8_t *)(v2 + 208);
}
