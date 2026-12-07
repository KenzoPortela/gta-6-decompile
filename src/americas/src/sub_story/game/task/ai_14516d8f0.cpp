#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516d8f0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/audio/audio_1443a4b10.h"
#include "americas/src/sub_story/game/audio/audio_14516da90.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4d50.h"

void class_1465f4440::sub_14516d8f0(struct s_140427a00_2 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v14;
    struct s_14516d8f0_33 *v2;
    uint8_t v5;
    uint32_t v10;
    uint128_t v12, v13;
    int32_t v15;
    float v16;
    uint64_t local_38;

    a2->f0x0_64 = 0;
    v1 = (uint64_t)this->vt->vf7;
    if (v1 != (uint64_t)class_1465f4440__vf7) {
        v2 = (struct s_14516d8f0_33 *)((fn_t)v1)(this);
        a3 = (uint32_t)a3;
    } else {
        v2 = ((struct s_14516d8f0_33 *)(*(ptr_u *)(this->f0x160_64 + 64)));
    }
    if (*(uint8_t *)(((char *)((void *)v2)) + a4 + 288) == 0) {
        return;
    }
    v3 = (uint64_t)this->vt->vf11;
    if (v3 != (uint64_t)class_1465f4440__vf11) {
        v4 = ((fn_t)v3)(this);
        a3 = (uint32_t)a3;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + 312) >> 10;
    }
    if ((int32_t)v4 <= (int32_t)a3) {
        return;
    }
    v5 = (uint8_t)a4 + 28;
    local_38 = 0;
    if ((uint8_t)sub_14516da90(v2, v5, a3, &local_38) == 0) {
        return;
    }
    v6 = (uint64_t)this->vt->vf5;
    if (v6 != (uint64_t)class_1465f4440__vf5) {
        v7 = ((fn_t)v6)(this, v5, a3, &local_38);
        v8 = v5;
    } else {
        v8 = v5;
        v7 = *(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + ((uint64_t)v5 << 2)) + this->f0x168_64;
    }
    v9 = local_38;
    v10 = (uint32_t)sub_14516db00(*(uint8_t *)(((char *)((void *)v2)) + v8 + 260));
    if (v10 != 14) {
        if (v10 == 1) {
            v11 = v7 + v9;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v11,   &v12);
            a2->f0x0_32 = v12;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11 + 2),   &v13);
        } else {
            v14 = v7 + v9;
            a2->f0x0_32 = *(uint32_u *)v14;
            v13 = *(uint32_u *)(v14 + 4);
        }
    } else {
        v15 = *(uint32_u *)(v7 + v9);
        v16 = this->f0x150_f32 * 3.051851e-5f;
        a2->f0x0_f32 = v16 * (float)(int32_t)(int16_t)v15;
        v13 = (uint128_t)as_u32(v16 * (float)(v15 >> 16));
    }
    a2->f0x4_32 = v13;
    return;
}
