#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa2790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1f50.h"
#include "americas/src/sub_story/game/script/script_142aa23a0.h"
#include "americas/src/sub_story/game/script/script_142aa2750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_14631f220::vf4(struct s_140188290_32 *a2, struct s_142aa2790_2 *a3)
{
    struct s_140a60be0_0 *v1;
    void *v2;
    struct s_140e810f0_0 *v3;
    struct s_140e12630_0 *v4;
    uint64_t v5, v6;
    uint8_t local_208[228];
    uint8_t local_e8[142];

    v1 = (struct s_140a60be0_0 *)sub_142aa1f50(((void *)(a2->f0x38_64)), a2->f0x40_16, ((struct s_140001440_32 *)(a3->f0x10_64)));
    v2 = (void *)sub_1416cf710(a2);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142aa23a0(((void *)(a2->f0x38_64)), a2->f0x40_16, ((struct s_140001440_32 *)(a3->f0x10_64)), v2) == 0) {
        return 0;
    }
    v3 = (struct s_140e810f0_0 *)sub_140a60af0(v1, 0);
    if (v3 == NULL) {
        return 0;
    }
    sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, v2, v1, 0, 0);
    this->f0x10_32 = 1;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_8 = v2 != v1;
    this->f0x29_8 = v2 == v1;
    this->f0x2a_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_208)));
    *(uint32_u *)&local_e8[16] = a3->f0x18_32;
    *(uint32_u *)&local_e8[64] = 100;
    *(uint8_t *)&local_e8[141] = 0;
    sub_1403da4b0(v3, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_208)));
    v4 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v4 != NULL) {
        if ((uint32_t)sub_1403da470(v4) != 2) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            if (*(uint16_u *)&local_208[226] != 0) {
                v5 = *(uint64_u *)&local_208[216];
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v6 = *(uint64_u *)&local_208[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return 0;
}
