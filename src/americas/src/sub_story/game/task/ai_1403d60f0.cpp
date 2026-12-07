#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d60f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/script/script_140810bb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void class_146208150::sub_1403d60f0()
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v10, v15, v16, v22, v26, v28, v31, v33, v35;
    uint32_t v4, v11, v12, v14, v17, v18, v20, v23, v27, v30, v34;
    void *v6, *v19, *v21, *v24, *v25, *v29;
    bool v13, v36;
    uint8_t v32;
    uint32_t local_34;

    v1 = this->f0x60_64;
    v2 = v1 % *(uint32_u *)&g_1476d5cd4 * 88;
    v3 = v2 + (uint64_t)g_1476d5cdc;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return;
    }
    v5 = v2 + (uint64_t)g_1476d5ce0;
    v6 = *(ptr_u *)v5;
    v7 = 0;
    for (;;) {
        v8 = v7 << 3;
        if (*(uint64_u *)(((char *)(v6)) + v8) == v1) break;
        v7 = v7 + 1;
        if (v4 == v7) {
            return;
        }
    }
    v9 = v2 + (uint64_t)g_1476d5cf0;
    v10 = v7 << 2;
    v11 = *(uint32_u *)(*(uint64_u *)v9 + v10);
    v12 = v11 & 0x3fffff;
    v13 = v12 != 0x3fffff;
    v14 = v13 ? v12 : 0xffffffff;
    v15 = ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_1476d5cc0 + (v14 >> 3)) >> (v14 & 7)) & 1 ? v14 * *(uint32_u *)&g_1476d5ca0 + *(uint64_u *)&g_1476d5c98 : 0;
    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_34, v11);
    sub_140810bb0(local_34);
    v16 = v2 + (uint64_t)g_1476d5cec;
    v17 = *(uint32_u *)v16 - 1;
    if (v17 == (uint32_t)v7) {
        v18 = v7;
    } else {
        v19 = *(ptr_u *)v9;
        *(uint32_u *)(((char *)(v19)) + v10) = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v17 << 2));
        v18 = *(uint32_u *)v16 - 1;
    }
    *(uint32_u *)v16 = v18;
    v20 = *(uint32_u *)v3 - 1;
    if (v20 != (uint32_t)v7) {
        v21 = *(ptr_u *)v5;
        *(uint64_u *)(((char *)(v21)) + v8) = *(uint64_u *)(((char *)(v21)) + ((uint64_t)v20 << 3));
        v7 = *(uint32_u *)v3 - 1;
    }
    *(uint32_u *)v3 = v7;
    v22 = v2 + (uint64_t)g_1476d5cfc;
    v23 = *(uint32_u *)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)(g_1476d5d00 + v2);
        v25 = v24;
        v26 = (uint64_t)v23 << 2;
        while ((v27 = *(uint32_u *)v25 & 0x3fffff, (uint8_t)(v27 == 0x3fffff ? (uint32_t)(v12 == 0x3fffff) : (uint32_t)((v12 == v27) & v13)) == 0)) {
            if (v26 == 4) goto L_b17;
            v25 = ((char *)(v25)) + 4;
            v26 = v26 - 4;
        }
        v28 = v23 - 1;
        v29 = ((char *)(v24)) + (v28 << 2);
        if (v29 != v25) {
            *(uint32_u *)v25 = *(uint32_u *)v29;
            v28 = *(uint32_u *)v22 - 1;
        }
        *(uint32_u *)v22 = v28;
    }
L_b17:
    if (v15 == 0) {
        this->f0x5c_32 = 0x3fffff;
        return;
    }
    v30 = (v15 - *(uint64_u *)&g_1476d5c98) / *(uint32_u *)&g_1476d5ca0;
    v31 = *(uint64_u *)&g_1476d5cc0 + (v30 >> 3);
    v32 = atomic_and8(v31, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v30 & 7)));
    v33 = *(uint64_u *)&g_1476d5cb8;
    v34 = atomic_add32((uint64_t)&g_1476d5ca8, 0xffffffff);
    for (;;) {
        *(uint32_u *)(*(uint64_u *)&g_1476d5c98 + *(uint32_u *)&g_1476d5ca0 * v30) = v33;
        v35 = atomic_cas64((uint64_t)&g_1476d5cb8, v33, ((v33 & 0xffffffff00000000) | v30) + 0x100000000);
        v36 = v33 == v35;
        if (v33 != v35) {
            v33 = v36 ? v33 : v35;
        } else {
            break;
        }
    }
    if (*(uint64_u *)&g_1476d5cb0 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(&g_1476d5c98, v15, 0, 0x100000000);
    }
    this->f0x5c_32 = 0x3fffff;
    return;
}
