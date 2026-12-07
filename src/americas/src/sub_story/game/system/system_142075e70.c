#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142075e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

int8_t sub_142075e70(uint64_t a1)
{
    void *v1;
    struct s_142075e70_32 *v2;
    uint64_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_142075e70_32 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        v3 = sub_144e34620(v2->f0x170_64);
        if ((uint8_t)v3 != 0) {
            return (*(uint16_u *)(v1 + 194) != 12) & (*(uint16_u *)(v1 + 192) != 12);
        }
    }
    return 0;
}
