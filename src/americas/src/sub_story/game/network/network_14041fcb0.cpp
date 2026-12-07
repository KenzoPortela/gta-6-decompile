#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14041fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fd70.h"
#include "americas/src/sub_story/game/network/network_14041fdc0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void class_146734ed0::ctor()
{
    void *v1, *v3;
    uint64_t v2;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;
    uint32_t v6;

    this->vt = ((struct class_146734ed0_vtbl *)((void *)&g_146734ed0));
    v1 = (void *)this->f0xc8_64;
    v2 = this->f0xd0_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 3) - 8;
        do {
            sub_140bd5320(v3);
            v3 = ((char *)(v3)) - 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0xc8_64;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v1);
    sub_14041fd70(((void *)(this->f0xb0_64)), this->f0xb8_64);
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, this->f0xb0_64);
    v6 = this->f0x60_32;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 96)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 96)));
        }
    }
    sub_14041fdc0(((char *)((void *)this)) + 64);
    sub_140bd77c0(((struct class_14663e320 *)(this))); return;
}
