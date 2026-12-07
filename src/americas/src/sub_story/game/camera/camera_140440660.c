#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"

int8_t sub_140440660(void)
{
    struct s_140440660_32 *v1;

    v1 = *(ptr_u *)&g_14999abd0;
    return sub_140440680(v1->f0x40_32, v1->f0x1028_32);
}

int8_t sub_140440680(uint32_t a1, uint32_t a2)
{
    return a1 <= a2;
}
