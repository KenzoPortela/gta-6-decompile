#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245b170.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

int8_t sub_14245b170(struct s_14245b170_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 < -318165197) {
        if (v1 < -1104631445) {
            if (v1 != -2082048331 && v1 != -1446674267 && v1 != -1190296316) {
                return 0;
            }
        } else if (v1 > -552590078) {
            if (v1 != -552590077 && v1 != -410190797) {
                return 0;
            }
        } else if (v1 != -1104631445 && v1 != -682665032) {
            return 0;
        }
    } else if (v1 > 1329197974) {
        if (v1 > 1791863485) {
            if (v1 != 1791863486 && v1 != 1897910568) {
                return 0;
            }
        } else if (v1 != 1329197975 && v1 != 1485735488) {
            return 0;
        }
    } else if (v1 > 14282913) {
        if (v1 != 14282914 && v1 != 1104718103) {
            return 0;
        }
    } else if (v1 != -318165197 && v1 != -42343570) {
        return 0;
    }
    return 1;
}
