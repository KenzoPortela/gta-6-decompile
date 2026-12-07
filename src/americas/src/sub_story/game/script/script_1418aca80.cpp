#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418aca80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_1414dc6a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_1463a3d40::vf2(void *a2)
{
    struct class_146600350 *v1;
    uint64_t v2, v5, v7;
    struct s_1418aca80_32 *v3;
    uint32_t v4;
    void *v6;
    int32_t v8;
    uint8_t local_130[264];

    v1 = (struct class_146600350 *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        memcpy(local_130, a2, 264);
        if (this->f0x18_16 == 0) {
            v2 = sub_14519fae0(v1, ((struct s_1400704c0_1 *)(local_130)));
            return v2;
        }
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 8));
        v4 = 0;
        do {
            v5 = (uint64_t)v4 << 4;
            v6 = *(ptr_u *)(v3->f0x8_64 + v5 + 8);
            v7 = VCALL(v6, 2)(v6);
            sub_144ed0120(local_130, *(uint32_u *)(v3->f0x8_64 + v5), ((void *)(v7)));
            v8 = v4 + 1;
            if (v8 < v3->f0x10_16) {
                v4 = v8;
            } else {
                v4 = 0;
                v3 = NULL;
            }
        } while (((v3 != NULL) | (v4 != 0)) != 0);
        v1 = (struct class_146600350 *)this->f0x28_64;
        v2 = sub_14519fae0(v1, ((struct s_1400704c0_1 *)(local_130)));
    }
    return v2;
}
