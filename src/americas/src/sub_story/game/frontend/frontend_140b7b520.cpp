#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7b520.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_14067afb0.h"

void class_1465603f0::vf5(void *a2)
{
    struct s_140b7b520_33 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140b7b520_33 *)this->f0x30_64;
        v1->f0x0_64 = *(uint64_u *)*(uint64_u *)a2;
        v1->f0x8_32 = *(uint32_u *)(*(uint64_u *)a2 + 8);
    }
    return;
}
