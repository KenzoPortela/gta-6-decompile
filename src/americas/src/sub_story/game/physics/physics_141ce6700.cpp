#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141ce6700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"

int8_t class_146545240::vf37(uint32_t a2)
{
    uint64_t v1, v5, v6, v7, v11, v14, v16, v21;
    struct s_141ce6700_32 *v2;
    int32_t v3;
    struct s_141ce6700_33 *v4;
    uint32_t v8, v10, v12, v13, v15, v17, v18, v19;
    void *v9;
    struct s_1447f4a10_0 *v20;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_141ce6700_32 *)sub_144db7b80(*(uint32_u *)(v1 + 156));
    if (v2 != NULL && (v2->f0x2b0_8 & 0x20) != 0) {
        v3 = *(uint32_u *)&g_1492e14f8;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        if (v3 != 0) {
            v5 = (uint64_t)g_1492e1480;
            v6 = 0;
            v7 = (int64_t)v3 << 2;
            for (;;) {
                v8 = *(uint32_u *)v5;
                if (v6 == 0) {
                    if (v8 == 0x1ffff) {
                        v6 = v5;
                        goto continue_b17;
                    }
                    v9 = (void *)v4->f0x28_64;
                    v10 = v4->f0x30_32;
                    v11 = v8 & 0x1ffff;
                    v12 = *(uint32_u *)(((char *)(v9)) + (v11 << 2));
                    if ((~v12 & v10) != 0 || (v12 & 0x7fe0000) != (v8 & 0xfffe0000) || v4->f0x0_64 == 0) {
                        v6 = v5;
                        goto continue_b17;
                    }
                    v13 = v10;
                } else {
                    if (v8 == 0x1ffff) {
                        v14 = 0;
                        goto L_b11;
                    }
                    v9 = (void *)v4->f0x28_64;
                    v11 = v8 & 0x1ffff;
                    v13 = v4->f0x30_32;
                }
                v15 = *(uint32_u *)(((char *)(v9)) + (v11 << 2));
                if ((~v15 & v13) != 0) {
                    v14 = 0;
                } else if ((v15 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v14 = 0;
                } else {
                    v14 = (uint32_t)v11 * v4->f0x8_32 + v4->f0x0_64;
                }
            L_b11:
                if (v14 == v1) goto L_b22;
            continue_b17:
                v16 = v7 - 4;
                if (v7 != 4) {
                    v5 = v5 + 4;
                    v7 = v16;
                } else {
                    break;
                }
            }
            if (v3 == 30) {
                if (v6 == 0) {
                    return 1;
                }
                v17 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                *(uint32_u *)v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                goto L_b22;
            }
        }
        v18 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v19 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000;
        *(uint32_u *)&g_1492e14f8 = v3 + 1;
        *(uint32_u *)(g_1492e1480 + ((int64_t)v3 << 2)) = v19 | v18;
    }
L_b22:
    if (this->f0x22c_8 != 1) {
        return 0;
    }
    v16 = *(uint64_u *)&g_14a95dee0;
    if (*(uint8_t *)(v16 + 0x20e02) != 0) {
        return 0;
    }
    if (a2 == -1 || *(uint8_t *)&g_1492e1564 == 0) {
        return 1;
    }
    v16 = sub_144e98af0(this->f0x8_64);
    if (v16 == 0) {
        return 1;
    }
    v16 = sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(v16 + 368))));
    if (v16 == 0) {
        return 1;
    }
    v20 = ((struct s_140238170_36 *)(*(ptr_u *)(v16 + 120)));
    v21 = sub_145318170(v20, a2);
    v16 = sub_14048f6d0(*(uint32_u *)(v16 + 300), ((void *)(*(uint64_u *)(v16 + 304))), (uint32_t)v21);
    if ((uint8_t)v16 == 0) {
        return 1;
    }
    v16 = (int32_t)sub_1447f4a10(v20, (uint32_t)v21);
    if ((*(uint8_t *)(((char *)((void *)this)) + v16 + 704) & 1) == 0) {
        return 1;
    }
    return 0;
}
