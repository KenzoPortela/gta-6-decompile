#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14584c650.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27680.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"

void class_1465f7340::vf6(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2, v7, v12;
    bool v3, v8, v13, v17;
    struct s_141b27680_0 *v4;
    uint64_t v5, v10, v15;
    struct s_14584c650_33 *v6;
    struct s_141b27680_0 *v9;
    struct s_14584c650_34 *v11;
    struct s_141b27680_0 *v14;
    struct s_14584c650_32 *v16;

    v1 = a2 - 1505;
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        this->f0x2a0_32 = a3;
        break;
    case 1: case 3: case 5:
        break;
    case 2:
        v2 = this->f0x10_8;
        if (v2 == 0) {
            return;
        }
        v3 = a3 == 0;
        v4 = ((struct s_140006c10_32 *)(((char *)((void *)this)) + 32));
        v5 = v2;
        do {
            v6 = (struct s_14584c650_33 *)sub_141b27680(v4, 0);
            if (v6 != NULL) {
                v6->f0x49_8 = v3;
            }
            v4 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 1;
        } while (v5 != 0);
        break;
    case 4:
        v7 = this->f0x10_8;
        if (v7 == 0) {
            return;
        }
        v8 = a3 == 0;
        v9 = ((struct s_140006c10_32 *)(((char *)((void *)this)) + 32));
        v10 = v7;
        do {
            v11 = (struct s_14584c650_34 *)sub_141b27680(v9, 1);
            if (v11 != NULL) {
                v11->f0x49_8 = v8;
            }
            v9 = ((struct s_140006c10_32 *)(((char *)((void *)v9)) + 40));
            v10 = v10 - 1;
        } while (v10 != 0);
        break;
    case 6:
        v12 = this->f0x10_8;
        if (v12 == 0) {
            return;
        }
        v13 = a3 == 0;
        v14 = ((struct s_140006c10_32 *)(((char *)((void *)this)) + 32));
        v15 = v12;
        do {
            v16 = (struct s_14584c650_32 *)sub_141b27680(v14, 2);
            if (v16 != NULL) {
                v16->f0x49_8 = v13;
            }
            v14 = ((struct s_140006c10_32 *)(((char *)((void *)v14)) + 40));
            v15 = v15 - 1;
        } while (v15 != 0);
        break;
    case 7:
        v17 = a3 != 0;
        if (a3 != 0 && this->f0x12_8 == 0) {
            this->vf3();
        }
        this->f0x12_8 = v17;
        break;
    default:
        __unreachable();
    }
    return;
}
