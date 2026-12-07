#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1490.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/audio/audio_143653a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b13c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465d04e0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442b1490_32 *v1;
    struct s_1442b1490_33 *v2, *v3, *v4, *v5;
    bool v6;
    uint64_t v7, v15, v16, v19;
    void *v8, *v14;
    uint32_t v9, v10, v12, v13, v18, v20, v21;
    struct s_1442b1490_34 *v11;
    struct s_1442b1490_35 *v17;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_1442b1490_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b1490_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_1442b1490_33 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (struct s_1442b1490_33 *)v1->f0x10_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x299c2d7b)   != 0 ? v4 : NULL;
    }
    v6 = v2 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v7 = v3->f0x48_32;
    }
    v8 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_58 = v7;
    local_50 = (uint64_t)this;
    ((struct class_1465d04e0_vtbl *)v8)->vf11(this, &local_44, a2);
    v9 = local_44;
    v10 = (uint32_t)sub_143653a80(((struct s_140527560_0 *)(v5->f0x8_64)), v9);
    v11 = (struct s_1442b1490_34 *)v3->f0x20_64;
    v12 = v9;
    do {
        v13 = v11->f0xc_32;
        if (v13 == 0) goto continue_b14;
        v14 = (void *)v11->f0x10_64;
        v15 = (uint64_t)v13 << 3;
        local_5c = v12;
        v16 = 0;
        do {
            v17 = ((struct s_142d62b80_1 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v17 == NULL) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0xb29ebe07)   == 0) goto continue_b13;
            if ((uint8_t)v10 == 0) {
                v18 = *(uint32_u *)(local_50 + 16);
                v19 = sub_143653a80(((struct s_140527560_0 *)(v5->f0x8_64)), v18);
                v20 = *(uint64_u *)local_58;
                if ((uint8_t)v19 == 0 || v20 == v18) {
                    return 0;
                }
                if (v6) {
                    v17->f0x44_32 = v18;
                } else {
                    v17->f0x40_32 = v18;
                }
            } else {
                v21 = local_5c;
                if (*(uint32_u *)local_58 == v21) {
                    return 0;
                }
                if (v6) {
                    v17->f0x44_32 = v21;
                } else {
                    v17->f0x40_32 = v21;
                }
            }
            return 1;
        continue_b13:
            v10 = v10;
            v16 = v16 + 8;
        } while (v15 != v16);
        v12 = local_5c;
    continue_b14:
        v11 = (struct s_1442b1490_34 *)v11->f0x28_64;
    } while (v11 != NULL);
    return 0;
}
