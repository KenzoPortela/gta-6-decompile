#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141945be0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"

void *sub_141945be0(uint32_t a1)
{
    struct s_141945be0_32 *v1;
    void *v2;

    v1 = (struct s_141945be0_32 *)sub_140ded9c0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2300_64;
    }
    return v2;
}
