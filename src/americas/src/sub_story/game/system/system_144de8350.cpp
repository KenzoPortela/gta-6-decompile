#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de8350.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"

void class_14633aaf0::dtor()
{
    this->vt = ((struct class_14633aaf0_vtbl *)((void *)&g_14633aaf0));
    this->vf1(); return;
}

void class_14633aaf0::vf1()
{
    struct s_1400199d0_0 *v1;

    v1 = (struct s_1400199d0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1400199d0(v1, ((struct class_14633ab10 *)(this))); return;
    }
    return;
}
