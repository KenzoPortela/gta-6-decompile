#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14078b640.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint64_t sub_14078b640(struct s_144ec2f60_0 *a1, uint64_t a2, struct s_14078b640_2 *a3, struct s_14078b640_3 *a4)
{
    struct s_14078b640_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_14078b640_32 *)sub_144ec2f60(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        a3->f0x0_32 = v1->f0x8_32;
        a3->f0x4_32 = v2;
        v3 = v1->f0x0_32;
        v4 = v1->f0xc_32;
        a4->f0x0_32 = v4;
        a4->f0x4_32 = v3;
        v1 = (struct s_14078b640_32 *)(uint64_t)v4;
    }
    return (uint64_t)v1;
}
