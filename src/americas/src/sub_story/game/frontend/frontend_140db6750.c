#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6750.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6880.h"

int8_t sub_140db6750(struct s_140db6750_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    a1->f0x48_64 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = sub_140db6880(v1);
        a1->f0x48_64 = v2;
        if (v2 == 0) {
            a1->f0x60_8 = 1;
            return 0;
        }
    }
    v3 = sub_140db67a0(a1->f0x8_32);
    a1->f0x50_64 = v3;
    if (v3 == 0) {
        a1->f0x60_8 = 1;
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
