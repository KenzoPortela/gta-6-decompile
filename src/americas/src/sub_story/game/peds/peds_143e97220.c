#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e97220.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/physics/physics_145d22600.h"

int32_t sub_143e97220(uint32_t a1, uint8_t a2)
{
    struct s_143e97220_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e97220_32 *)sub_141397390(a1);
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    if (a2 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            return 0xfffffffe;
        }
    }
    if (v1->f0x2b58_32 == 1) {
        v2 = sub_145d22600(v1);
        sub_142f50c30(v1, 0xfffffffe);
        return v2;
    }
    return 0xfffffffe;
}
