#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728aa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_141728a50(struct s_141728a50_0 *a1)
{
    struct s_141728aa0_0 *v1;

    v1 = (struct s_141728aa0_0 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v1 = (struct s_141728aa0_0 *)sub_141728aa0(v1);
    }
    a1->f0x904_64 = 0;
    a1->f0x90c_32 = 0x3f800000;
    a1->f0xb34_8 = 0;
    return (uint64_t)v1;
}
