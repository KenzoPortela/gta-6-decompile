#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0760.h"
#include "americas/src/sub_story/game/physics/physics_140a1fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39070.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void class_14646d060__vf52(struct class_14646d060 *self, struct s_14008fe30_1 *a2, struct class_1463ddb40 *a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    uint128_t v3;
    uint8_t v7;
    int32_t v8;
    void *v9;
    uint32_t local_60;
    uint8_t local_5c[4];

    if ((self->f0x127_8 & 3) == 0) {
        return;
    }
    v1 = a3->f0x8_32;
    v2 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), v1);
    ((void (*)(FD_ANYARGS))sub_144f39410)(a2,   &v3);
    v4 = sub_1435a2600(v1, a2->f0x90_8);
    v5 = a3->vt->vf5(a3);
    v6 = a3->vt->vf4(a3);
    v7 = v6;
    if (v1 == 84 || v1 == 21) {
        if (((uint8_t)v6 & a4) != 1) {
            v7 = 0;
        } else {
            v7 = (self->f0x368_8 & 2) == 0;
        }
    }
    *(uint32_u *)local_5c = 0;
    local_60 = 0xffffffff;
    sub_1400b0760(local_5c, &local_60, self->f0x8_64, (uint32_t)self->f0x14_16 & 0x7fff, (uint32_t)v2, (uint32_t)self->f0x127_8 & 3, (uint32_t)v3, (uint32_t)v5, v7, 0x3f800000);
    sub_140a1fe20(local_5c, &local_60, self->f0x8_64, (uint32_t)self->f0x14_16 & 0x7fff, v1, (uint32_t)v2, v7, (uint32_t)v4);
    v8 = local_60;
    v9 = (void *)a5;
    *(uint16_u *)v9 = (((uint32_t)(((uint64_t)(v8 != -1) << 1) + 1) << (*(uint8_t *)local_5c & 0x1f)) & 0x1f) | ((((uint32_t)(v8 < 255 ? v8 : 255) & 0xff) << 5) | (((uint32_t)*(uint16_u *)v9 & 0xffff8000) | ((uint32_t)(v8 > -1) << 13)));
    return;
}
