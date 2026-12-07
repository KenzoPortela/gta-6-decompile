#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16720.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146730f60 *class_146730f60::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_144d16720_32 *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_146730f60_vtbl *)((void *)&g_146730f60));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        v3 = a2;
        do {
            v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
            if (v4 == NULL) goto continue_b4;
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 == 1) {
                sub_140d0a190(v4, v3);
                v3 = __clobbered_rdx;
            }
        continue_b4:
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x18_64;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
