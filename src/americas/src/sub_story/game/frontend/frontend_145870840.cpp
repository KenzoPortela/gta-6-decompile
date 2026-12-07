#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145870840.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fc40.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"

void sub_145870840(void)
{
    struct s_145870880_0 *v1;
    void *v2;

    v1 = ((struct class_146547000 *)(*(ptr_u *)&g_147efff38));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146547000 *)(v1))->sub_145870880();
        v2 = *(ptr_u *)&g_147efff38;
    }
    ((struct class_146547000 *)(v2))->sub_145870890();
    *(uint64_u *)&g_147efff38 = 0;
    return;
}

uint64_t class_146547000::sub_145870880()
{
    this->f0xc_8 = 1;
    return this->vt->vf4__purecall(this);
}

void class_146547000::sub_145870890()
{
    if (this == NULL) {
        return;
    }
    this->vt->vf0(this, 0);
    sub_141b0fc40(this, __noarg, __noarg); return;
}
