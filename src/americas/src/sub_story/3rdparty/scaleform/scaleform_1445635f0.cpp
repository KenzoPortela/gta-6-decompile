#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445635f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144563510.h"

uint64_t class_146630f80::vf3()
{
    void *v1;
    struct s_1445635f0_32 *v2, *v3;

    v1 = ((char *)((void *)this)) + 32;
    v2 = (struct s_1445635f0_32 *)this->f0x28_64;
    while (v2 != v1) {
        v3 = v2;
        v2 = (struct s_1445635f0_32 *)v3->f0x8_64;
        if (*(uint64_u *)(v3->f0x10_64 + 168) != 0) {
            sub_144563570(((struct s_144563570_0 *)(v3->f0x10_64)));
        }
    }
    return (uint64_t)v2;
}
