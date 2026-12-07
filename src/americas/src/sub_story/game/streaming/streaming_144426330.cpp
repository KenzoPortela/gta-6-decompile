#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144426330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_1444262a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466043d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426330_32 *v1;
    struct s_144426330_33 *v2;
    struct s_144426330_34 *v3;
    uint64_t v4, v8, v9, v15, v16, v19, v25, v26;
    uint32_t v5, v10, v17, v18, v24;
    void *v6, *v7, *v13, *v14, *v23;
    struct s_144426330_35 *v11;
    int32_t v12;
    struct s_144426330_37 *v20;
    struct s_144426330_38 *v21;
    uint16_t v22;
    bool v27;
    uint32_t local_1c;

    v1 = (struct s_144426330_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144426330_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x60_64;
    if (v4 == 0) {
        return 0;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v6)) + v9);
            v11 = ((struct s_144426330_35 *)(((char *)(v7)) + v10));
            if (*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
            v9 = v9 + 4;
            if (v8 == v9) {
                return 0;
            }
        }
    } else {
        v12 = v3->f0x14_32 - 1;
        if (v12 < 0) {
            return 0;
        }
        v13 = (void *)v3->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
            v11 = ((struct s_144426330_35 *)(((char *)(v14)) + v18));
            v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == v4) break;
            if (v19 > v4) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) {
                return 0;
            }
        }
    }
    if (v11 == NULL || v11->f0x19_8 != 1) {
        return 0;
    }
    v20 = ((struct s_14003e200_32 *)(*(ptr_u *)&g_149df78e0));
    sub_140019da0(*(uint32_u *)(v11->f0x10_64 + 16), &local_1c);
    v21 = (struct s_144426330_38 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(v20->f0xc80_64)), local_1c);
    if (v21 == NULL) {
        return 0;
    }
    v22 = v21->f0x38_16;
    if (v22 == 0) {
        return 0;
    }
    v23 = (void *)v21->f0x30_64;
    v24 = this->f0x14_32;
    v25 = (uint64_t)v22 - 1;
    v26 = 0;
    for (;;) {
        v27 = *(uint32_u *)(((char *)(v23)) + (v26 << 3)) == v24;
        v21 = (struct s_144426330_38 *)(((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)v27);
        if (v27) {
            return (uint64_t)v21;
        }
        if (v25 != v26) {
            v26 = v26 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v21;
}
