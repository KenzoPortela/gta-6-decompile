#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/physics/physics_140654090.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

int32_t sub_140653e50(struct s_140653e50_0 *a1, struct s_140653e50_1 *a2)
{
    uint64_t v1, v4, v7, v8, v12, v17, v20, v23, v29;
    uint16_t v2, v15, v18, v33;
    struct s_140653e50_32 *v3;
    struct s_140653e50_33 *v5;
    bool v6, v22, v30;
    uint8_t v9, v13, v26, v31, v34;
    struct s_140653e50_35 *v10;
    struct s_140653e50_36 *v11;
    uint32_t v14, v32;
    int64_t v16;
    struct s_140653e50_37 *v19;
    struct s_140653e50_38 *v21;
    struct s_140653e50_40 *v24, *v27, *v28;
    void *v25;

    if ((a1->f0x15_8 & 0x40) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_140654090(a1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((int32_t)a1->f0x24_32 < 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(uint16_u *)a1->f0x28_64;
    v3 = (struct s_140653e50_32 *)sub_145033d30();
    v4 = *(uint64_u *)(v3->f0x8_64 + v2 * v3->f0x14_32 + 56);
    v5 = (struct s_140653e50_33 *)sub_14507deb0(v4);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v7 = v5->f0x20_64;
    }
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v4 >> 16)) {
        v9 = 255;
    } else {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) {
            v9 = 255;
        } else {
            v11 = (struct s_140653e50_36 *)v10->f0x20_64;
            if (v11 == NULL) {
                v9 = 255;
            } else if ((v11->f0x26e_8 & 2) != 0) {
                v12 = sub_145022fb0(v11, v4);
                v9 = v12;
                if ((uint8_t)v12 == 255) {
                    v9 = 255;
                }
            } else {
                v9 = 255;
            }
        }
    }
    if (v6) {
        v13 = 0;
    } else if (a2 != NULL) {
        v14 = v5->f0x10_32;
        v15 = *(uint16_u *)(a2->f0x8_64 + ((uint64_t)(uint16_t)v14 << 1));
        if (v15 >= (uint16_t)a2->f0x14_32) {
            v13 = 0;
        } else if (*(uint32_u *)(a2->f0x18_64 + ((uint64_t)v15 << 2)) == v14) {
            v13 = 1;
        } else {
            v13 = 0;
        }
    } else {
        v13 = 1;
    }
    if ((int32_t)a1->f0x24_32 < 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v16 = 1;
    v17 = 0;
    for (;;) {
        v18 = *(uint16_u *)(a1->f0x28_64 + (v16 << 1));
        v19 = (struct s_140653e50_37 *)sub_145033d30();
        v20 = *(uint64_u *)(v19->f0x8_64 + v18 * v19->f0x14_32 + 56);
        v21 = (struct s_140653e50_38 *)sub_14507deb0(v20);
        v22 = v21 == NULL;
        if (v22) {
            v23 = 0;
        } else {
            v23 = v21->f0x20_64;
        }
        v24 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v25 = (void *)v24 + ((uint32_t)(uint16_t)v20 << 4);
        if (*(uint16_u *)(v25 + 8) != (uint16_t)(v20 >> 16)) {
            v26 = 255;
        } else {
            v27 = *(ptr_u *)v25;
            if (v27 == NULL) {
                v26 = 255;
            } else {
                v28 = (struct s_140653e50_40 *)v27->f0x20_64;
                if (v28 == NULL) {
                    v26 = 255;
                } else if ((v28->f0x26e_8 & 2) != 0) {
                    v29 = sub_145022fb0(v28, v20);
                    v26 = v29;
                    if ((uint8_t)v29 == 255) {
                        v26 = 255;
                    }
                } else {
                    v26 = 255;
                }
            }
        }
        v30 = v23 != v7;
        v31 = v9 != v26;
        if (v22) goto continue_b25;
        if (a2 != NULL) {
            v32 = v21->f0x10_32;
            v33 = *(uint16_u *)(a2->f0x8_64 + ((uint64_t)(uint16_t)v32 << 1));
            if (v33 >= (uint16_t)a2->f0x14_32) goto continue_b25;
            if (*(uint32_u *)(a2->f0x18_64 + ((uint64_t)v33 << 2)) != v32) goto continue_b25;
        }
        v13 = 1;
    continue_b25:
        v16 = v16 + 1;
        v34 = (uint8_t)v17 | (v30 | v31);
        if (v16 < (int32_t)a1->f0x24_32) {
            v17 = (v17 & 0xffffffffffffff00) | v34;
        } else {
            break;
        }
    }
    v1 = (v17 & 0xffffffffffffff00) | (v34 & v13);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
