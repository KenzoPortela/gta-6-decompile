#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145f02860.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f02860(struct s_145f02860_0 *a1, int32_t a2, int32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(16, (int64_t)a2);
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        memcpy(v2, v1, (int64_t)a3);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xc_32 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
