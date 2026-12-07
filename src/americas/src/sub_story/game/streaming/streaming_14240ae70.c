#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ae70.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_14241d1f0.h"

uint64_t sub_14240ae70(struct s_14241d1f0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > 929185036) {
        if (a2 > 1880962927) {
            if (a2 == 1880962928) {
                *(uint32_u *)a3 = 6;
                v1 = (uint64_t)a1 + 32;
            } else {
                if (a2 != 2118402164) {
                    if (a2 != 2121143139) {
                        return 0;
                    }
                    local_30 = 0;
                    sub_14241d1f0(a1, &local_30);
                    *(uint32_u *)a3 = 17;
                    return local_30;
                }
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 28;
            }
        } else if (a2 == 929185037) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 44;
        } else if (a2 == 1696266489) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 48;
        } else {
            if (a2 != 1804931645) {
                return 0;
            }
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 20;
        }
    } else if (a2 > -351454689) {
        if (a2 == -351454688) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 24;
        } else if (a2 == -4005491) {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 40;
        } else {
            if (a2 != 198153675) {
                return 0;
            }
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 36;
        }
    } else if (a2 == -1810956809) {
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 16;
    } else if (a2 == -1804269330) {
        v1 = (uint64_t)a1 + 8;
    } else {
        if (a2 != -771480711) {
            return 0;
        }
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
