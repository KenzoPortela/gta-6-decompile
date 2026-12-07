#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"

void *sub_140686520(uint8_t a1)
{
    void *v1;

    if (a1 == 255) {
        v1 = NULL;
    } else if (*(uint32_u *)&g_147c22944 <= a1) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)&g_147c22948 + ((uint64_t)a1 << 3));
    }
    return v1;
}
