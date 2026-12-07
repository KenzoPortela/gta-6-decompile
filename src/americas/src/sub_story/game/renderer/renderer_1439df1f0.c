#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"

int8_t sub_1439df1f0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v7, v10, v11;
    uint8_t v2;
    struct s_1439df1f0_32 *v3;
    uint64_t v4, v6, v8;
    struct s_1439df1f0_33 *v5;
    struct s_1439df1f0_34 *v9;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1439df1f0_32 *)&g_14a226bf0;
        v4 = 1;
        v2 = 1;
        for (;;) {
            v5 = (struct s_1439df1f0_33 *)v3->f0x0_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x4_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) {
                    v6 = 0;
                } else {
                    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                    if (v9 == NULL) {
                        v6 = 0;
                    } else {
                        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                        v11 = v9->f0x30_32;
                        v6 = (((v7 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
                    }
                }
            }
            if (v6 == a1 && (a2 >> (v3->f0xfc_32 & 0x1f)) & 1) {
                return v2 & 1;
            }
            v2 = v4 < v1;
            if (v4 != v1) {
                v3 = (void *)v3 + 656;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}
