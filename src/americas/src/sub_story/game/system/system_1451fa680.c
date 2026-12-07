#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void *sub_1451fa680(struct s_1451fa680_0 *a1)
{
    uint32_t v1;
    struct class_14663bde0 *v2;

    v1 = a1->f0x0_32 & 3;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return *(ptr_u *)&g_14abcc310;
    }
    if (v1 == 2) {
        return (void *)a1->f0x8_64;
    }
    if (v1 != 1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abcc310;
    return v2->vt->vf15__purecall(v2, a1);
}
