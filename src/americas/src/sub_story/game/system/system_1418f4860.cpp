#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1418f4860.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

uint64_t class_146519440::vf30()
{
    sub_1418f4880(this);
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_1418f4880(struct class_146519440 *a1)
{
    void *v1;
    struct s_1401a1390_0 *v2, *v3;
    struct s_1418f4880_32 *v4;

    if (a1->f0x380_8 == 1) {
        v1 = (void *)a1->f0x210_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v2 = (struct s_1401a1390_0 *)a1->f0x230_64;
    if (v2 == NULL) {
        return;
    }
    sub_14176b9a0(v2, ((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)));
    v3 = (struct s_1401a1390_0 *)a1->f0x230_64;
    if (v3 != NULL) {
        sub_1401a1390(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490900a8));
        sub_14551cc70(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    }
    a1->f0x230_64 = 0;
    return;
}
