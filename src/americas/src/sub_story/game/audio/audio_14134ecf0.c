#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134ecf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_14134ecf0(uint64_t a1, uint64_t a2, struct s_14134ecf0_2 *a3, uint64_t a4)
{
    struct s_14134ecf0_32 *v1;
    struct s_14134ecf0_35 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_14134ecf0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_14134ed70(*(uint64_u *)(v1->f0x88_64 + 56), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140a86af0(&local_10);
        return;
    }
    v2 = (struct s_14134ecf0_35 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140a86af0(local_28);
    sub_140a86af0(&local_10);
    return;
}

void sub_14134ed70(struct s_14134ed70_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (a1 != NULL) {
        v1 = (void *)a1 + ((uint64_t)a1->f0x6d_8 << 2);
        v2 = VCALL(v1, 1)(v1);
        v3 = v2 == 0 ? v2 : v2 - 56;
        v4 = *(uint64_u *)(v3 + 16);
        if (v4 == 0) {
            v4 = *(uint64_u *)(v3 + 8);
        }
        v5 = ((uint8_t)v4 & 1) == 0 ? v4 : v4 - 1;
        if (v5 != 0) {
            if (*(int32_u *)(*(uint64_u *)(v5 + 40) + 144) >= 31) {
                if (*(uint64_u *)a2 == v5) {
                    return;
                }
                v6 = v5 + 8;
                *(uint32_u *)v6 = (*(uint32_u *)v6 + 1) & 0x8fffffff;
                goto L_b7;
            }
        }
    }
    if (*(uint64_u *)a2 == 0) {
        return;
    }
    v5 = 0;
L_b7:
    sub_140a86af0(a2);
    *(uint64_u *)a2 = v5;
    return;
}
