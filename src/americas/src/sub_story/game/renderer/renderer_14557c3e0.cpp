#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c3e0.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

uint64_t class_1465004f0::vf2(struct class_1462e6510 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_14557c3e0_32 *v4;
    struct s_14557c3e0_33 *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26;
    float v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint64_u *)(a2->f0x0_64 + 288);
    if (v1 != (uint64_t)class_1462e6510__vf36) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    }
    if (v2 == 0) {
        return v2;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 == 255) {
        return v2;
    }
    v4 = ((struct s_14557c3e0_32 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL || v4->f0xf8_64 == 0 || v4->f0x100_64 == 0) {
        return v2;
    }
    v5 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    if ((uint8_t)sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0x165b91c5, 0, ((uint64_t)(&local_24))) != 0) {
        v6 = as_f32(local_24);
        v7 = this->f0x28_f32;
        if (v6 != v7) {
            this->f0x28_f32 = v6;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    v8 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    if ((uint8_t)sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v8->f0x0_64)), v8->f0x30_32, 0x20c8269a, 0, ((uint64_t)(&local_28))) != 0) {
        v9 = as_f32(local_28);
        v10 = this->f0x58_f32;
        if (v9 != v10) {
            this->f0x58_f32 = v9;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    v11 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    if ((uint8_t)sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v11->f0x0_64)), v11->f0x30_32, 0x165b91c5, 1, ((uint64_t)(&local_24))) != 0) {
        v12 = as_f32(local_24);
        v13 = this->f0x34_f32;
        if (v12 != v13) {
            this->f0x34_f32 = v12;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    v14 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    if ((uint8_t)sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v14->f0x0_64)), v14->f0x30_32, 0x20c8269a, 1, ((uint64_t)(&local_28))) != 0) {
        v15 = as_f32(local_28);
        v16 = this->f0x64_f32;
        if (v15 != v16) {
            this->f0x64_f32 = v15;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    v17 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    if ((uint8_t)sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v17->f0x0_64)), v17->f0x30_32, 0x165b91c5, 2, ((uint64_t)(&local_24))) != 0) {
        v18 = as_f32(local_24);
        v19 = this->f0x40_f32;
        if (v18 != v19) {
            this->f0x40_f32 = v18;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    v20 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    if ((uint8_t)sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v20->f0x0_64)), v20->f0x30_32, 0x20c8269a, 2, ((uint64_t)(&local_28))) != 0) {
        v21 = as_f32(local_28);
        v22 = this->f0x70_f32;
        if (v21 != v22) {
            this->f0x70_f32 = v21;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    v23 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    if ((uint8_t)sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v23->f0x0_64)), v23->f0x30_32, 0x165b91c5, 3, ((uint64_t)(&local_24))) != 0) {
        v24 = as_f32(local_24);
        v25 = this->f0x4c_f32;
        if (v24 != v25) {
            this->f0x4c_f32 = v24;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    v26 = (struct s_14557c3e0_33 *)v4->f0xb0_64;
    v2 = sub_140005d30(((void *)(v4->f0xa8_64)), ((void *)(v26->f0x0_64)), v26->f0x30_32, 0x20c8269a, 3, ((uint64_t)(&local_28)));
    if ((uint8_t)v2 != 0) {
        v27 = as_f32(local_28);
        v28 = this->f0x7c_f32;
        if (v27 != v28) {
            this->f0x7c_f32 = v27;
            v2 = sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    return v2;
}
