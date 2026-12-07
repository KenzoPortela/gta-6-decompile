#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14360f290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_141a15c20.h"
#include "americas/src/sub_story/game/network/network_141a15d00.h"
#include "americas/src/sub_story/game/task/ai_14360f130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

uint64_t class_146479540::vf9(struct s_14360f290_1 *a2)
{
    uint32_t v1, v9, v10;
    void *v2;
    uint64_t v3, v4, v11;
    struct s_14360f290_32 *v5;
    struct s_14360f290_33 *v6;
    struct s_144f01450_0 *v7;
    struct s_14360f290_34 *v8;
    uint8_t local_46[2];
    uint32_t local_44;

    for (;;) {
        v1 = a2->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   == 0) goto continue_b5;
            v6 = (struct s_14360f290_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v5->f0x20_64)), 0);
            if (v6 == NULL) {
                return 0;
            }
            v7 = (struct s_144f01450_0 *)sub_144f013e0(v6->f0x9c_32);
            if (v7 == NULL) {
                return 0;
            }
            sub_140133280(local_46, 1, 1);
            v8 = (struct s_14360f290_34 *)sub_144f01450(v7);
            if (v8 != NULL) {
                v9 = v8->f0x1250_32;
                if (v9 != 0) {
                    v10 = v8->f0x125c_32;
                    sub_140133500(*(uint8_t *)local_46, *(uint8_t *)&local_46[1]);
                    sub_141a15d00(&local_44, v6->f0x9c_32, v9, v10);
                    v11 = this->vt->vf10(this, local_44);
                    return v11;
                }
            }
            sub_140133500(*(uint8_t *)local_46, *(uint8_t *)&local_46[1]);
            return 0;
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b6:
        a2 = (struct s_14360f290_1 *)a2->f0x28_64;
        if (a2 == NULL) {
            v11 = 0;
            break;
        }
    }
    return v11;
}
