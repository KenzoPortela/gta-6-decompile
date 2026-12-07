#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9eef0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_140f9ecf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f9eef0(struct s_140f9eef0_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x454_32;
    if (v2 != a1->f0x450_32) {
        v3 = v2;
        v4 = (void *)a1->f0x458_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x454_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x458_64;
            if (v6 != 1) {
                if (v6 != 2) {
                    memcpy(v4, v7, (uint64_t)v6 << 3);
                } else {
                    *(uint128_u *)v4 = *(uint128_u *)v7;
                }
            } else {
                *(uint64_u *)v4 = *(uint64_u *)v7;
            }
        }
        v8 = a1->f0x458_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x458_64 = (uint64_t)v4;
        a1->f0x450_32 = v5;
        v3 = a1->f0x454_32;
    }
    a1->f0x454_32 = v3 + 1;
    if (v4 != NULL) {
        sub_140092750(v4 + ((uint64_t)(uint32_t)v3 << 3), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}
