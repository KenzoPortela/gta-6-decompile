#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415588a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/streaming/streaming_14151fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ffd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463ea000::vf4(uint64_t x1)
{
    uint64_t v1;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[32];

    if ((uint8_t)sub_141558920(((char *)((void *)this)) + 40, *(uint32_u *)(this->f0x10_64 + 12)) == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_28 = &local_50;
        local_50 = (uint64_t)this;
        *(ptr_u *)&local_28[8] = (void *)sub_14200ffd0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = sub_141558950(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), ((struct s_1400095e0_32 *)(this->f0x10_64 + 24)), ((struct s_140007b80_0 *)(local_28)), ((struct s_140007b80_0 *)(local_48)));
    }
    return v1;
}

int32_t sub_141558920(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0) {
        v1 = 0;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v1 = ((uint64_t)(sub_140081790(a2)));
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    }
    *(uint64_u *)a1 = v1;
    return v2;
}

int32_t sub_141558950(struct s_141558950_0 *a1, struct s_141558950_1 *a2, struct s_141558950_2 *a3, struct s_141558950_3 *a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v10, v11, v16, v20, v21, v22, v29, v32, v33;
    void *v3, *v7, *v8, *v13, *v15, *v31, *v34;
    uint64_t v5, v6, v12, v14, v19, v23, v24, v25, v26, v27, v28, v30, v35;
    struct s_141558950_32 *v9;
    struct s_141558950_33 *v17;
    int32_t v18;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (a1->f0x0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v1;
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v6 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v7 = (void *)a2->f0x8_64;
        v8 = ((char *)(v7)) + ((uint64_t)v2 << 2);
        v6 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
            v10 = *(uint32_u *)v7;
            if (((v10 == 0) | (v9 == NULL)) != 0) {
                v6 = 0;
            } else {
                if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                    v11 = v9->f0x14_32;
                    if (v11 == 0) {
                        v6 = 0;
                        goto continue_b33;
                    }
                    v12 = v9->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = (uint64_t)v11 << 2;
                    v15 = NULL;
                    for (;;) {
                        v16 = *(uint32_u *)(((char *)(v15)) + v12);
                        v17 = ((struct s_140049890_34 *)(((char *)(v13)) + v16));
                        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v10) break;
                        v15 = ((char *)(v15)) + 4;
                        if (v14 == (uint64_t)v15) {
                            v6 = 0;
                            goto continue_b33;
                        }
                    }
                } else {
                    v18 = v9->f0x14_32 - 1;
                    if (v18 < 0) {
                        v6 = 0;
                        goto continue_b33;
                    }
                    v13 = (void *)v9->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v12 = 0;
                    v19 = (uint32_t)v18;
                    for (;;) {
                        v20 = (uint32_t)(v12 + v19) >> 1;
                        v21 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v20 << 2));
                        v17 = ((struct s_140049890_34 *)(((char *)(v15)) + v21));
                        v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v17 : (uint64_t)v21) + 32);
                        if (v22 == v10) break;
                        if (v22 > v10) {
                            v19 = v20 - 1;
                        } else {
                            v12 = v20 + 1;
                        }
                        if ((int32_t)v12 > (int32_t)v19) {
                            v6 = 0;
                            goto continue_b33;
                        }
                    }
                }
                if (v17 == NULL) {
                    v6 = 0;
                } else if (v17->f0x19_8 != 1) {
                    v6 = 0;
                } else {
                    local_48 = (uint64_t)v17;
                    v23 = a3->f0x8_64;
                    if (v23 != 0) {
                        v24 = a3->f0x0_64;
                        if (v24 == 0) {
                            v25 = ((fn_t)v23)(&local_48, v12, v13, v15);
                        } else {
                            v25 = ((fn_t)v23)(v24, &local_48, v13, v15);
                        }
                        if ((uint8_t)v25 == 0) {
                            v6 = 0;
                            goto continue_b33;
                        }
                    }
                    v26 = a4->f0x8_64;
                    if (v26 != 0) {
                        v27 = a4->f0x0_64;
                        if (v27 == 0) {
                            v28 = ((fn_t)v26)(&local_48);
                        } else {
                            v28 = ((fn_t)v26)(v27, &local_48);
                        }
                        if ((uint8_t)v28 == 0) goto continue_b33;
                    }
                    v29 = a1->f0x4_32;
                    if (v29 != a1->f0x0_32) {
                        v30 = v29;
                        v31 = (void *)a1->f0x8_64;
                    } else {
                        v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                        v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                        v33 = a1->f0x4_32;
                        if (v33 != 0) {
                            v34 = (void *)a1->f0x8_64;
                            local_50 = (uint64_t)v31;
                            memcpy(v31, v34, (uint64_t)v33 << 3);
                            v31 = (void *)local_50;
                        }
                        v35 = a1->f0x8_64;
                        if (v35 != 0) {
                            local_50 = (uint64_t)v31;
                            sub_144d9c130(v35);
                            v31 = (void *)local_50;
                        }
                        a1->f0x8_64 = (uint64_t)v31;
                        a1->f0x0_32 = v32;
                        v30 = a1->f0x4_32;
                    }
                    a1->f0x4_32 = v30 + 1;
                    *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 3)) = local_48;
                }
            }
        continue_b33:
            v7 = ((char *)(v7)) + 4;
        } while (v7 != v8);
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
