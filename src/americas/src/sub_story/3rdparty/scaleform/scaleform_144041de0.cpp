#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba70.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12bb0.h"

int32_t class_146590010::vf7(struct s_141d4ac70_1 *a2)
{
    uint64_t v1;
    struct s_141d4b050_0 *v2;
    uint64_t local_28;

    this->vt->vf70__purecall(this, 5, &g_149e303d8, ((char *)((void *)this)) + 0x9b70, ((char *)((void *)this)) + 0x9b78, ((char *)((void *)this)) + 0x9b80, 0);
    this->vt->vf70__purecall(this, 2, &g_149e303d8, ((char *)((void *)this)) + 0x9b88, ((char *)((void *)this)) + 0x9b90, ((char *)((void *)this)) + 0x9b98, 0);
    v1 = ((struct class_1466315c0 *)((struct class_1466315c0 *)this))->vf7(a2);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_141d4b050_0 *)this->vt->vf37__purecall(this);
        local_28 = 0;
        this->f0x9ba0_64 = ((uint64_t)(sub_141d4b050(v2, 0x8fdfdeca, &local_28, 0)));
        v1 = (uint32_t)v1;
    }
    return v1;
}
