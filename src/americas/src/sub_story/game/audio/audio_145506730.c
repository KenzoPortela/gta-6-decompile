#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145506730.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409eae50.h"
#include "americas/src/sub_story/game/audio/audio_141244dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/network/network_1420947e0.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

void sub_145506730(struct s_145506730_0 *a1)
{
    uint64_t v1, v3, v14, v22, v23, v27;
    struct s_145506730_32 *v2;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v24, v28;
    struct s_145506730_33 *v5;
    void *v13, *v15, *v16, *v26;
    uint8_t v25;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = *(uint32_u *)(v1 + 156);
    v5 = *(ptr_u *)&g_14a9e8898;
    local_6c = v2->f0x68_32;
    local_60 = v1;
    if (sub_144e681d0(v4) == 0) {
    } else {
        v6 = *(uint32_u *)&g_1492e1420;
        local_68 = (uint64_t)a1;
        sub_141244dc0(&local_44, v4, v6);
        sub_141244dc0(&local_48, v4, *(uint32_u *)&g_1492e1424);
        sub_141244dc0(&local_4c, v4, *(uint32_u *)&g_1492e1430);
        sub_141244dc0(&local_50, v4, *(uint32_u *)&g_1492e1434);
        sub_141244dc0(&local_54, v4, *(uint32_u *)&g_1492e143c);
        v7 = local_44;
        v8 = local_4c;
        v9 = local_48;
        v10 = local_50;
        v11 = local_54;
        if ((v8 | v10 | (v7 | v9) | v11) != 0) {
            v12 = v5->f0x50_32;
            v13 = (void *)v5->f0x58_64;
            if (v12 == 0) {
                v14 = 0;
            } else {
                v15 = v13;
                v14 = 0;
                while (*(uint32_u *)v15 == 0) {
                    v14 = v14 + 1;
                    if (v12 == v14) goto L_14550683f;
                    v15 = v15 + 56;
                }
            }
            if ((uint32_t)v14 != v12) {
                for (;;) {
                    v16 = v13 + (uint64_t)(uint32_t)v14 * 56;
                    if (*(uint64_u *)(v16 + 16) == v3 && v7 == *(uint32_u *)(v16 + 24) && v9 == *(uint32_u *)(v16 + 28) && *(uint32_u *)(v16 + 36) == 0 && *(uint32_u *)(v16 + 32) == 0 && v8 == *(uint32_u *)(v16 + 40) && v10 == *(uint32_u *)(v16 + 44) && *(uint32_u *)(v16 + 48) == 0 && v11 == *(uint32_u *)(v16 + 52)) {
                        v17 = *(uint32_u *)v16;
                        a1 = (struct s_145506730_0 *)local_68;
                        if (v17 == 0) goto L_b9;
                        v18 = v12;
                        v19 = v17;
                        goto L_b24;
                    }
                    for (;;) {
                        v20 = (uint32_t)v14 + 1;
                        if (v20 >= v12) {
                            if (v20 == v12) goto L_14550683f;
                            v14 = v20;
                        } else {
                            if (*(uint32_u *)(v13 + (uint64_t)v20 * 56) != 0) break;
                            v14 = v20;
                        }
                    }
                    v14 = v20;
                }
            }
        }
    L_14550683f:
        a1 = (struct s_145506730_0 *)local_68;
    }
L_b9:
    v18 = v5->f0x50_32;
    v19 = local_6c;
L_b24:
    if (v18 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    if (v19 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    v21 = v18 - 1;
    v22 = v5->f0x58_64;
    v23 = v21 & v19;
    v24 = *(uint32_u *)(v22 + v23 * 56);
    v25 = v24 != 0;
    if (v24 != 0 && v24 != v19) {
        v26 = (void *)(v22 + 56);
        for (;;) {
            v23 = ((uint32_t)((v23 * 56 + (uint64_t)v26 - v22) >> 3) * 0xb6db6db7) & v21;
            v27 = v23 * 56;
            v28 = *(uint32_u *)(v22 + v27);
            v25 = v28 != 0;
            if (v28 == 0 || v28 == v19) break;
        }
    }
    if (v25 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    if (a1->f0x10_32 == v19) {
        return;
    }
    if (a1->f0x18_32 != -1) {
        sub_1409eae50(local_60);
    }
    a1->f0x10_32 = v19;
    sub_141244e40(a1); return;
}
