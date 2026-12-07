#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_144da61a0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

int32_t sub_140035d70(struct s_140035d70_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v9, v12;
    void *v2, *v6, *v7, *v10, *v11, *v13, *v14, *v17;
    struct s_140035d70_32 *v4;
    struct s_140035d70_33 *v15;
    struct s_140035d70_34 *v16;

    v1 = a1->f0x1b1a0_32;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    if (v1 == 0) {
        v3 = 1;
        v4 = (void *)a1 + 160 + ((uint64_t)v3 << 4) - 16;
        *(uint64_u *)v4 = 2;
    } else {
        v4 = (void *)a1 + 160 + ((uint64_t)v1 << 4) - 16;
        if (*(uint32_u *)v4 != 2) {
            v5 = v1 + 1;
            if (v5 < 257) {
                v3 = v5;
            } else {
                sub_144da61a0(a1);
                v6 = (void *)a1 - 360;
                if ((*(uint32_u *)*(uint64_u *)v6 & 0xc000000) != 0) {
                    v3 = 1;
                } else if ((uint8_t)sub_144f25d00(v2) != 0) {
                    v7 = *(ptr_u *)v6;
                    while ((*(uint32_u *)v7 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v7, 0, 1);
                    }
                    sub_1456a4940(v2, __noarg, __noarg);
                    v3 = 1;
                } else {
                    v3 = 1;
                }
            }
            v4 = (void *)a1 + 160 + ((uint64_t)v3 << 4) - 16;
            *(uint64_u *)v4 = 2;
        } else {
            v3 = v1;
        }
    }
    v8 = a1->f0x1b1ac_32 + 1;
    if (v8 < 1025) {
        v9 = v8;
    } else {
        sub_144da61a0(a1);
        v10 = (void *)a1 - 360;
        if ((*(uint32_u *)*(uint64_u *)v10 & 0xc000000) == 0) {
            if ((uint8_t)sub_144f25d00(v2) != 0) {
                v11 = *(ptr_u *)v10;
                while ((*(uint32_u *)v11 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v11, 0, 1);
                }
                sub_1456a4940(v2, __noarg, __noarg);
            }
        }
        a1->f0xa0_64 = 2;
        v4 = (void *)a1 + 160;
        v9 = 1;
        v3 = 1;
    }
    v12 = v4->f0x4_32;
    v13 = (void *)a1 + (uint64_t)v9 * 40;
    v14 = v13 + 0x11178;
    v4->f0x4_32 = v12 + 1;
    if (v12 == 0) {
        v4->f0x8_64 = (uint64_t)v14;
    }
    v15 = *(ptr_u *)a2;
    v16 = (struct s_140035d70_34 *)v15->f0x28_64;
    *(uint32_u *)v14 = *(uint32_u *)v15->f0x0_64;
    *(uint32_u *)(v13 + 0x1117c) = *(uint32_u *)v15->f0x8_64;
    *(uint32_u *)(v13 + 0x11180) = *(uint32_u *)v15->f0x10_64;
    *(uint32_u *)(v13 + 0x11184) = *(uint32_u *)v15->f0x18_64;
    *(uint64_u *)(v13 + 0x11188) = *(uint64_u *)(*(uint64_u *)v15->f0x20_64 + 32);
    *(uint64_u *)(v13 + 0x11190) = 0;
    *(uint64_u *)(v13 + 0x11198) = 0xffffffffffffffff;
    v16->f0x1b1b0_64 = (uint64_t)v14;
    a1->f0x1b1ac_32 = v9;
    a1->f0x1b1a0_32 = v3;
    v17 = (void *)((uint64_t)a1 + 0xfffffffffffedd24);
    *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
    return v3;
}
