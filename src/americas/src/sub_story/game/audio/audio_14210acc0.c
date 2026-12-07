#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14210acc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t sub_14210acc0(struct class_14665a4f0 *a1, void *a2)
{
    struct class_14665a4f0 *v1;
    struct s_14210acc0_32 *v2;
    struct s_14210acc0_33 *v3;
    uint32_t v4, v10, v11, v12, v16;
    struct s_14210acc0_38 *v5;
    struct s_14210acc0_39 *v6;
    uint64_t v7, v9;
    struct s_14210acc0_35 *v8;
    void *v13, *v14;
    struct s_14210acc0_36 *v15;

    v1 = a1;
    for (;;) {
        v1 = (struct class_14665a4f0 *)v1->f0x18_64;
        if (v1 != NULL) goto continue_14210acdf;
    L_b4:
        v2 = (struct s_14210acc0_32 *)a1->f0x10_64;
        v3 = (struct s_14210acc0_33 *)sub_1451e6790(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1403d1e90(v3->f0x10_64, a2) != 0) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
        }
        v4 = 0;
        for (;;) {
            if (v4 >= (uint32_t)sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2)) break;
            v5 = (struct s_14210acc0_38 *)sub_141088f90(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2, v4);
            if (v5 == NULL || (void *)v5 == v2) goto continue_14210ae2e;
            v6 = (struct s_14210acc0_39 *)sub_1451e6790(v5->f0x9c_32);
            if (v6 != NULL) {
                if ((uint8_t)sub_1403d1e90(v6->f0x10_64, a2) != 0) {
                    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                }
            }
        continue_14210ae2e:
            v4 = v4 + 1;
        }
        v7 = sub_140af88a0(v2);
        if (v7 == 0) {
            return 0;
        }
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = 32;
        do {
            v10 = *(uint32_u *)(v7 + v9);
            if (v10 == 0x1ffff) goto continue_14210adb6;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v8->f0x30_32) != 0) goto continue_14210adb6;
            if ((v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_14210adb6;
            v13 = (void *)v8->f0x0_64;
            if (v13 == NULL) goto continue_14210adb6;
            v14 = v13 + v11 * v8->f0x8_32;
            if (v14 == v2) goto continue_14210adb6;
            v15 = (struct s_14210acc0_36 *)sub_1451e6790(*(uint32_u *)(v14 + 156));
            if (v15 != NULL) {
                if ((uint8_t)sub_1403d1e90(v15->f0x10_64, a2) != 0) {
                    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                }
            }
        continue_14210adb6:
            v9 = v9 + 192;
        } while (v9 != 3872);
        return 0;
    continue_14210acdf:
        if ((v1->f0xd0_32 & 0x7ff) == 402) {
            if (v1->f0x1b0_8 == 0) goto L_b4;
            v16 = 1793;
            break;
        }
    }
    return v16;
}
