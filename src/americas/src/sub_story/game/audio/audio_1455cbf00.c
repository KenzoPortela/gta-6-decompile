#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbf00.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"

void sub_1455cbf00(struct s_1455cbf00_0 *a1)
{
    struct s_1455cbf00_32 *v1, *v5;
    struct s_1455cbf00_33 *v2, *v4, *v8;
    struct s_1455cbf00_34 *v3, *v6;
    struct s_1455cbf00_35 *v7;

    v1 = (struct s_1455cbf00_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x70_32 == 2), 0)) {
        if (v1->f0x6c_8 == 1) {
            v2 = (struct s_1455cbf00_33 *)v1->f0x78_64;
            v3 = (struct s_1455cbf00_34 *)v2->f0x8_64;
            if ((uint32_t)sub_144fb9860(v2->f0xb4_16) == 0) {
                v4 = *(ptr_u *)(a1->f0x8_64 + 120);
                VCALL(v4, 4)(v4);
                v3->f0x70_32 = 1;
                v1->f0x70_32 = 0;
                v1->f0x10_64 = v3->f0x10_64;
                if (v3->f0x6c_8 == 1) {
                    v3->f0x10_64 = 0;
                }
            }
        }
    }
    v5 = (struct s_1455cbf00_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v5->f0x70_32 == 2 && v5->f0x6c_8 == 0), 0)) {
        v6 = *(ptr_u *)(v5->f0x78_64 + 8);
        v7 = (struct s_1455cbf00_35 *)v6->f0x78_64;
        if (v7 != NULL) {
            if ((uint32_t)sub_144fb9860(v7->f0xb4_16) == 0) {
                v8 = *(ptr_u *)(a1->f0x8_64 + 120);
                VCALL(v8, 4)(v8);
                v5->f0x70_32 = 0;
                v6->f0x70_32 = 1;
                v6->f0x10_64 = 0;
                v5->f0x78_64 = 0;
                v6->f0x78_64 = 0;
            }
        }
    }
    return;
}
