#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f52c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_1420f52c0(struct class_146627820 *a1)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1420f52c0_32 *v4;
    uint32_t v5, v6, v7;

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    if (a1->f0x274c_32 != 0) {
        v2 = 0;
        for (;;) {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a1->f0x2750_64 + v3);
            v5 = v4->f0x54_32;
            if (v5 != 5) {
                if (v5 != 4) {
                    v6 = v5;
                } else {
                    if ((uint8_t)sub_1451cca70(v4->f0x50_16) != 0) goto L_1420f5343;
                    v6 = v4->f0x54_32;
                }
                if ((v6 - 2 > 3 || v4->f0x62_8 == 0) && *(uint32_u *)(*(uint64_u *)(a1->f0x2750_64 + v3) + 84) != 6) {
                    v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    break;
                }
            }
        L_1420f5343:
            v2 = v2 + 1;
            if (v2 >= a1->f0x274c_32) {
                v7 = 0;
                break;
            }
        }
    } else {
        v7 = 0;
    }
    sub_144d9dab0(v1);
    return v7;
}
