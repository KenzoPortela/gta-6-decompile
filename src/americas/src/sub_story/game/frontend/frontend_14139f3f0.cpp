#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14139f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1465f6450::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465f6450_vtbl *)((void *)&g_1465f6450));
    v1 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16))); return;
}
