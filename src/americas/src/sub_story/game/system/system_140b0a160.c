#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/text/text_1452685a0.h"

void sub_140b0a160(void)
{
    sub_140b0a170(*(uint64_u *)&g_14aae3b18); return;
}

void sub_140b0a170(struct class_14639a458 *a1)
{
    uint64_t v1, v2, v4, v5, v8, v9;
    void *v3, *v6, *v7, *v10, *v11;
    uint64_t local_38;
    uint8_t local_30[8];

    if (a1->f0x30_8 == 1) {
        if (a1->f0x1d6_8 == 0) {
            if ((uint8_t)sub_1452685a0() != 0) {
                sub_142f590a0(a1);
            }
        }
    }
    sub_140644b10(local_30, 2);
    sub_145206a00(&local_38, 0);
    v1 = sub_1409d3e70(0x372d147c, 0);
    sub_1409d3e70(0xd727dfcf, 0);
    if (a1->f0x138_32 == 0) {
        sub_140644920(local_30);
        return;
    }
    v2 = local_38;
    v3 = (void *)a1 + 352;
    if ((uint8_t)v1 == 0) {
        v4 = 0;
        for (;;) {
            v5 = (uint64_t)a1 + (v4 << 3) + 56;
            v6 = *(ptr_u *)v5;
            VCALL(v6, 8)(v6, v3, v2, a1->f0x220_32);
            v7 = *(ptr_u *)v5;
            VCALL(v7, 2)(v7);
            v4 = v4 + 1;
            if (v4 >= a1->f0x138_32) {
                sub_140644920(local_30);
                return;
            }
        }
    } else {
        v8 = 0;
    }
    do {
        v9 = (uint64_t)a1 + (v8 << 3) + 56;
        v10 = *(ptr_u *)v9;
        VCALL(v10, 8)(v10, v3, v2, a1->f0x220_32);
        v11 = *(ptr_u *)v9;
        VCALL(v11, 2)(v11);
        v8 = v8 + 1;
    } while (v8 < a1->f0x138_32);
    sub_140644920(local_30);
    return;
}
