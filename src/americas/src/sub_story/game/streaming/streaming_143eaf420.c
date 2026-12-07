#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf420.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

int32_t sub_143eaf420(uint32_t a1, uint8_t a2)
{
    struct s_143eaf420_32 *v1;
    uint32_t v2;

    v1 = (struct s_143eaf420_32 *)sub_141397390(a1);
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    if (a2 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            return 0xfffffffe;
        }
    }
    if (v1->f0x2b58_32 != 1) {
        v2 = 0xfffffffe;
    } else {
        v2 = v1->f0xb1c0_32;
    }
    return v2;
}
