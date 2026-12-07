#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aff30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1419aff30(struct s_1419aff30_0 *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        sub_1403c9020(a1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48); return;
    }
    v2 = (void *)a1->f0x20_64;
    if (v1 != v2) {
        do {
            v3 = *(uint64_u *)v1;
            if (v3 != 0) {
                sub_1419aff30(v3);
            }
            v1 = v1 + 8;
        } while (v1 != v2);
        v1 = (void *)a1->f0x18_64;
    }
    if (a1->f0x28_64 - (uint64_t)v1 > 4095) {
        v4 = v1 - 8;
        v1 = *(ptr_u *)v4;
        if ((uint64_t)v4 - (uint64_t)v1 > 31) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(v1);
    a1->f0x28_64 = 0;
    *(uint128_u *)&a1->f0x18_64 = 0;
    sub_1403c9020(a1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48); return;
}
