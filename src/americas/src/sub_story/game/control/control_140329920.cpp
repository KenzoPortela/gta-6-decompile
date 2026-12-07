#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"

uint64_t sub_140329920(void)
{
    void *v1;

    v1 = (void *)sub_140329960(*(uint8_t *)&g_14ab7b114);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 7)(v1);
}

int8_t class_1465f1cc0::vf7()
{
    return this->f0x45c_8;
}

uint64_t sub_140329960(uint8_t a1)
{
    if (a1 <= 31) {
        if (__builtin_expect(!!(*(uint64_u *)(g_149ab14c8 + ((uint64_t)a1 << 3)) != 0), 0)) {
            return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14074a830)(a1, 200)));
        }
    }
    return 0;
}
