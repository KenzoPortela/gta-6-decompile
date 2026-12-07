#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t class_14646fb50::vf63(uint8_t a2)
{
    uint32_t v1;
    struct s_140048420_32 *v2;
    void *v3, *v10, *v11;
    uint64_t v4, v5, v6, v7, v12, v13, v14, v15;
    struct s_140048420_33 *v8;
    uint16_t v9;

    v1 = (uint32_t)a2 & 1;
    if (v1 == 0) {
        if ((a2 & 2) == 0 || this->f0x28_64 == 0) {
            return v1;
        }
        return ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(2);
    }
    if ((uint8_t)((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(1) == 0) {
        return 0;
    }
    v2 = (struct s_140048420_32 *)this->f0x20_64;
    v3 = (void *)sub_144e91330(v2);
    v4 = VCALL(v3, 8)(v3, 0);
    sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v4);
    v5 = VCALL(v3, 8)(v3, 1);
    sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v5);
    v6 = VCALL(v3, 8)(v3, 2);
    sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v6);
    v7 = VCALL(v3, 8)(v3, 3);
    sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v7);
    v8 = (struct s_140048420_33 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (v8 != NULL) {
        v9 = v8->f0xd8_16;
        v10 = (void *)v8->f0x18_64;
        if (((v10 == NULL) | (v9 == 0xffff)) == 0) {
            v11 = ((char *)(v10)) + (uint64_t)v9 * 272;
            v12 = VCALL(v11, 8)(v11, 0);
            sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v12);
            v13 = VCALL(v11, 8)(v11, 1);
            sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v13);
            v14 = VCALL(v11, 8)(v11, 2);
            sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v14);
            v15 = VCALL(v11, 8)(v11, 3);
            sub_144f40880(((struct class_1462e68f0 *)(this)), (uint32_t)v15);
        }
    }
    this->f0x35_8 = this->f0x35_8 | 4;
    if ((a2 & 2) == 0 || this->f0x28_64 == 0) {
        return v1;
    }
    return ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(2);
}
