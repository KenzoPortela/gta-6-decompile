#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8b70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_14639b1f0::vf6()
{
    uint8_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    uint8_t local_120[258];

    v1 = this->f0x19_8;
    v2 = v1;
    if (sub_144e25a00(((struct class_146568df0 *)(this->f0x10_64))) != 0) {
        v3 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, ((void *)(v3)));
        v4 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(sub_144e25a00(((struct class_146568df0 *)(this->f0x10_64))))), ((struct s_1400704c0_1 *)(local_120)));
        this->f0x19_8 = v4;
        if (__builtin_expect(!!(v1 != v4), 0)) {
            this->vt->vf57__purecall(this, this->f0x18_8);
            v2 = this->f0x19_8;
        }
    }
    v5 = (void *)this->f0x8_64;
    if (((v5 != NULL) & v2) != 1) {
        v6 = 0;
    } else {
        v6 = VCALL(v5, 6)(v5);
    }
    return v6;
}
