#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1a20.h"
#include "americas/src/sub_story/game/network/network_1456a1b40.h"

void sub_1456a1a20(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint32_t shadow_0;

    v1 = a1 + 96;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    shadow_0 = a2;
    sub_1456a1b40(a1 + 256, &shadow_0);
    _Mtx_unlock(v1); return;
}
