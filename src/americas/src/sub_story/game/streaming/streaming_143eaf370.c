#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf370.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

int8_t sub_143eaf370(uint32_t a1, uint8_t a2)
{
    struct s_143eaf370_32 *v1, *v2;

    v1 = (struct s_143eaf370_32 *)sub_141397390(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = v1;
    } else {
        v2 = (struct s_143eaf370_32 *)VCALL(v1, 17)(v1);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 0;
        }
    }
    if (v1->f0x2b58_32 == 1) {
        return v1->f0xb26f_8 >> 7;
    }
    return 0;
}
