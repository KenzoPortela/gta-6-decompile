#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b6660.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f3a0.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

struct s_1417b6660_16 *class_14662ef90::vf29()
{
    struct s_1417b6660_32 *v1;
    void *v2;
    struct s_1417b6660_16 *v3;
    uint32_t local_1c;

    ((struct class_14662ee70 *)((struct class_14662ee70 *)this))->vf29();
    v1 = ((struct s_140c32d30_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 336)), 0.01f * v1->f0x40_f32, 0.01f * v1->f0x44_f32, 0);
    v2 = ((char *)((void *)this)) + 272;
    sub_144dd3330(((void *)(v1->f0x3c_32)), &local_1c);
    sub_144f86e10(((struct s_140004c80_0 *)(v2)), local_1c);
    v3 = (struct s_1417b6660_16 *)this->f0x48_64;
    v3->f0x1e_16 = v3->f0x1e_16 | 0x200;
    return v3;
}

struct s_1417b66d0_16 *class_14662ee70::vf29()
{
    struct s_1417b66d0_32 *v1;
    float v2;
    void *v3, *v4;
    struct s_1417b66d0_16 *v5;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((struct s_1417b66d0_32 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v2 = 0.01f * v1->f0x1c_f32;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 128)), v2, v2, 0);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 108)), 0.01f * v1->f0x2c_f32, 0.01f * v1->f0x30_f32, 0);
    v3 = ((char *)((void *)this)) + 160;
    sub_144dd3330(((void *)(v1->f0x18_32)), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_3c);
    v4 = ((char *)((void *)this)) + 216;
    sub_144dd3330(((void *)(v1->f0x24_32)), &local_40);
    sub_144f86e10(((struct s_140004c80_0 *)(v4)), local_40);
    v5 = (struct s_1417b66d0_16 *)this->f0x48_64;
    v5->f0x1e_16 = v5->f0x1e_16 | 0x200;
    return v5;
}
