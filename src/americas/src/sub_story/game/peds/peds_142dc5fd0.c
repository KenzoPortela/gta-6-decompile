#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc5fd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aaa0.h"
#include "americas/src/sub_story/game/peds/peds_142dc6090.h"

void sub_142dc5fd0(struct s_142dc5fd0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142dc5fd0_32 *v2;
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 == NULL) {
        return;
    }
    if (a2 == 0x70fad7ec) {
        a1->f0x1800_32 = 0xfe490b92;
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v1 != 0 && *(uint8_t *)(v1 + 48) == 3) {
            v2 = (struct s_142dc5fd0_32 *)sub_14182aeb0(*(uint32_u *)(v1 + 156));
            if (v2 != NULL) {
                v2->f0x15d9_8 = v2->f0x15d9_8 & 0xfc;
            }
        }
    } else if (a2 == 0xafed9921) {
        a1->f0x1800_32 = 0x621cb850;
    } else if (a2 == 0x8cfa884c) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142dc6090;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
