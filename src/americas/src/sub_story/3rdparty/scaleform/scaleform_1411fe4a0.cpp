#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1411fe4a0(struct class_14640f810 *a1, uint32_t a2)
{
    void *v1;
    struct s_1411fe4a0_32 *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint8_t local_104[4];
    uint8_t local_100[224];
    uint64_t local_20;

    if (a1->f0x68_32 <= a2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 3);
    v2 = ((struct s_14044be70_33 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xc0_8 & 4) != 0) {
        return;
    }
    if (a1->f0xb8_32 <= a2) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v1)) + 112)));
    }
    ((struct class_1465f5d10 *)((struct class_1465f5d10 *)local_100))->ctor(v3, 403);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, 0, local_100, local_104)   == 0) {
        VCALL(v2, 6)(v2, 1, local_100, local_104);
    }
    v4 = (struct s_1450cb0e0_0 *)local_20;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_20);
    }
    local_20 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
    return;
}
