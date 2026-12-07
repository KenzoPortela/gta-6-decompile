#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b97bb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_141015a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/script/script_1419fe2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2020.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdf0.h"
#include "americas/src/sub_story/game/audio/audio_1442ec710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145b491a0.h"

struct class_1465caa30 *class_1465d5ac0::vf4(struct s_1400095e0_35 *a2)
{
    struct class_1465caa30 *v1;

    v1 = (struct class_1465caa30 *)sub_141af2020();
    if (v1 != NULL) {
        ((struct class_1465caa30 *)(v1))->ctor_2(a2);
    }
    return v1;
}

struct class_1465caa30 *class_1465caa30::ctor_2(struct s_1400095e0_35 *a2)
{
    struct s_145b97be0_32 *v1;

    ((struct class_1465cab40 *)((struct class_1465cab40 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465caa30_vtbl *)((void *)&g_1465caa30));
    this->f0x88_64 = 0x1ffff00000000;
    this->f0x90_8 = this->f0x90_8 & 0xfe;
    this->f0x94_32 = 0;
    v1 = (struct s_145b97be0_32 *)sub_144f97130(176);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 2;
        v1->f0x2c_8 = 0;
        v1->f0x30_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 112) = v256(0, 0, 0, 0);
        v1->f0x90_32 = 0xbf800000;
        v1->f0x94_64 = 0;
        v1->f0x9a_64 = 0;
    }
    this->f0x80_64 = (uint64_t)v1;
    return this;
}
