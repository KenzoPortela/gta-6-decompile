#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"

int32_t sub_1418fac50(struct s_1418fac50_0 *a1, struct s_1418fac50_1 *a2)
{
    struct s_1418fac50_32 *v1;
    void *v2;
    struct s_1418fac50_33 *v3;
    uint128_t local_28;

    if ((a2->f0x1f_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_1418fac50_32 *)sub_140aaaec0(a2->f0x20_32);
    if (v1 != NULL) {
        if ((v1->f0xb2_8 & 0x10) != 0) {
            return 0;
        }
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1 && (v1->f0xed_8 & 0x40) != 0) {
            return 0;
        }
    }
    if ((a1->f0x838_8 & 2) != 0) {
        if ((a2->f0xe_8 & 1) != 0) {
            return 0;
        }
        if (v1 != NULL) {
            if ((v1->f0xb2_8 & 8) != 0) {
                return 0;
            }
            v2 = (void *)v1->f0x20_64;
            if (v2 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, &g_1491ace80)   != 0) {
                    return 0;
                }
                if ((a1->f0x838_8 & 2) == 0) goto L_b3;
            }
        }
        if ((uint8_t)sub_141c22070(a1->f0x1d4_32, a1->f0x828_64) != 0 && (a2->f0xc_8 & 0x10) != 0) {
            return 0;
        }
    }
L_b3:
    v3 = (struct s_1418fac50_33 *)a1->f0x828_64;
    if (v3 != NULL) {
        local_28 = *(uint128_t *)a2;
        if ((uint8_t)sub_145414f10(v3->f0x9c_32, &local_28, 0) != 0) {
            return 0;
        }
        a2 = NULL;
    }
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}
