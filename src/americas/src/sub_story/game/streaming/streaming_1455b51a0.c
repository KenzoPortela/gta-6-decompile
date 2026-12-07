#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b51a0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"

void sub_1455b51a0(struct class_14633bdc0 *a1, struct s_1455b51a0_1 *a2)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    uint8_t v4, v6, v7, v8, v9, v10, v11, v12, v14, v15;
    uint32_t v13;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = *(ptr_u *)(v1 + ((uint64_t)v4 << 3) + 160);
        if (v5 != NULL && (*(uint8_t *)(v5 + 18) & 4) == 0) goto L_b3;
    }
    v6 = *(uint8_t *)(v1 + (v2 + 1) + 24);
    if (v6 != 30) {
        v5 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
        if (v5 != NULL && (*(uint8_t *)(v5 + 18) & 4) == 0) goto L_b3;
    }
    v7 = *(uint8_t *)(v3 + 26);
    if (v7 != 30) {
        v5 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
        if (v5 != NULL && (*(uint8_t *)(v5 + 18) & 4) == 0) goto L_b3;
    }
    v8 = *(uint8_t *)(v3 + 27);
    if (v8 != 30) {
        v5 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 160);
        if (v5 != NULL && (*(uint8_t *)(v5 + 18) & 4) == 0) goto L_b3;
    }
    v9 = *(uint8_t *)(v3 + 28);
    if (v9 != 30) {
        v5 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 160);
        if (v5 != NULL && (*(uint8_t *)(v5 + 18) & 4) == 0) goto L_b3;
    }
    v10 = *(uint8_t *)(v3 + 29);
    if (v10 == 30) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(v1 + ((uint64_t)v10 << 3) + 160);
        if (v5 != NULL) {
            if ((*(uint8_t *)(v5 + 18) & 4) != 0) {
                v5 = NULL;
            }
        }
    }
L_b3:
    v11 = *(uint8_t *)(v5 + 232);
    v12 = *(uint8_t *)(v5 + 152);
    if (__builtin_expect(!!((v11 & 0xf) == 0), 0)) {
        if (a1->f0x100_32 == v12) {
            v13 = 5;
            v14 = 1;
        } else {
            v13 = 5;
            a1->f0x100_32 = 0xffff;
            v14 = 0;
        }
    } else if ((((v11 & 6) == 0) | ((v11 & 0xf9) != 0)) == 0) {
        v15 = *(uint8_t *)(v5 + 164);
        if (a1->f0x100_32 == v12) {
            v13 = v15;
            v14 = v12 != v15;
        } else {
            v13 = v15;
            a1->f0x100_32 = 0xffff;
            v14 = 0;
        }
    } else {
        a1->f0x100_32 = v12;
        if (a1->f0x100_32 == v12) {
            v13 = v12;
            v14 = 0;
        } else {
            v13 = v12;
            a1->f0x100_32 = 0xffff;
            v14 = 0;
        }
    }
    a2->f0x0_32 = v13;
    a2->f0x4_8 = v14;
    return;
}
