#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140604130.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

int8_t sub_140604130(void)
{
    struct s_140604130_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = v1->f0x1ee_16;
    return (int32_t)(v1->f0x1ea_16 - (uint32_t)v1->f0x1e8_16 + v2) % v2 != 0;
}
