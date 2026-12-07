#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440ef30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14440eec0.h"

int8_t class_14660e870::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v4, *v7, *v9;
    struct s_14440ef30_32 *v2;
    uint32_t v3, v5, v11;
    uint64_t v6, v8, v10, v15;
    float v12;
    bool v13, v14, v16;
    uint32_t local_1c;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
    if (v4 == NULL) {
        return 0;
    }
    VCALL(v4, 25)(v4, &local_1c, v3);
    v5 = local_1c;
    if (v5 == 0) {
        v6 = VCALL(v4, 1)(v4, 0x68766917);
        v7 = *(ptr_u *)v4;
        if ((uint8_t)v6 == 0) {
            v8 = VTCALL(v7, 1)(v4, 0x2c298b28);
            v9 = *(ptr_u *)v4;
            if ((uint8_t)v8 == 0) {
                VTCALL(v9, 1)(v4, 0x40a5048d);
                return 0;
            }
            v10 = VTCALL(v9, 23)(v4);
            v11 = this->f0x14_32;
            if (v11 > 4) {
                return 0;
            }
            v12 = (float)(int32_t)v10;
            switch ((uint64_t)v11) {
            case 0:
                v13 = !((float)(int32_t)this->f0x1c_32 > v12);
                return !v13;
            case 1:
                v14 = !((float)(int32_t)this->f0x1c_32 >= v12);
                break;
            case 2:
                return v12 == (float)(int32_t)this->f0x1c_32;
            case 3:
                v14 = !(v12 >= (float)(int32_t)this->f0x1c_32);
                break;
            case 4:
                v13 = !(v12 > (float)(int32_t)this->f0x1c_32);
                return !v13;
            default:
                __unreachable();
            }
            return !v14;
        }
        v15 = VTCALL(v7, 24)(v4);
        v16 = this->f0x20_8 == (uint8_t)v15;
    } else {
        v16 = v5 == this->f0x24_32;
        v15 = v5;
    }
    return v16;
}
