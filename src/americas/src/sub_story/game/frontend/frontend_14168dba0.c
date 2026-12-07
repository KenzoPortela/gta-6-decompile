#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t sub_14168dba0(uint64_t a1)
{
    uint32_t v1;
    struct s_14168dba0_32 *v2;

    v1 = *(uint32_u *)&g_148002898;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_148002890 + ((a1 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_64 != a1) {
        v2 = (struct s_14168dba0_32 *)v2->f0x10_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return 0;
        }
    }
    return v2->f0x8_64;
}
