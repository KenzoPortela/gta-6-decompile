#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a350.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"

void sub_14458a350(void *a1, struct s_14458a350_1 *a2)
{
    struct s_14458a350_32 *v1;
    struct s_14458a350_33 *v2;
    uint32_t v3;

    v1 = (struct s_14458a350_32 *)sub_14059d140(a1, 7);
    if (v1 != NULL) {
        v2 = (struct s_14458a350_33 *)v1->f0x8_64;
        v3 = v2->f0x34_32;
        a2->f0x0_64 = v2->f0x2c_64;
        a2->f0x8_32 = v3;
    }
    return;
}
