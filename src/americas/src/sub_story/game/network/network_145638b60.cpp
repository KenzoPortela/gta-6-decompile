#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145638b60.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
uint64_t std__Throw_C_error(FD_ANYARGS);

uint64_t xbox__services__log_output::vf0(void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_38;
    uint8_t local_30[32];

    this->vt->vf3(this, local_30, a2);
    v1 = ((char *)((void *)this)) + 8;
    local_38 = (uint64_t)v1;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    this->vt->vf2(this, *(uint32_u *)a2, local_30);
    v3 = _Mtx_unlock(v1);
    if (*(uint64_u *)&local_30[24] >= 16) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_30, 0);
    }
    return v3;
}
