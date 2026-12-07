#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144589870.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412640e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t class_146632900::vf8(uint64_t a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v7;
    struct s_144589870_32 *v2, *v3, *v4, *v9;
    uint64_t v8;
    uint8_t local_38[16];

    v1 = ((char *)((void *)this)) + 112;
    v2 = (struct s_144589870_32 *)this->f0x98_64;
    if (v2 != NULL) {
        sub_14503e5b0(v2);
        v3 = (struct s_144589870_32 *)this->f0x98_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v1)));
        sub_14503e5c0(v3);
        v4 = (struct s_144589870_32 *)this->f0x98_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
    }
    this->f0x98_64 = 0;
    this->f0x82_16 = 0;
    sub_140186600(((struct s_140045f20_0 *)(local_38)), (uint8_t)((a3 >> 9) & 1));
    v5 = *(ptr_u *)local_38;
    VCALL(v5, 1)(v5, *(uint64_u *)&local_38[8]);
    v6 = (void *)this->f0x88_64;
    VCALL(v6, 2)(v6, this->f0x90_64);
    v7 = *(ptr_u *)local_38;
    this->f0x88_64 = (uint64_t)v7;
    v8 = *(uint64_u *)&local_38[8];
    this->f0x90_64 = v8;
    VCALL(v7, 2)(v7, v8);
    v9 = (struct s_144589870_32 *)this->f0x98_64;
    if (v9 != NULL) {
        VCALL(v9, 3)(v9, a2, v1);
    }
    return sub_1412640e0(((struct class_1466324c0 *)(((char *)((void *)this)) + 208)));
}
