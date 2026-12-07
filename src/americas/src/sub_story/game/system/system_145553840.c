#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145553840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_141e01270.h"
#include "americas/src/sub_story/game/scene/scene_141e3e020.h"
#include "americas/src/sub_story/game/scene/scene_141e3e870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46000.h"
#include "americas/src/sub_story/game/vfx/vfx_145c460c0.h"

void sub_145553840(struct s_145553840_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v15, v16, v17, v18, v21, v26;
    void *v2, *v10, *v14, *v19, *v20, *v23, *v24, *v25;
    uint64_t v6, v7, v8, v9, v13, v22;

    sub_140004b40(&g_1478b11b8);
    v1 = a1->f0x370_32;
    v2 = (void *)a1->f0x378_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = v2 + v9;
            v11 = *(uint32_u *)(v10 + 68);
            if (v11 != 0) {
                if ((uint8_t)sub_144db7770(v11) != 0) {
                    v12 = a1->f0x394_32;
                    if (v12 != a1->f0x390_32) {
                        v13 = v12;
                    } else {
                        sub_140054850((void *)a1 + 912, (v12 < 2 ? 1 : v12 >> 1) + v12);
                        v13 = a1->f0x394_32;
                    }
                    v14 = (void *)a1->f0x398_64;
                    a1->f0x394_32 = v13 + 1;
                    *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = *(uint32_u *)v10;
                }
            }
            if (v4 == v3) {
                v15 = v3;
            } else {
                v15 = v4 + 1;
                for (;;) {
                    if (v15 >= v3) {
                        if (v15 == v3) {
                            v15 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 1296 + (v15 & 0xf)))) break;
                    v15 = v15 + 1;
                }
            }
            v9 = (uint64_t)(v15 >> 4) * 1296 + (v15 & 0xf) * 80 + 16;
            if (v9 == v8) break;
            v4 = v15;
        }
    }
    v16 = a1->f0x384_32;
    v17 = a1->f0x394_32;
    if ((v16 | v17) == 0) {
        sub_144d9dab0(&g_1478b11b8); return;
    }
    if (v17 == 0) {
        v18 = v16;
    } else {
        v19 = (void *)a1->f0x398_64;
        do {
            v20 = (void *)a1->f0x378_64;
            v21 = (uint32_t)sub_145c46000(a1->f0x370_32, v20, *(uint32_u *)v19);
            if (v21 == -1) goto continue_b24;
            sub_141e3e020(a1, v20 + (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf) * 80 + 32);
            v22 = sub_145c46000(a1->f0x370_32, a1->f0x378_64, *(uint32_u *)v19);
            if ((uint32_t)v22 != -1) {
                sub_145c460c0((void *)a1 + 880, (uint32_t)v22);
            }
        continue_b24:
            v19 = v19 + 4;
        } while ((uint64_t)v19 != ((uint64_t)a1->f0x394_32 << 2) + a1->f0x398_64);
        v18 = a1->f0x384_32;
    }
    a1->f0x394_32 = 0;
    if (v18 == 0) {
        a1->f0x384_32 = 0;
        sub_144d9dab0(&g_1478b11b8); return;
    }
    v23 = (void *)a1->f0x388_64;
    v24 = v23;
    do {
        v25 = (void *)a1->f0x378_64;
        v26 = (uint32_t)sub_145c46000(a1->f0x370_32, v25, *(uint32_u *)v23);
        if (v26 != -1) {
            sub_141e3e870(a1, v25 + (uint64_t)(v26 >> 4) * 1296 + (v26 & 0xf) * 80 + 32);
            v18 = a1->f0x384_32;
            v24 = (void *)a1->f0x388_64;
        }
        v23 = v23 + 4;
    } while ((uint64_t)v23 != (uint64_t)v24 + ((uint64_t)v18 << 2));
    a1->f0x384_32 = 0;
    sub_144d9dab0(&g_1478b11b8); return;
}
