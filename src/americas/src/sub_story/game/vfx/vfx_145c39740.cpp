#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_141e25070.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

struct class_146327d70 *class_146327d70::ctor(struct s_140001830_35 *a2, struct s_1400095e0_32 *a3)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146327d70_vtbl *)((void *)&g_1463281e0));
    *(uint128_u *)(((char *)((void *)this)) + 160) = *(uint128_u *)a2;
    this->f0xb0_64 = a2->f0x10_64;
    this->f0x10_32 = 637;
    this->vt = ((struct class_146327d70_vtbl *)((void *)&g_146327d70));
    v1 = ((char *)((void *)this)) + 184;
    *(uint128_u *)v1 = 0;
    v2 = a3->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        sub_145892090(((struct s_140e39ba0_0 *)(v1)), v2);
        memcpy(((void *)(this->f0xc0_64)), v3, v4);
        this->f0xbc_32 = v2;
    }
    return this;
}
