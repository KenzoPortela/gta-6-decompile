#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fec520.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"

int8_t sub_140fec520(void)
{
    return sub_140fec530(6);
}

int8_t sub_140fec530(uint32_t a1)
{
    struct s_140fec530_32 *v1;

    v1 = *(ptr_u *)&g_147b98478;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x8_32 == a1;
}
