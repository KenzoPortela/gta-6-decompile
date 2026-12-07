#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457e15a0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"

int8_t sub_1457e15a0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140ded9c0(a1);
    if (v1 != NULL) {
        v2 = VCALL(v1, 34)(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
