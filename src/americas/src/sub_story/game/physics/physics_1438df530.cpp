#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438df530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_14153cbf0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"

void class_146535930::vf135(uint32_t a2)
{
    struct s_1438df530_32 *v1;
    void *v2;
    struct s_1438df530_33 *v3;
    uint16_t v4, v7, v9, v12, v16, v17, v21;
    int16_t v5, v10;
    struct s_1438df530_34 *v6;
    struct s_1438df530_35 *v8;
    struct s_1438df530_36 *v11;
    uint64_t v13, v14, v19;
    struct s_1438df530_37 *v15;
    struct s_1438df530_39 *v18;
    struct s_1438df530_40 *v20;
    struct s_1438df530_38 *v22;
    uint8_t local_50[18];

    v1 = (struct s_1438df530_32 *)this->f0x48_64;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
        v2 = (void *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            VCALL(v2, 18)(v2, this, a2);
        }
    }
    if (this->f0x132_16 == 0xffff && this->f0x134_16 == 0xffff && this->f0x136_16 == 0xffff) {
        return;
    }
    v3 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    v4 = this->f0x132_16;
    if (v4 != 0xffff) {
        v5 = v4;
        for (;;) {
            v6 = ((struct s_1438df530_34 *)(*(ptr_u *)(v3->f0x20bb0_64 + ((uint64_t)(uint32_t)v5 << 4))));
            v7 = v6->f0x28_16;
            if (v6->f0x16_8 == 0 && (v6->f0x14_8 & 0x1f) != 17) {
                v8 = (struct s_1438df530_35 *)sub_145353ce0(v6->f0x18_64);
                if ((void *)v8 == this) {
                    v8 = (struct s_1438df530_35 *)sub_140472c10(v6->f0x20_64);
                }
                if (v8 != NULL && v8->f0x156_8 == 2) {
                    *(uint64_u *)local_50 = 0;
                    *(uint64_u *)&local_50[8] = 0xffffffff00000000;
                    *(uint16_u *)&local_50[16] = 15;
                    sub_1402b4400(v8, local_50);
                }
            }
            if (v7 == 0xffff) break;
            v5 = v7;
        }
    }
    v9 = this->f0x134_16;
    if (v9 != 0xffff) {
        v10 = v9;
        for (;;) {
            v11 = ((struct s_14153cbf0_43 *)(*(ptr_u *)(v3->f0x20bb0_64 + ((uint64_t)(uint32_t)v10 << 4))));
            v12 = v11->f0x2a_16;
            if (v11->f0x16_8 == 0) {
                v13 = v11->f0x18_64;
                v14 = v11->f0x20_64;
                if ((uint32_t)v13 != (uint32_t)v14 && (v11->f0x14_8 & 0x1f) != 17) {
                    v15 = (struct s_1438df530_37 *)sub_145353ce0(v13);
                    if ((void *)v15 == this) {
                        v15 = (struct s_1438df530_37 *)sub_140472c10(v14);
                    }
                    if (v15 != NULL && v15->f0x156_8 == 2) {
                        *(uint64_u *)local_50 = 0;
                        *(uint64_u *)&local_50[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_50[16] = 15;
                        sub_1402b4400(v15, local_50);
                    }
                }
            }
            if (v12 == 0xffff) break;
            v10 = v12;
        }
    }
    v16 = this->f0x136_16;
    if (v16 == 0xffff) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10))); return;
    }
    v17 = v16;
    do {
        v18 = (struct s_1438df530_39 *)sub_145033d30();
        v19 = v18->f0x8_64 + v17 * v18->f0x14_32;
        v20 = ((struct s_1438df530_40 *)(*(ptr_u *)(v19 + 48)));
        v21 = *(uint16_u *)(v19 + 72);
        if (v20->f0x16_8 != 0 || (v20->f0x14_8 & 0x1f) == 17) goto continue_b39;
        v22 = (struct s_1438df530_38 *)sub_145353ce0(v20->f0x18_64);
        if ((void *)v22 == this) {
            v22 = (struct s_1438df530_38 *)sub_140472c10(v20->f0x20_64);
        }
        if (v22 != NULL && v22->f0x156_8 == 2) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0xffffffff00000000;
            *(uint16_u *)&local_50[16] = 15;
            sub_1402b4400(v22, local_50);
        }
    continue_b39:
        v17 = v21;
    } while (v17 != 0xffff);
    sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10))); return;
}
