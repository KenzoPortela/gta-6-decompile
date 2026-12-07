#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f420.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_1416b8ac0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14205f420(uint32_t a1)
{
    struct s_14205f420_32 *v1;
    uint32_t v2;
    struct s_14205f420_33 *v3;
    struct s_14205f420_34 *v4;

    v1 = (struct s_14205f420_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x5f0_32;
        if (v2 != -1) {
            return v2;
        }
    }
    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_14205f420_33 *)sub_144da6540(a1);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = (struct s_14205f420_34 *)v3->f0x10a0_64;
    if (v4 == NULL) {
        return 0xffffffff;
    }
    return v4->f0x25c0_32;
}
