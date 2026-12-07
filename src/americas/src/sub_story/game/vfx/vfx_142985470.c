#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985470.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"

uint64_t sub_142985470(uint32_t a1)
{
    return sub_142985480(a1);
}

uint64_t sub_142985480(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0x77fdc2c0);
}
