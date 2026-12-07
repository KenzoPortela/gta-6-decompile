#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e579a0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/system/system_1415345a0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void *sub_145e579a0(struct s_145e579a0_0 *a1)
{
    void *v1, *v3;
    struct s_141661e60_0 *v2;

    v1 = (void *)a1 + 144;
    sub_14515adb0(v1);
    v2 = (struct s_141661e60_0 *)a1->f0x20_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_141661e60(v2) != 0) {
            v3 = (void *)a1->f0x20_64;
            sub_14515ada0(v1);
            return v3;
        }
    }
    v3 = NULL;
    sub_14515ada0(v1);
    return v3;
}
