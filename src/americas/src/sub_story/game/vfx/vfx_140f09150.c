#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_140487a40.h"
#include "americas/src/sub_story/game/system/system_143618d00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d40a0.h"

int8_t sub_140f09150(void)
{
    sub_140f09160();
    return 1;
}

void sub_140f09160(void)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1454d40a0_0 *v3;

    v1 = *(uint32_u *)&g_14abbef44;
    *(uint8_t *)&g_149fd6619 = 0;
    *(uint16_u *)&g_147c32908 = 0;
    *(uint32_u *)&g_147c32914 = v1;
    sub_1454d3fb0();
    v2 = *(uint16_u *)&g_147c32908;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147c32900;
    sub_1454d40a0(v3, (void *)v3 + ((uint32_t)v2 << 5), v2); return;
}
