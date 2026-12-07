#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a972f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_141903fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1467019a0 *class_1467019a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1467019a0::dtor()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141a97320_32 *v4;
    struct s_1450cb0e0_0 *v5;

    this->vt = ((struct class_1467019a0_vtbl *)((void *)&g_1467019a0));
    v1 = this->f0x9c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(((char *)((void *)this)) + v3 + 160)));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, (v4->f0x10_8 & 2) == 0);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    this->f0x98_64 = 16;
    v5 = (struct s_1450cb0e0_0 *)this->f0x120_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 288);
    }
    this->f0x120_64 = 0;
    this->f0x98_64 = 16;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
