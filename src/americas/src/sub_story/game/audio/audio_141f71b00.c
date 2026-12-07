#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f71b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_1411c2580.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141f71b00(struct s_141f71b00_0 *a1, struct s_141f71b00_1 *a2)
{
    void *v1, *v4, *v5;
    bool v2;
    uint32_t v3, v7, v11, v12, v15;
    uint64_t v6, v8, v9, v13;
    struct s_141f71b00_34 *v10;
    struct s_141f71b00_35 *v14;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1 + 64;
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1896) != 0;
    if (!v2) {
        sub_140004b40(v1);
    }
    v3 = a1->f0x64_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x68_64;
        v5 = v4;
        v6 = (uint64_t)v3 << 4;
        do {
            v7 = *(uint32_u *)v5;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) {
                v9 = 0;
            } else {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    v9 = 0;
                } else {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                    v12 = v10->f0x30_32;
                    v9 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v12) ^ v12)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64;
                }
            }
            if (v9 != (uint64_t)a2) goto continue_141f71bd6;
            v13 = (uint64_t)v5 - (uint64_t)v4;
            if ((v13 >> 35) & 1) break;
            *(uint32_u *)(v4 + (v13 & 0x7fffffff0) + 4) = 0x1ffff;
            if (v2) {
                return;
            }
            sub_144d9dab0(v1); return;
        continue_141f71bd6:
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (a2->f0x30_8 == 4) {
        v14 = (struct s_141f71b00_35 *)sub_1411c2580(a2->f0x9c_32);
        if (v14 != NULL) {
            if (v14->f0x10_32 != 0) {
                v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            }
        }
    }
    if (!v2) {
        sub_144d9dab0(v1); return;
    }
    return;
}
