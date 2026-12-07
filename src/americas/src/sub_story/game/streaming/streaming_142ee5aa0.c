#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int8_t sub_142ee5aa0(uint8_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    bool v1;
    struct s_142ee5aa0_32 *v2;
    uint8_t v3, v4, v5;
    uint8_t local_34[12];

    v1 = a1 == 0;
    if (!v1) {
        if ((uint8_t)sub_142edc960() == 0) {
            return 0;
        }
    }
    v2 = *(ptr_u *)&g_14a922bd8;
    if (((sub_140604ec0(v2) == 0) & a1) != 0) {
        return 0;
    }
    if (v1) {
        sub_142edca30(v2, 0);
    } else {
        if (v2->f0x7794_8 != 0) {
            return 0;
        }
        v3 = a5;
        v4 = *(uint8_t *)a2;
        v5 = a6;
        *(uint8_t *)local_34 = v4;
        *(uint32_u *)&local_34[4] = a3;
        *(uint8_t *)&local_34[8] = a4;
        *(uint8_t *)&local_34[9] = v3;
        *(uint8_t *)&local_34[10] = v5;
        *(uint8_t *)&local_34[11] = 1;
        ((void (*)(FD_ANYARGS))sub_142edd3c0)(v2, local_34, v4);
    }
    return 1;
}
