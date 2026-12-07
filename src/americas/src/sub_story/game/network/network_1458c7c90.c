#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458c7c90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1458c7c90(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v7, *v8;
    struct s_1458c7c90_32 *v4, *v6;
    int32_t v5;
    uint8_t local_1038[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if ((int64_t)v1 > 32) {
        sub_1441fafe0(local_1038, v1 - (v1 >> 1));
        sub_1441fcdc0(a1, a2, v1, *(uint64_u *)local_1038, *(uint64_u *)&local_1038[8]);
        if (*(uint64_u *)&local_1038[8] >= 513) {
            sub_14101b450(*(uint64_u *)local_1038);
        }
    } else {
        v2 = a1 + 8;
        if (((v2 == a2) | (a1 == a2)) != 0) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = *(ptr_u *)(v3 + 8);
            v5 = v4->f0x8_32;
            if (v5 >= *(int32_u *)(*(uint64_u *)a1 + 8)) {
                v6 = *(ptr_u *)(v2 - 8);
                v7 = v2;
                while (v5 < (int32_t)v6->f0x8_32) {
                    *(ptr_u *)v7 = v6;
                    v6 = *(ptr_u *)(v7 - 16);
                    v7 = v7 - 8;
                }
            } else {
                sub_140301860(a1, v2, v3 + 16);
                v7 = a1;
            }
            v8 = v2 + 8;
            *(ptr_u *)v7 = v4;
            if (v8 == a2) break;
            v3 = v2;
            v2 = v8;
        }
    }
    return;
}
