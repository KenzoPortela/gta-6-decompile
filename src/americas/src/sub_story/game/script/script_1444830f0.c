#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444830f0.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"

int8_t sub_1444830f0(void)
{
    struct s_1444830f0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14aad4500;
    if (v1 == NULL || v1->f0x20_8 != 1) {
        v2 = 0;
    } else {
        v3 = sub_140638570(v1, 1111);
        v2 = (int32_t)v3 > 0;
    }
    return v2;
}
