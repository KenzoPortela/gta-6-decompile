#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ceb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/system/system_141a0d410.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"

int32_t class_14632eda0::vf6(void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_145ceb5b0_32 *v3;
    uint8_t v5;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        v2 = *(uint64_u *)a2;
        if (v2 == 0) {
            return 2;
        }
        v3 = (struct s_145ceb5b0_32 *)sub_1451ccaf0(((void *)(v2)));
    } else {
        v3 = (struct s_145ceb5b0_32 *)sub_140c18350(v1);
    }
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x10_32;
    if (((uint8_t)v4 & 1) == 0) {
        v5 = v4;
    } else {
        if ((int32_t)sub_1451ccc70(v3->f0x144_32) < 4) {
            return 1;
        }
        v5 = this->f0x10_32;
    }
    if ((v5 & 2) != 0) {
        if ((int32_t)sub_1451ccc70(v3->f0x144_32) >= 4) {
            if ((int32_t)sub_1451ccc70(v3->f0x144_32) <= 6) {
                return 1;
            }
        }
    }
    if ((this->f0x10_8 & 4) != 0) {
        if ((int32_t)sub_1451ccc70(v3->f0x144_32) >= 7) {
            return 1;
        }
    }
    return 0;
}
