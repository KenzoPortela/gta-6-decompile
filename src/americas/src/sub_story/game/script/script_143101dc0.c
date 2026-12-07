#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143101dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143101dc0(void *a1, struct s_143101dc0_1 *a2)
{
    struct s_143101dc0_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v17, v21, v22, v26, v27;
    uint32_t v3, v8, v15, v16, v20;
    void *v4, *v5, *v11, *v12, *v19, *v23, *v24, *v25, *v28, *v29;
    struct s_143101dc0_33 *v9;
    int32_t v10;
    struct s_143101dc0_34 *v18;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if ((~a2->f0x3da_8 & 0x60) == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = *(ptr_u *)&g_14a922f30;
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = a2->f0x60_64;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) break;
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v18 = (struct s_143101dc0_34 *)sub_1401ec9a0(v9->f0x10_64);
    v19 = (void *)v18->f0x8_64;
    v20 = v18->f0x4_32;
    if (a2->f0x1dc_32 - 7 > 1) {
        if (v20 != 0) {
            v21 = (uint64_t)v20 << 2;
            v22 = 0;
            do {
                if (*(uint32_u *)(v19 + v22) != 0x92891d6e) goto continue_143101f2d;
                v23 = (void *)sub_144d9c140(4, 4);
                if (v23 == NULL) {
                    *(uint32_u *)a1 = *(uint32_u *)v23;
                    sub_144d9c130(v23); return;
                }
                v24 = (void *)&g_1463e2778;
                *(uint32_u *)v23 = *(uint32_u *)v24;
                *(uint32_u *)a1 = *(uint32_u *)v23;
                sub_144d9c130(v23); return;
            continue_143101f2d:
                v22 = v22 + 4;
            } while (v21 != v22);
        }
        v23 = (void *)sub_144d9c140(4, 4);
        if (v23 != NULL) {
            v25 = (void *)&g_1463e277c;
            *(uint32_u *)v23 = *(uint32_u *)v25;
            *(uint32_u *)a1 = *(uint32_u *)v23;
            sub_144d9c130(v23); return;
        }
    } else {
        if (v20 != 0) {
            v26 = (uint64_t)v20 << 2;
            v27 = 0;
            do {
                if (*(uint32_u *)(v19 + v27) != 0x92891d6e) goto continue_143101ede;
                v23 = (void *)sub_144d9c140(4, 4);
                if (v23 == NULL) {
                    *(uint32_u *)a1 = *(uint32_u *)v23;
                    sub_144d9c130(v23); return;
                }
                v28 = (void *)&g_1463e2780;
                *(uint32_u *)v23 = *(uint32_u *)v28;
                *(uint32_u *)a1 = *(uint32_u *)v23;
                sub_144d9c130(v23); return;
            continue_143101ede:
                v27 = v27 + 4;
            } while (v26 != v27);
        }
        v23 = (void *)sub_144d9c140(4, 4);
        if (v23 != NULL) {
            v29 = (void *)&g_1463e2784;
            *(uint32_u *)v23 = *(uint32_u *)v29;
            *(uint32_u *)a1 = *(uint32_u *)v23;
            sub_144d9c130(v23); return;
        }
    }
    v23 = NULL;
    *(uint32_u *)a1 = *(uint32_u *)v23;
    sub_144d9c130(v23); return;
}
