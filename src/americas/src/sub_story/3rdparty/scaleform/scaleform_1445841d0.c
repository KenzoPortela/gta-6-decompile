#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445841d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1445841d0(struct s_1445841d0_0 *a1, struct s_1445841d0_1 *a2)
{
    struct s_1445841d0_32 *v1, *v5, *v6;
    struct s_1445841d0_33 *v2;
    struct s_1445841d0_35 *v3, *v7;
    uint64_t v4, v8;

    v1 = (struct s_1445841d0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1445841d0_33 *)v1->f0x10_64;
    }
    sub_1404333d0(*(uint64_u *)(v2->f0x78_64 + 88));
    v3 = (struct s_1445841d0_35 *)a2->f0x10_64;
    v4 = a2->f0x18_64;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != NULL)) == 1), 1)) {
        v3->f0x18_64 = v4;
        *(uint64_u *)(a2->f0x18_64 + 16) = a2->f0x10_64;
        *(uint128_u *)&a2->f0x10_64 = 0;
    }
    sub_1404333e0(v2->f0x78_64 + 56);
    v5 = (struct s_1445841d0_32 *)a1->f0x78_64;
    if (v5 != NULL) {
        sub_14503e5b0(v5);
    }
    v6 = (struct s_1445841d0_32 *)a2->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    a2->f0x28_64 = (uint64_t)v5;
    sub_1404333d0(*(uint64_u *)(a1->f0x78_64 + 88));
    v7 = (struct s_1445841d0_35 *)a2->f0x10_64;
    v8 = a2->f0x18_64;
    if (__builtin_expect(!!(((v8 != 0) & (v7 != NULL)) == 1), 1)) {
        v7->f0x18_64 = v8;
        *(uint64_u *)(a2->f0x18_64 + 16) = a2->f0x10_64;
        *(uint128_u *)&a2->f0x10_64 = 0;
    }
    a2->f0x10_64 = a1->f0xb0_64;
    a2->f0x18_64 = (uint64_t)a1 + 160;
    *(ptr_u *)(a1->f0xb0_64 + 24) = a2;
    a1->f0xb0_64 = (uint64_t)a2;
    sub_1404333e0(a1->f0x78_64 + 56); return;
}
