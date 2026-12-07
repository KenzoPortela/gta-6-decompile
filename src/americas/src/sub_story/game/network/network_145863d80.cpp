#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863d80.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/system/system_141b59d80.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_145863d80(struct class_14666e750 *a1)
{
    struct s_145863d80_32 *v1;
    struct s_1452dfc40_1 *v2;
    void *v3;
    struct class_146519000 *v4;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_145863d80_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 123) {
            sub_144ecf9b0(); return;
        }
    }
    v2 = (struct s_1452dfc40_1 *)a1->f0x158_64;
    v3 = ((char *)((void *)a1)) + 320;
    if (v2 == NULL) {
        v4 = (struct class_146519000 *)sub_14130ca10();
        if (v4 != NULL) {
            local_28 = 0;
            ((struct class_146519000 *)(v4))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
        }
        ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)v3))->vf1(((struct class_1463ca1c0 *)(v4)));
        v2 = (struct s_1452dfc40_1 *)a1->f0x158_64;
        if (v2 == NULL) {
            sub_144ecf9b0(); return;
        }
    }
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)v3))->vf1(0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
    sub_144ecf9b0(); return;
}
