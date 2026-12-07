#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445edde0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b36c0.h"

uint64_t class_14663cd20::vf6(struct s_140343780_0 *a2)
{
    struct s_1445b3830_0 *v1;
    struct s_1445edde0_33 *v2;
    uint32_t v3;
    uint64_t local_18;

    v1 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x18_64 + 56)));
    if (v1 != NULL) {
        sub_1445b3830(v1);
        sub_141725940(a2, ((void *)(&g_146789c21)), 0xffffffffffffffff);
        sub_140ea99f0(((struct s_140d047b0_32 *)(this->f0x18_64)), &local_18);
        v2 = (struct s_1445edde0_33 *)local_18;
        sub_141725940(a2, ((void *)(v2->f0x0_64)), 0xffffffffffffffff);
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    }
    return (a2->f0x0_64 & 0xfffffffffffffffc) + 12;
}
