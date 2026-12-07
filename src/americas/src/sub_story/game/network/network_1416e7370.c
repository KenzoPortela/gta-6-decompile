#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e7370.h"

int32_t sub_1416e7370(void *a1, int32_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 32);
    if (v1 == NULL) {
        return 0;
    }
    return *(uint32_u *)v1;
}
