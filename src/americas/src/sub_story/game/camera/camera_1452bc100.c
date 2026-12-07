#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bc100.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"

uint64_t sub_1452bc100(struct s_1452bc100_0 *a1)
{
    struct s_1452bc100_32 *v1;
    uint32_t v2, v14, v18, v19, v20;
    void *v3, *v5, *v13, *v15, *v17;
    uint64_t v4, v16;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_50[40];

    v1 = (struct s_1452bc100_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x296_8 & 2) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1452bc100_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144ef63d0(local_50, v1);
    v2 = *(uint32_u *)(sub_144ef6450(*(uint16_u *)((void *)v1 + 348)) + 204);
    v1 = (struct s_1452bc100_32 *)sub_140c80120(a1->f0x20_64, a1->f0xf8_16, v2, local_50);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)sub_144d9fa40(a1->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v5 = v3 + v4;
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(v5 + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        if (v12 == 30) {
                            return (uint64_t)v3;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
    if (v13 == NULL) {
        return (uint64_t)v3;
    }
    v14 = *(uint32_u *)((void *)v1 + 8);
    v15 = *(ptr_u *)((void *)v1 + 16);
    if (v14 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        while (*(uint32_u *)(v15 + (v16 << 3)) == 0) {
            v16 = v16 + 1;
            if (v14 == v16) {
                return (uint64_t)v3;
            }
        }
    }
    if ((uint32_t)v16 == v14) {
        return (uint64_t)v3;
    }
    v17 = v13 + 168;
    v18 = *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v16 << 3));
    for (;;) {
        v1 = (struct s_1452bc100_32 *)sub_144f82240(v17, (uint64_t)v18 | 0x833288fb00000000, *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v16 << 3) + 4), 0);
        for (;;) {
            v19 = (uint32_t)v16 + 1;
            if (v19 >= v14) {
                if (v19 == v14) {
                    return (uint64_t)v1;
                }
                v16 = v19;
            } else {
                v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 3));
                if (v20 != 0) break;
                v16 = v19;
                v1 = (struct s_1452bc100_32 *)(uint64_t)v20;
            }
        }
        v16 = v19;
        v18 = v20;
    }
}
