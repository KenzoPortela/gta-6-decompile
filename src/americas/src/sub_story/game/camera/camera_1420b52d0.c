#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420b52d0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"

void sub_1420b52d0(struct class_1465ae1d0 *a1)
{
    void *v1, *v2;
    uint8_t v3, v4, v7, v10;
    uint32_t v5, v6, v11;
    uint64_t v8, v9;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)a1->f0x290_64;
    v2 = (void *)a1->f0x298_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)v2 + 96), &local_48);
        v3 = local_48 != 0;
    }
    v4 = a1->f0x3f8_8;
    if (v2 != v1) {
        if (v1 != NULL) {
            v5 = *(uint32_u *)(*(uint64_u *)v1 + 96);
            sub_140019da0(v5, &local_48);
            v6 = local_48;
            if (((v3 ^ 1) | (v6 == 0)) == 0) {
                sub_140019da0(*(uint32_u *)(*(uint64_u *)v2 + 96), &local_48);
                sub_140019da0(v5, &local_34);
                if (local_48 == local_34) {
                    return;
                }
                v7 = 32;
            } else {
                v7 = (v4 & 0x20) >> 5;
                v4 = v6 != 0;
            }
            if ((v4 & v7) != 0) {
                sub_140019da0(v5, &local_38);
                sub_140b2c820(local_38, 14);
            }
        }
        if (v3 == 0 || (a1->f0x3f8_8 & 0x40) == 0) {
            return;
        }
        v8 = (uint64_t)local_3c;
        v9 = *(uint32_u *)(*(uint64_u *)a1->f0x298_64 + 96);
    } else {
        v10 = v4 & 0x40;
        if (((v3 ^ 1) | (v10 >> 6 == (uint8_t)((v4 >> 5) & 1))) != 0) {
            return;
        }
        v11 = *(uint32_u *)(*(uint64_u *)v2 + 96);
        if (v10 == 0) {
            sub_140019da0(v11, &local_44);
            sub_140b2c820(local_44, 14); return;
        }
        v8 = (uint64_t)local_40;
        v9 = v11;
    }
    sub_140019da0(v9, v8);
    sub_140b2cb00(*(uint32_u *)v8, 14, 0, 1.0f, 0);
    return;
}
