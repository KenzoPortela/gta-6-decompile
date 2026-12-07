#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

uint64_t sub_141075a60(struct s_141075a60_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint32_t local_1c;

    v1 = sub_141075af0(a1->f0x8_64);
    if (a2 == 0) {
        return v1;
    }
    sub_140019da0(a1->f0x160_32, &local_1c);
    v2 = local_1c;
    if (v2 != 0) {
        v3 = a1->f0x108_32;
        v4 = v3 != v2;
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v4;
        if (((v3 != 0) & v4) != 0) {
            return v1;
        }
    }
    if (a1->f0x128_32 != 0) {
        a1->f0x128_32 = 0;
    }
    a1->f0xf4_32 = 0;
    a1->f0x114_8 = 255;
    a1->f0x115_8 = 0;
    a1->f0x160_32 = 0;
    a1->f0x108_32 = 0;
    return 0;
}

uint64_t sub_141075af0(uint64_t a1)
{
    uint64_t v1;
    struct s_141075af0_33 *v2;
    uint32_t v3, v5;
    struct s_141075af0_32 *v4;
    struct s_141075b70_0 *v6;
    uint8_t v7;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_141075af0_33 *)sub_145449c70(*(uint32_u *)v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)v1;
    v4 = (struct s_141075af0_32 *)sub_144dd79f0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x15ec_8 = v4->f0x15ec_8 & 0xfe;
        v5 = *(uint32_u *)v1;
    }
    v6 = (struct s_141075b70_0 *)sub_144edb7b0(v5);
    if (v6 != NULL) {
        sub_141075b70(v6);
        v5 = *(uint32_u *)v1;
    }
    v2 = (struct s_141075af0_33 *)sub_144f20050(v5);
    if (v2 != NULL) {
        v7 = atomic_and8((uint64_t)&v2->f0x1098_8, 253);
    }
    return (uint64_t)v2;
}

void sub_141075b70(struct s_141075b70_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ef6110(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(sub_144ef6100(v1) + 10) & 0x20) != 0) {
            return;
        }
    }
    a1->f0x15d3_8 = a1->f0x15d3_8 & 0xfd;
    return;
}
