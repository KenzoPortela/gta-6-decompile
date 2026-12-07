#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442eccf0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442ece40.h"

uint64_t class_1465d5a80__vf1(uint64_t a1, struct s_1442eccf0_1 *a2, struct s_1442eccf0_2 *a3)
{
    struct s_1442eccf0_32 *v1;
    struct s_1442eccf0_33 *v2;
    uint32_t v3, v9, v13;
    void *v4, *v7, *v10, *v11, *v14, *v18;
    uint64_t v5, v6, v15, v16, v17;
    struct s_1442eccf0_34 *v8;
    struct s_1442eccf0_35 *v12;

    v1 = (struct s_1442eccf0_32 *)a2->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1442eccf0_32 *)a2->f0x38_64;
        if (v1 == NULL) goto L_b8;
    }
    v2 = (struct s_1442eccf0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x287804cb)   != 0) goto L_b20;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442eccf0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
L_b8:
    v8 = (struct s_1442eccf0_34 *)a2->f0x30_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return (uint64_t)v8;
    }
    v9 = v8->f0x4_32;
    if (v9 == 0) {
        return (uint64_t)v8;
    }
    v10 = (void *)v8->f0x8_64;
    v11 = v10 + ((uint64_t)v9 << 3);
    for (;;) {
        v12 = *(ptr_u *)v10;
        do {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b17;
            v14 = (void *)v12->f0x10_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v7 = *(ptr_u *)(v14 + v16);
                if (v7 != NULL) {
                    v8 = (struct s_1442eccf0_34 *)VCALL(v7, 0)(v7, 0x287804cb);
                    if ((uint8_t)(uint64_t)v8 != 0) goto L_b20;
                }
                v16 = v16 + 8;
            } while (v15 != v16);
        continue_b17:
            v12 = (struct s_1442eccf0_35 *)v12->f0x28_64;
        } while (v12 != NULL);
        v10 = v10 + 8;
        if (v10 == v11) {
            return (uint64_t)v8;
        }
    }
L_b20:
    v17 = a3->f0x60_64;
    v18 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    if (v17 != 0) {
        ((fn_t)v17)(v18);
    }
    if (v18 != NULL) {
        *(ptr_u *)v18 = v7;
    }
    a3->f0x58_64 = (uint64_t)sub_1401167b0;
    a3->f0x50_64 = (uint64_t)sub_1442ece40;
    a3->f0x60_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_1442ece40;
}
