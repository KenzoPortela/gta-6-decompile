#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14460a220.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"

int8_t class_14664db90__vf4(void)
{
    uint64_t v1;
    struct s_14460a220_33 *v2, *v3, *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_140350420() + 32;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 13)(v2, &local_14);
        if (local_14 == 0x17325ce7) {
            v3 = *(ptr_u *)v1;
            return v3->f0x30_8;
        }
        v4 = *(ptr_u *)v1;
        VCALL(v4, 13)(v4, &local_18);
        if (local_18 == 0x6c8ab34e) {
            return 1;
        }
    }
    return 0;
}
