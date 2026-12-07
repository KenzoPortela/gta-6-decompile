#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145884350.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145861300.h"

void class_1465b5778::dtor()
{
    this->vt = ((struct class_1465b5778_vtbl *)((void *)&g_1465b5778));
    sub_145884370(((void *)(this->f0x8_64))); return;
}

void sub_145884370(void *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        if (*(uint32_u *)a1 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 36, 0x4c39d5ff); return;
        }
        v1 = atomic_add32((uint64_t)a1, 0xffffffff);
    }
    return;
}
