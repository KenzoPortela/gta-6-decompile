#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2f5c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

int32_t sub_143c2f5c0(struct s_143c2f5c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    struct s_140047dc0_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)sub_1407ba630(local_18);
    if (((v3 == NULL) | (a2 == 0)) == 0) {
        v4 = (struct s_140047dc0_0 *)VCALL(v3, 82)(v3);
        if (v4 != NULL) {
            *(uint32_u *)local_18 = 0;
            if ((uint8_t)sub_140047dc0(v4, a2, local_18) != 0) {
                return *(uint32_u *)local_18;
            }
        }
    }
    return 0xffffffff;
}
