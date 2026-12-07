#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14581d670(struct class_1463bf710 *a1, struct s_141a8bed0_0 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_19;

    sub_144ecf9d0(a1);
    local_19 = 0;
    sub_14581d6e0(a2, (void *)a1 + 340, &local_19);
    v1 = a1->f0x148_16;
    v2 = local_19;
    if ((uint8_t)((v1 & 0x40) >> 6) != v2) {
        a1->f0x148_16 = ((uint32_t)v2 << 6) | (v1 & 0xffffffbf);
    }
    sub_144ecf9b0(); return;
}

void sub_14581d6e0(struct s_141a8bed0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v7, v8;
    uint64_t v2, v4;
    struct s_141316830_0 *v5;
    struct s_14581d6e0_32 *v6;

    *(uint8_t *)a3 = 0;
    v1 = *(uint32_u *)(a2 + 4);
    if (v1 == 0) {
        sub_141a8bed0(a1, a3); return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2 + (v2 << 2) + 8);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                if ((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0) {
                    v5 = (struct s_141316830_0 *)((uint32_t)v4 * v6->f0x8_32 + v6->f0x0_64);
                } else {
                    v5 = NULL;
                }
            }
        }
        if ((uint8_t)sub_141316830(v5) == 0) {
            return;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    sub_141a8bed0(a1, a3); return;
}
