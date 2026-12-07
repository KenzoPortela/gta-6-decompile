#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145908390.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

void sub_145908390(void *a1, struct s_145908390_1 *a2, uint8_t a3, uint64_t a4)
{
    float v1;

    if (a2 == NULL) {
        return;
    }
    if (a3 != 0) {
        v1 = as_f32(a2->f0x68_32);
    } else {
        v1 = as_f32(a2->f0x64_32);
    }
    return;
}
