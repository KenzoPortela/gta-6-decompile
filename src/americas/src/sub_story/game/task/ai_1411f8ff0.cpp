#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411f8ff0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/system/system_141937a70.h"
#include "americas/src/sub_story/game/control/control_1433fb960.h"
#include "americas/src/sub_story/game/script/script_144cc2000.h"

void class_146401850::vf1(uint32_t a2, struct s_1400554e0_0 *a3)
{
    uint8_t v1, v2;

    if (a2 != 3 || a3->f0x0_32 != 3) {
        return;
    }
    v1 = a3->f0x4_8;
    if (v1 == 254) {
        return;
    }
    if (this->f0x168_32 == 0) {
        v2 = this->f0x164_8;
        if (v1 != v2) {
            this->sub_1411f9050(v2);
        }
        this->f0x165_8 = v1;
        this->f0x168_32 = 3;
    }
    return;
}

void class_146401850::sub_1411f9050(int8_t a2)
{
    bool v1;
    struct s_1411f9050_32 *v2;
    void *v3;
    uint64_t v4;

    if (a2 == -2) {
        return;
    }
    v1 = a2 == 0;
    v2 = (struct s_1411f9050_32 *)sub_1419389d0(((void *)(this->f0x8_64)), (uint8_t)a2, 3);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x50_64;
        if (v3 != NULL) {
            v4 = sub_144cc2000(v3);
            if (v4 != 0) {
                sub_1433fc040(((struct s_1408d8770_0 *)(((char *)((void *)this)) + 240)), v4, (uint64_t)v1 * 3); return;
            }
        }
    }
    return;
}
