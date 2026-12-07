#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"

uint64_t sub_144e3c8a0(uint16_t a1)
{
    struct s_144e3c8a0_32 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1 << 4));
    if (v1 == NULL) {
        return 0;
    }
    return (*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
}
