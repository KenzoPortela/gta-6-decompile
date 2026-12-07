#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445578a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"

void sub_1445578a0(struct s_1445578a0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1445578a0_33 *v2;
    struct s_1445578a0_32 *v3;
    uint16_t v4;
    struct s_14503e140_0 *v5, *v12;
    struct s_1445578a0_34 *v6;
    v256_t v7, v9, v11;
    void *v8, *v10;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_1445578a0_32 *)sub_14503e0d0(v1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0xa_16;
            if ((v4 >> 11) & 1) {
                v2 = (struct s_1445578a0_33 *)sub_14503e140((void *)v3 + 64, 5);
            } else {
                v2 = NULL;
            }
            if ((v4 >> 12) & 1) {
                v5 = (void *)v3 + 64;
                v6 = (struct s_1445578a0_34 *)sub_14503e140(v5, 6);
                goto L_b10;
            }
        }
    }
L_b8:
    v6 = NULL;
    for (;;) {
    L_b10:
        a1 = (struct s_1445578a0_0 *)a1->f0x30_64;
        if (a1 == NULL || (v2 != NULL && v6 != NULL)) {
            if (v2 == NULL || v6 == NULL) {
                v7 = *(v256_u *)&g_149e2ffb0;
                *(v256_u *)(a2 + 32) = *(v256_u *)&g_149e2ffd0;
                *(v256_u *)a2 = v7;
            } else {
                v8 = (void *)v2->f0x8_64;
                v9 = *(v256_u *)(v8 + 16);
                *(v256_u *)&local_98[16] = *(v256_u *)(v8 + 32);
                *(v256_u *)local_98 = v9;
                v10 = (void *)v6->f0x8_64;
                v11 = *(v256_u *)(v10 + 16);
                *(v256_u *)&local_68[32] = *(v256_u *)(v10 + 48);
                *(v256_u *)local_68 = v11;
                sub_145183cc0(a2, local_68, local_98);
            }
            return;
        }
        if (v2 == NULL) {
            if ((*(uint8_t *)(sub_14503e0d0(a1->f0x28_64) + 11) & 8) != 0) {
                v2 = (struct s_1445578a0_33 *)sub_14503e140(sub_14503e0d0(a1->f0x28_64) + 64, 5);
            } else {
                v2 = NULL;
            }
        }
        if (v6 != NULL) continue;
        if ((*(uint8_t *)(sub_14503e0d0(a1->f0x28_64) + 11) & 0x10) == 0) goto L_b8;
        v12 = (struct s_14503e140_0 *)(sub_14503e0d0(a1->f0x28_64) + 64);
        v6 = (struct s_1445578a0_34 *)sub_14503e140(v12, 6);
    }
}
