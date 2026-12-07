#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985450.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142985360.h"

void sub_142985450(uint32_t a1, uint8_t a2)
{
    struct s_142985450_32 *v1;

    v1 = (struct s_142985450_32 *)sub_142985360(a1);
    if (v1 != NULL) {
        v1->f0x25_8 = a2;
    }
    return;
}
