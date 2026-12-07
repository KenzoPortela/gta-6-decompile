#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416eae90.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5c0.h"

int32_t sub_1416eae90(struct s_1416eaeb0_0 *a1, uint64_t a2)
{
    uint8_t local_5[1];
    uint8_t local_4[4];

    return sub_1416eaeb0(a1, a2, local_5, local_4);
}

int32_t sub_1416eaeb0(struct s_1416eaeb0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    void *v1;
    uint64_t v2, v3, v6, v8;
    struct s_1416eaeb0_32 *v4;
    uint16_t v5, v9, v10;
    int16_t v7;
    uint32_t v11, v13;
    uint8_t v12;

    if (a1->f0x2c4_32 == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = 0;
    for (;;) {
        v3 = v2 * 1344;
        v4 = (struct s_1416eaeb0_32 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v3 + 56), v1);
        if (v4 == NULL) goto continue_b8;
        v5 = *(uint16_u *)(a1->f0x2c8_64 + v3 + 180);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v6 = sub_140193d70(v4, a2, 1);
        if (v5 != (uint16_t)v6) {
            v7 = *(uint16_u *)(a1->f0x2c8_64 + v3 + 176);
            if (v7 == -1) goto continue_b8;
            v8 = *(uint64_u *)(v4->f0x1a8_64 + 32) + (int64_t)v7 * 112;
            v9 = *(uint16_u *)(v8 + 26);
            v10 = *(uint16_u *)(v8 + 32);
            if (v9 >= v10) goto continue_b8;
            v11 = v9;
            for (;;) {
                if ((uint16_t)v11 == (uint16_t)sub_140193d70(v4, a2, 1)) {
                    v12 = 0;
                    goto L_b13;
                }
                v13 = v11 + 1;
                if (v10 == (uint16_t)v13) goto continue_b8;
                v11 = v13;
            }
        }
        v12 = 1;
    L_b13:
        *(uint8_t *)a3 = v12;
        *(uint32_u *)a4 = v2;
        return rbp;
    continue_b8:
        v2 = v2 + 1;
        if (v2 >= a1->f0x2c4_32) {
            rbp = 0;
            return rbp;
        }
    }
}
