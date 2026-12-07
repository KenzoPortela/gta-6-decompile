#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406aff40.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int8_t sub_1406aff40(void)
{
    struct s_1406aff40_32 *v1;
    uint8_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_144ec8b40();
    v1 = (struct s_1406aff40_32 *)sub_144ec8b50();
    sub_1406affb0(v1->f0x20_64, v1->f0x28_16, &local_14, 0x72417e17);
    if (__builtin_expect(!!(local_14 == 0xe65683e1), 0)) {
        v2 = 1;
    } else {
        sub_1406affb0(v1->f0x20_64, v1->f0x28_16, &local_18, 0xbaab6434);
        v2 = local_18 == 0x20e58783;
    }
    return v2;
}
