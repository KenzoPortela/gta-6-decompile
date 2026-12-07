#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

int32_t sub_141bd1870(struct s_141bd1870_0 *a1)
{
    struct s_141bd1870_32 *v1;
    uint32_t v2, v3;
    struct s_141bd1870_33 *v4;

    v1 = (struct s_141bd1870_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0x519_8 & 2) != 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        return 0;
    }
    if ((v1->f0x37_8 & 1) != 0 || v1->f0x38_64 == 0 || (a1->f0xb2d_8 & 0x10) != 0 || (a1->f0xb2b_8 & 2) != 0) {
        return 0;
    }
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1->f0x30_8 != 2) {
        return v3;
    }
    v4 = (struct s_141bd1870_33 *)sub_144db6340(v2);
    if ((uint8_t)(v1->f0xfa_8 - 12) >= 3 && (v4 == NULL || (v4->f0x6a0_8 & 4) == 0)) {
        return v3;
    }
    return 0;
}
