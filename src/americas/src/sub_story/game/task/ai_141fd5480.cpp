#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd5480.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t class_146354460::vf5()
{
    uint32_t v1, v2;
    struct s_1406b8d70_0 *v3;
    uint64_t v4, v5, v15, v16, v17, v19;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v18;
    struct s_141fd5480_34 *v14;

    if (this->f0x3d8_32 != 1) {
        return 0;
    }
    v1 = this->f0x34_32;
    if (v1 <= 1) {
        return 0;
    }
    v2 = *(uint32_u *)(this->f0x38_64 + 156);
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 107) != 0) {
            return 0;
        }
    }
    v4 = sub_144d9fa40(v2);
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 == 30) {
        v8 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v8 != 30) {
            v9 = v8;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v9 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v9 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v9 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) goto L_b9;
                        v9 = v13;
                    }
                }
            }
        }
    } else {
        v9 = v7;
    }
    v14 = ((struct s_1400bf940_16 *)(*(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160)));
    if (v14 != NULL && v14->f0x58_32 == 2) {
        return 0;
    }
L_b9:
    v15 = (uint64_t)v1 - 2;
    v16 = 0;
    for (;;) {
        v17 = sub_1404f8660(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)this)) + (v16 << 3) + 64))));
        v18 = (uint32_t)v17 == 0;
        v19 = v16 + 1;
        if ((v18 & (v15 != v16)) == 0) {
            return v18;
        }
        v16 = v19;
    }
}
