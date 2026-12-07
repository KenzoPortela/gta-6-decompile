#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66570.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

struct class_1463ddc10 *class_1463ddc10::ctor(uint64_t a2)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->ctor(a2, 1, 1);
    this->vt = ((struct class_1463ddc10_vtbl *)((void *)&g_1463ddc10));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1920)));
    this->f0xeb4_32 = 0xfffcffff;
    *(uint16_u *)&g_148527b10 = (uint16_t)sub_1408e8930(0x1609ab73, 0);
    *(uint16_u *)&g_148527b12 = (uint16_t)sub_1408e8930(0xd93947d3, 0);
    ((void (*)(FD_ANYARGS))sub_145b665e0)(211);
    return this;
}

void sub_145b665e0(void)
{
    struct s_140cc94e0_1 *v1;
    struct s_140cc94e0_1 *v2;
    uint16_t v3, v4;
    uint8_t v5;
    struct s_145b665e0_32 *v6;
    uint64_t v7, v8;
    uint8_t local_58[12];
    uint8_t local_48[10];

    v1 = (struct s_140cc94e0_1 *)sub_141adcc20(((void *)("standard_emissive_lightmap")), 0);
    v2 = (struct s_140cc94e0_1 *)sub_141adcc20(((void *)("standard_emissive_lightmap_v2")), 0);
    v3 = *(uint16_u *)&g_149ab399a;
    v4 = *(uint16_u *)&g_14909ebc0;
    v5 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_48 = 10;
    *(uint16_u *)&local_48[8] = 20;
    v6 = (struct s_145b665e0_32 *)sub_144d9c140(2, 6);
    v6->f0x0_16 = v3;
    v6->f0x2_16 = v4;
    v6->f0x4_8 = v5;
    v6->f0x5_8 = 0;
    *(ptr_u *)local_58 = v6;
    *(uint32_u *)&local_58[8] = 1;
    v7 = sub_1415f2230(((void *)("draw")));
    sub_145b666d0(v1, (uint8_t)v7, ((struct s_140038110_0 *)(local_48)), ((uint64_t)(local_58)));
    *(ptr_u *)local_58 = v6;
    *(uint32_u *)&local_58[8] = 1;
    v8 = sub_1415f2230(((void *)("draw")));
    sub_145b666d0(v2, (uint8_t)v8, ((struct s_140038110_0 *)(local_48)), ((uint64_t)(local_58)));
    sub_144d9c130(((uint64_t)(v6))); return;
}

void sub_145b666d0(struct s_140cc94e0_1 *a1, uint8_t a2, struct s_145b666d0_2 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_145b666d0_32 *v2;
    uint64_t local_58;
    uint16_t local_50;
    uint8_t local_48[16];
    uint8_t local_30[12];

    local_50 = a3->f0x8_16;
    v1 = a3->f0x0_64;
    *(uint128_t *)local_48 = 0;
    local_58 = v1;
    sub_141d65570(((struct s_140057970_32 *)(local_48)), 1);
    v2 = ((struct s_140038110_0 *)(*(ptr_u *)&local_48[8]));
    v2->f0x8_16 = local_50;
    v2->f0x0_64 = local_58;
    *(ptr_u *)local_30 = v2;
    *(uint32_u *)&local_30[8] = 1;
    sub_1415f21c0(a1, a2, 256, ((uint64_t)(local_30)), a4);
    sub_144d9c130(((uint64_t)(v2))); return;
}
