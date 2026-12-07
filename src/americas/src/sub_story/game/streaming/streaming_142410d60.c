#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142410d60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/audio/audio_14241d040.h"

uint64_t sub_142410d60(struct s_14241d040_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 < 250124588) {
        if (a2 == -1588617999) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 20;
        }
        if (a2 == -1172345980) {
            v1 = (uint64_t)a1 + 48;
        } else {
            if (a2 != -345340805) {
                return 0;
            }
            v1 = (uint64_t)a1 + 36;
        }
    } else {
        if (a2 > 1805438953) {
            if (a2 == 2087252473) {
                v1 = (uint64_t)a1 + 12;
            } else {
                if (a2 != 1805438954) {
                    return 0;
                }
                v1 = (uint64_t)a1 + 4;
            }
            *(uint32_u *)a3 = 13;
            return v1;
        }
        if (a2 == 250124588) {
            local_30 = 0;
            sub_14241d040(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 != 1141948763) {
            return 0;
        }
        v1 = (uint64_t)a1 + 24;
    }
    *(uint32_u *)a3 = 17;
    return v1;
}
