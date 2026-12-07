#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c27c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af160.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/peds/peds_1417af740.h"
#include "americas/src/sub_story/game/peds/peds_1417af870.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *class_1463b4f30::sub_1457c27c0(uint32_t a2)
{
    struct s_1457c27c0_32 *v1;
    bool v2;
    struct class_1463b0020 *v3;
    uint32_t v4, v5, v6;
    struct s_144fa4df0_1 *v7;

    v1 = (struct s_1457c27c0_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    v2 = v1 == NULL;
    if (!v2 && (v1->f0x13a_8 & 1) != 0) {
        return NULL;
    }
    v3 = (struct class_1463b0020 *)this->f0x88_64;
    if (v3 == NULL) {
        v3 = (struct class_1463b0020 *)sub_1417af160();
        if (v3 == NULL) {
            this->f0x88_64 = 0;
            return NULL;
        }
        ((struct class_1463b0020 *)(v3))->ctor();
        this->f0x88_64 = (uint64_t)v3;
    }
    sub_1417af1f0(v3);
    v4 = this->f0x10_32;
    v5 = ((v4 >> 2) & 0x800) | ((v4 & 0x20) | (this->f0x230c_32 == 0 ? a2 : a2 | 8));
    if (v2) {
        v6 = v5;
    } else {
        v6 = v5 | (((uint32_t)v1->f0x138_16 >> 3) & 0x400);
    }
    if ((v4 >> 11) & 1) {
        v6 = v6 | 4;
    } else {
        v7 = (struct s_144fa4df0_1 *)sub_14134d000(this);
        if (v7 != NULL) {
            v6 = (uint8_t)sub_144fa4c80(v7, 4) == 0 ? v6 : v6 | 4;
        }
    }
    sub_1417af740(((struct class_1463b0020 *)(this->f0x88_64)), this, ((struct s_1400016d0_33 *)(this->f0x28_64)), ((struct s_14048a690_39 *)(((char *)((void *)this)) + 48)), this->f0x2238_64, (uint16_t)v6);
    return (void *)this->f0x88_64;
}
