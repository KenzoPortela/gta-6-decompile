#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d18620.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

int32_t sub_144d18620(struct s_144d18620_0 *a1, struct s_144d18620_1 *a2, uint32_t a3)
{
    uint64_t r9;
    struct s_1417f5300_0 *v1;
    void *v2, *v6;
    uint64_t v3, v7;
    struct s_144d18620_34 *v4;
    bool v5;
    uint32_t v8, v9, v10, v11, v12, v13;
    uint8_t local_71;
    uint8_t local_70[48];

    v1 = (void *)a1 + 64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 576);
    sub_141848cd0(v1, local_70);
    if (a3 != 0 && *(uint8_t *)local_70 != 0) {
        *(ptr_u *)&local_70[32] = v1;
        *(ptr_u *)&local_70[40] = (void *)a1 + 88;
        v3 = a3;
        for (;;) {
            *(uint32_u *)local_70 = 0;
            *(uint64_u *)&local_70[8] = 0;
            sub_1417f5300(v1, &local_71, v2, r9, local_70);
            if (local_71 != 1) break;
            v4 = *(ptr_u *)&local_70[16];
            v5 = v4 == NULL;
            if (!v5) {
                v4->f0x18_32 = v4->f0x18_32 + 1;
            }
            sub_1458d7230(*(uint64_u *)&local_70[40], a1->f0x70_64, a1->f0x60_64 + 1);
            v6 = (void *)a1->f0x58_64;
            v7 = a1->f0x60_64;
            if (v5) {
                *(uint64_u *)(v6 + (v7 << 3) - 8) = 0;
            } else {
                v8 = v4->f0x18_32;
                *(ptr_u *)(v6 + (v7 << 3) - 8) = v4;
                if (v8 == 0) {
                    sub_140d0a190(v4, __noarg);
                }
            }
            v9 = *(uint32_u *)local_70;
            v1 = *(ptr_u *)&local_70[32];
            if ((v9 & 0x1e) < 10) goto continue_b14;
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_70);
            } else {
                sub_145282af0(local_70);
            }
        continue_b14:
            if (v3 == 1) goto L_b20;
            r9 = r9 + 32;
            v3 = v3 - 1;
        }
        v10 = *(uint32_u *)local_70;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(local_70);
            } else {
                sub_145282af0(local_70);
            }
        }
    }
L_b20:
    v11 = a2->f0x0_32;
    v12 = a1->f0x60_64;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    v13 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v13;
    a2->f0x10_32 = v12;
    return v13;
}
