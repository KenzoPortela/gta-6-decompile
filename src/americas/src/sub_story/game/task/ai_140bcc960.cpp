#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bcc960.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/task/ai_140bccab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void *class_1461ecb10::sub_140bcc960(void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct class_1461ecb10 *self = this;
    uint64_t r15;
    uint32_t v1, v3, v6, v7, v11, v12, v13, v14, v15, v16;
    uint8_t v2, v8;
    uint16_t v4;
    uint64_t v5, v9, v10;
    void *v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = self->f0x8_16;
    local_48 = (uint64_t)&self->f0x8_16;
    v5 = sub_145151ee0(v4, (uint8_t)v3);
    v6 = (uint32_t)sub_145151ee0(self->f0xa_16, (uint8_t)v3);
    v7 = (uint32_t)sub_145151ef0(self->f0xc_16, self->f0xe_8, (uint8_t)v3);
    local_50 = (uint64_t)a4;
    sub_145151f60(a2, a3, a4, (uint32_t)v5, v6, v7, v2);
    v8 = self->f0xf_8;
    v9 = (r15 & 0xffffffffffffff00) | v8;
    v10 = sub_144d9f3c0(v8);
    if ((uint8_t)(v9 - 70) > 14) {
        v11 = (uint32_t)v8 - 94;
        if (v11 > 30 || !(((uint32_t)0x7800003f >> (v11 & 0x1f)) & 1)) {
            v12 = v6;
            v13 = *(uint32_u *)a3;
            v14 = v5;
            v15 = *(uint32_u *)a2;
            v16 = (uint32_t)v10 >> 3;
            v17 = (void *)self->f0x18_64;
            return ((char *)(v17)) + (uint32_t)sub_140bccab0(((struct s_1403441f0_0 *)(((char *)((void *)self)) + 8)), v3, v1) + ((v12 * *(uint32_u *)a4 + v13) * v14 + v15) * v16;
        }
    }
    v16 = ((uint32_t)v10 << 1) & 0x1ffffffe;
    v15 = *(uint32_u *)a2 >> 2;
    v13 = *(uint32_u *)a3 >> 2;
    v14 = (uint32_t)sub_145151f10(self->f0x8_16, v8, (uint8_t)v3) >> 2;
    v12 = (uint32_t)sub_145151f10(self->f0xa_16, v8, (uint8_t)v3) >> 2;
    v17 = (void *)self->f0x18_64;
    return ((char *)(v17)) + (uint32_t)sub_140bccab0(((struct s_1403441f0_0 *)(((char *)((void *)self)) + 8)), v3, v1) + ((v12 * *(uint32_u *)a4 + v13) * v14 + v15) * v16;
}
