#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b640.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58340.h"

int8_t sub_140f6b640(struct s_140d41a50_0 *a1, struct s_140f6b640_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_9;

    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) != 8) {
        v2 = v1 & 0x1f;
        if (v2 == 12) {
            sub_140f6b6e0(a1, &local_9, a2);
            return local_9;
        }
        if (v2 != 4) {
            if (v2 == 1) {
                sub_140d41a50(a1, a2->f0x10_8);
                return 1;
            }
            if (v2 == 0) {
                sub_145e58340(a1);
                return 1;
            }
        } else {
            v3 = a2->f0x10_64;
            if (((v3 << 12 == 0) | ((~v3 & 0x7ff0000000000000) != 0)) == 0) {
                sub_141180ff0(a1, as_f64(0xfff8000000000000));
                return 1;
            }
        }
        return 0;
    }
    sub_1413b5340(a1, a3);
    return 1;
}
