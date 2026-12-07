#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a3cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"

void sub_1455a3cb0(uint32_t a1, struct s_1455a3cb0_1 *a2)
{
    uint32_t v1, v9, v10, v13, v14, v17, v18, v21, v24, v25, v28, v31;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v19, v20, v22, v23, v26, v27, v29, v30, v32,
        v33;

    a2->f0x4_32 = 0;
    v1 = a1 & 0xffff0000;
    v2 = a1 - 1;
    v3 = v1 + (uint64_t)v2;
    v4 = sub_144e53110((uint32_t)(v3 - 0x10000));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v6 = *(uint64_u *)v4;
        a2->f0x4_32 = 1;
        a2->f0x8_64 = v6;
        v5 = 1;
    }
    v7 = sub_144e53110(v1 | v2);
    if (v7 != 0) {
        v8 = *(uint64_u *)v7;
        v9 = v5 + 1;
        a2->f0x4_32 = v9;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v8;
        v5 = v9;
    }
    v10 = v1 - 0x10000;
    v11 = sub_144e53110((uint32_t)(v3 + 0x10000));
    if (v11 != 0) {
        v12 = *(uint64_u *)v11;
        v13 = v5 + 1;
        a2->f0x4_32 = v13;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v12;
        v5 = v13;
    }
    v14 = (uint16_t)a1;
    v15 = sub_144e53110(v10 | v14);
    if (v15 != 0) {
        v16 = *(uint64_u *)v15;
        v17 = v5 + 1;
        a2->f0x4_32 = v17;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v16;
        v5 = v17;
    }
    v18 = v1 + 0x10000;
    v19 = sub_144e53110(a1);
    if (v19 != 0) {
        v20 = *(uint64_u *)v19;
        v21 = v5 + 1;
        a2->f0x4_32 = v21;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v20;
        v5 = v21;
    }
    v22 = sub_144e53110(v14 | v18);
    if (v22 != 0) {
        v23 = *(uint64_u *)v22;
        v24 = v5 + 1;
        a2->f0x4_32 = v24;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v23;
        v5 = v24;
    }
    v25 = (uint16_t)(a1 + 1);
    v26 = sub_144e53110(v10 | v25);
    if (v26 != 0) {
        v27 = *(uint64_u *)v26;
        v28 = v5 + 1;
        a2->f0x4_32 = v28;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v27;
        v5 = v28;
    }
    v29 = sub_144e53110(v1 | v25);
    if (v29 != 0) {
        v30 = *(uint64_u *)v29;
        v31 = v5 + 1;
        a2->f0x4_32 = v31;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v30;
        v5 = v31;
    }
    v32 = sub_144e53110(v18 | v25);
    if (v32 != 0) {
        v33 = *(uint64_u *)v32;
        a2->f0x4_32 = v5 + 1;
        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v33;
    }
    return;
}
