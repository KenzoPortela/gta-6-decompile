#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1570.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"

int8_t sub_1410f1570(void *a1, struct s_1410f1570_1 *a2)
{
    struct s_1410f1570_32 *v1;
    uint8_t v2;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1410f1570_32 *)sub_1408fe800(a2->f0x290_32, a2->f0x2a8_8);
    if (v1 != NULL) {
        v2 = 1;
        if (v1->f0xbc_32 != 0 || v1->f0xc0_32 != 0 || (v1->f0xb7_8 & 8) != 0) {
            return v2;
        }
    }
    return 0;
}
