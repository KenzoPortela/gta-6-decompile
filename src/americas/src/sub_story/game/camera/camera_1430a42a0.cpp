#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430a42a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/peds/peds_142007220.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_1463c2af0::vf29()
{
    struct s_1430a42a0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1430a42a0_33 *v7;
    struct s_14093d2e0_0 *v20;
    uint32_t v21;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1430a42a0_32 *)this->f0x10_64;
    v2 = sub_144d9fa40(v1->f0x9c_32);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
        v3 = v6;
        v7 = ((struct s_140675b60_34 *)(*(ptr_u *)(v2 + (v3 << 3) + 160)));
    } else {
        v8 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v8 != 30) {
            v9 = v8;
            v3 = v9;
            v7 = ((struct s_140675b60_34 *)(*(ptr_u *)(v2 + (v3 << 3) + 160)));
        } else {
            v10 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v10 != 30) {
                v11 = v10;
                v3 = v11;
                v7 = ((struct s_140675b60_34 *)(*(ptr_u *)(v2 + (v3 << 3) + 160)));
            } else {
                v12 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v12 != 30) {
                    v13 = v12;
                    v3 = v13;
                    v7 = ((struct s_140675b60_34 *)(*(ptr_u *)(v2 + (v3 << 3) + 160)));
                } else {
                    v14 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v14 != 30) {
                        v15 = v14;
                        v3 = v15;
                        v7 = ((struct s_140675b60_34 *)(*(ptr_u *)(v2 + (v3 << 3) + 160)));
                    } else {
                        v16 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v16 != 30) {
                            v17 = v16;
                            v3 = v17;
                            v7 = ((struct s_140675b60_34 *)(*(ptr_u *)(v2 + (v3 << 3) + 160)));
                        } else {
                            v7 = NULL;
                        }
                    }
                }
            }
        }
    }
    v18 = v7->f0x119_8;
    v19 = v18;
    if ((v18 & 0x10) == 0) {
        if (v7->f0x116_8 == 0) {
            v19 = v18 | v7->f0x11a_8;
        }
        if ((v19 & 8) != 0) {
            sub_145268890(this, v7->f0x10c_32);
        }
    }
    v20 = (struct s_14093d2e0_0 *)this->f0x4e0_64;
    if (v20 != NULL) {
        sub_14093d2e0(v20);
    }
    this->vt->vf151(this, ((char *)((void *)this)) + 1064);
    sub_140f1e9f0(v1);
    if ((uint8_t)sub_144ead890(v1) == 0) {
        if ((uint8_t)sub_144eada10(v1) == 0) goto L_b18;
    }
    sub_142007220(v1);
L_b18:
    if (this->f0x290_64 == 0) {
        v21 = 1;
    } else {
        this->f0x420_32 = 0;
        this->vt->vf176(this);
        v21 = 0;
    }
    sub_144ecf9b0();
    return v21;
}
