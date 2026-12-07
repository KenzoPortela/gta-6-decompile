#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145efb150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140f601f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf40e0.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"

void sub_145efb150(struct s_145efb150_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_145efb150_32 *v6;
    struct s_145efb150_33 *v7;
    struct s_145efb150_34 *v8;
    struct s_145efb150_36 *v9, *v10, *v11;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v2 + v5);
        v7 = (struct s_145efb150_33 *)v6->f0xf8_64;
        if (v7 != NULL) {
            v8 = (struct s_145efb150_34 *)sub_144de6250(v7->f0x9c_32);
            if (v8 != NULL && v8->f0x10_64 == v4) {
                if ((uint8_t)a2 == 0) {
                    if ((v7->f0x34_8 & 1) == 0) {
                        v9 = (struct s_145efb150_36 *)v7->f0x38_64;
                        if (v9 != NULL) {
                            v9->f0x19_8 = v9->f0x19_8 | 0x10;
                        }
                    }
                } else if (*(uint8_t *)(sub_140f601f0(v6->f0x70_8) + 229) != 1) {
                    if ((v7->f0x34_8 & 1) != 0) {
                        v10 = (struct s_145efb150_36 *)v7->f0x38_64;
                        if (v10 != NULL) {
                            v10->f0x19_8 = v10->f0x19_8 & 0xef;
                        }
                    }
                } else {
                    v11 = (struct s_145efb150_36 *)v7->f0x38_64;
                    if (v11 != NULL) {
                        v11->f0x19_8 = v11->f0x19_8 | 0x10;
                    }
                    VCALL(v7, 60)(v7, 4, 0, 0);
                }
            }
        }
        v5 = v5 + 8;
        if (v3 == v5) break;
        a2 = (uint32_t)a2;
    }
    return;
}
