#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d159c0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe190.h"
#include "americas/src/sub_story/game/renderer/renderer_142750b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb460.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb490.h"
#include "americas/src/sub_story/game/scene/scene_1432ebad0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebb00.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"

int32_t class_14650f240::class_146543760__vf30_off1(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v21;
    void *v3, *v5, *v7, *v22;
    struct s_144e68240_0 *v4;
    uint8_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29;
    struct s_140ddd730_0 *v10;
    struct s_1413fe190_0 *v30;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[40];
    uint8_t local_68[40];

    v1 = this->vf30(a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x8_64;
    this->f0x298_32 = 0;
    v1 = (uint32_t)v1;
    v3 = (void *)(v2 & 0xfffffffffffffff0);
    sub_1406933e0(&local_a8, *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + 32) + 96));
    sub_142750ee0(((struct s_1400016d0_33 *)(v3)), local_a8, ((char *)((void *)this)) + 664);
    v4 = (struct s_144e68240_0 *)sub_144e68150(*(uint32_u *)(((char *)(v3)) + 156));
    if (v4 == NULL) {
        return v1;
    }
    v5 = (void *)this->f0x30_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v7 = ((char *)(v5)) + v6;
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 != 30) {
        v9 = v8;
        v10 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v9 << 3) + 160)));
    } else {
        v11 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v11 != 30) {
            v12 = v11;
            v10 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v12 << 3) + 160)));
        } else {
            v13 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v13 != 30) {
                v14 = v13;
                v10 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v14 << 3) + 160)));
            } else {
                v15 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v15 != 30) {
                    v16 = v15;
                    v10 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v16 << 3) + 160)));
                } else {
                    v17 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v17 != 30) {
                        v18 = v17;
                        v10 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v18 << 3) + 160)));
                    } else {
                        v19 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v19 != 30) {
                            v20 = v19;
                            v10 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v20 << 3) + 160)));
                        } else {
                            v10 = NULL;
                        }
                    }
                }
            }
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_73();
    if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_68))) != 0) {
        do {
            sub_1432eb490(((void *)(*(uint64_u *)&local_68[32])), &local_ac);
            sub_140ddd730(v10, local_ac, 8);
        } while ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_68))) != 0);
    }
    v21 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v22 = ((char *)(v5)) + v21;
    v23 = *(uint8_t *)(((char *)(v22)) + 24);
    if (v23 != 30) {
        v24 = v23;
    } else {
        v25 = *(uint8_t *)(((char *)(v22)) + 25);
        if (v25 != 30) {
            v24 = v25;
        } else {
            v26 = *(uint8_t *)(((char *)(v22)) + 26);
            if (v26 != 30) {
                v24 = v26;
            } else {
                v27 = *(uint8_t *)(((char *)(v22)) + 27);
                if (v27 != 30) {
                    v24 = v27;
                } else {
                    v28 = *(uint8_t *)(((char *)(v22)) + 28);
                    if (v28 != 30) {
                        v24 = v28;
                    } else {
                        v29 = *(uint8_t *)(((char *)(v22)) + 29);
                        if (v29 == 30) {
                            return v1;
                        }
                        v24 = v29;
                    }
                }
            }
        }
    }
    v30 = ((struct s_1413fe190_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v24 << 3) + 160)));
    if (v30 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_80();
        if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_a0))) != 0) {
            do {
                sub_1432ebb00(((void *)(*(uint64_u *)&local_a0[32])), &local_b0);
                sub_1413fe190(v30, local_b0);
            } while ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_a0))) != 0);
        }
    }
    return v1;
}
