#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456000d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456000d0(struct s_1456000d0_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint64_t v4;

    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        CloseHandle(v1);
    }
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        CloseHandle(v2);
    }
    v3 = (void *)a1->f0x50_64;
    if (v3 != NULL) {
        CloseHandle(v3);
    }
    v4 = a1->f0x18_64;
    if (v4 >= 8) {
        v5 = (void *)a1->f0x0_64;
        if ((v4 << 1) + 2 >= 4096) {
            v6 = *(ptr_u *)(v5 - 8);
            if (__builtin_expect(!!((uint64_t)v5 - (uint64_t)v6 - 8 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
            v5 = v6;
        }
        sub_144d9c130(v5);
    }
    a1->f0x18_64 = 7;
    a1->f0x10_64 = 0;
    a1->f0x0_16 = 0;
    return;
}
