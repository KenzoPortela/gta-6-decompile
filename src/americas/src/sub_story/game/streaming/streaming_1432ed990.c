#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_1432ed990(struct s_1432ed990_0 *a1, struct s_1432ed990_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a2 == NULL) {
        return a1->f0xac_32;
    }
    if (a2->f0x30_8 != 2) {
        return a1->f0xac_32;
    }
    v1 = a2->f0xfa_8;
    if (v1 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
            v2 = 192;
            v3 = *(uint32_u *)((void *)a1 + v2);
            if (v3 == -1) {
                return a1->f0xac_32;
            }
            return v3;
        }
    }
    if ((uint8_t)sub_1451bb750(a2->f0x9c_32) != 0) {
        v2 = 180;
    } else {
        if (v1 == 0) {
            v2 = 176;
            v3 = *(uint32_u *)((void *)a1 + v2);
            if (v3 == -1) {
                return a1->f0xac_32;
            }
            return v3;
        }
        if (v1 != 7) {
            if ((uint8_t)(v1 - 9) > 2) {
                return a1->f0xac_32;
            }
            v2 = 188;
            v3 = *(uint32_u *)((void *)a1 + v2);
            if (v3 == -1) {
                return a1->f0xac_32;
            }
            return v3;
        }
        v2 = 184;
    }
    v3 = *(uint32_u *)((void *)a1 + v2);
    if (v3 != -1) {
        return v3;
    }
    return a1->f0xac_32;
}
