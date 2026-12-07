#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba5cc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38cf0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146210750 *class_146210750::ctor_2(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct s_141ba5cc0_32 *v3;
    int32_t v4;
    uint32_t local_6c;
    uint8_t local_68[9];
    uint64_t local_54;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146210750_vtbl *)((void *)&g_146210750));
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xa0_8 = 1;
    local_54 = 0xffffffff3f800000;
    local_6c = a2;
    sub_141d006d0(((struct s_1411b4a70_33 *)(((char *)((void *)this)) + 160)), ((struct s_140086830_43 *)(local_68)), &local_6c, ((struct s_14001b020_1 *)(&local_54)));
    if (*(uint8_t *)&local_68[8] == 0) {
        v3 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_68));
        v3->f0x0_f32 = f32_min_x86(v3->f0x0_f32, 1.0f);
        v4 = v3->f0x4_32;
        v3->f0x4_32 = v4 > -1 ? v4 : -1;
    }
    this->f0xb8_32 = a3;
    this->f0xbc_32 = a4;
    this->f0xc0_32 = v1;
    this->f0xc4_8 = v2;
    this->f0x10_32 = 295;
    return this;
}
