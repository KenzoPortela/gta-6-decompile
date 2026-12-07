#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1444878c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct class_1466cdba0 *class_1466cdba0::deleting_dtor(uint32_t a2)
{
    struct s_1444878c0_32 *v1, *v2, *v3;

    this->vt = ((struct class_1466cdba0_vtbl *)((void *)&g_1466cdba0));
    if (this->f0x10_8 == 1) {
        v1 = (struct s_1444878c0_32 *)this->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x10_8 = 0;
    if (this->f0x8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1444878c0_32 *)this->f0x8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 8);
        }
        this->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1444878c0_32 *)this->f0x8_64;
        this->f0x11_8 = 0;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)this)) + 8);
        }
    } else {
        this->f0x11_8 = 0;
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
