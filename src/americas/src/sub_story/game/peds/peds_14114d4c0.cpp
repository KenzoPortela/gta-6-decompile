#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c550.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114d600.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_14589cde0.h"

void class_1466be710::vf138()
{
    struct s_14114d4c0_32 *v1;
    struct s_14114d4c0_33 *v2;
    struct s_14114d4c0_34 *v3;
    int8_t v4;
    uint32_t v5;

    sub_1406e4350(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v1 = (struct s_14114d4c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t)this->f0x338_16 & 0x208) == 0) {
        v2 = (struct s_14114d4c0_33 *)sub_144eb34d0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14589cde0(((struct s_143119910_33 *)(v2)), 0);
            sub_140c8c550(((struct class_146545150 *)(v2)));
            v2->f0x118_32 = 0x1ffff;
        }
    }
    v3 = (struct s_14114d4c0_34 *)sub_144e24670(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = this->f0x338_16;
    if ((v4 & 8) != 0) {
        if (v4 >= 0) {
            sub_14114d5e0(((struct s_140885680_33 *)(v3)));
        }
    } else {
        sub_14114d590(((struct s_14114d590_0 *)(v3)), (uint8_t)~v4 >> 7);
    }
    v5 = v3->f0x18_32;
    if (((uint8_t)v5 & 4) != 0) {
        v3->f0x18_32 = v5 & 0xfffffffb;
        if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
            ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 66); return;
        }
    }
    return;
}

int32_t sub_14114d590(struct s_14114d590_0 *a1, uint8_t a2)
{
    uint64_t v1;

    sub_14028e6b0(((struct s_14028e6b0_0 *)(a1)));
    if (a2 != 0) {
        sub_14114d600(((struct s_14000af30_32 *)(((char *)((void *)a1)) + 304)), ((struct class_1463cd390 *)(a1->f0x700_64)));
    }
    sub_14038b5b0(((void *)(a1->f0x700_64)));
    v1 = sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1488)));
    a1->f0x3023_8 = 1;
    return v1;
}

void sub_14114d5e0(struct s_14114d5e0_0 *a1)
{
    sub_14114d600(((struct s_14000af30_32 *)(((char *)((void *)a1)) + 304)), ((struct class_1463cd390 *)(a1->f0x700_64))); return;
}
