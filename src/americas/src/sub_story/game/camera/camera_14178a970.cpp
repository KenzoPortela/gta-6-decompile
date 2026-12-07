#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178a970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/control/control_140d109e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419337d0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14650f5e0::sub_14178a970(struct s_140003fc0_0 *a2, struct s_140051d40_34 *a3)
{
    uint64_t v1, v7, v11, v16, v22, v24, v28, v32, v34;
    uint32_t v2, v6, v9, v10, v14, v15, v20, v21, v27, v30, v31, v33;
    struct s_14178a970_32 *v3;
    struct s_14178a970_33 *v4;
    void *v5, *v8, *v13, *v19, *v26, *v29;
    struct s_14178a970_34 *v12;
    struct s_14178a970_35 *v17;
    struct s_14178a970_36 *v18;
    uint16_t v23, v25;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (a3 == NULL || a3->f0x30_8 != 4) {
        return a2->f0x4_32;
    }
    v2 = a3->f0x9c_32;
    v3 = (struct s_14178a970_32 *)sub_144fa4a90(v2);
    if (v3 == NULL) {
        return a2->f0x4_32;
    }
    if (v3->f0x17c_32 != 0) {
        return 0;
    }
    v4 = (struct s_14178a970_33 *)sub_144eaa5a0(v2);
    if (v4 == NULL) {
        if ((uint8_t)sub_140d109e0(((struct s_140073c90_33 *)(v3->f0x18_64))) == 0) {
            if ((uint8_t)sub_143aff8d0(v3) == 0) {
                return a2->f0x4_32;
            }
            v5 = ((char *)((void *)this)) + 96;
        } else {
            v5 = ((char *)((void *)this)) + 92;
        }
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 2);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
    } else {
        v12 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v12 != NULL) {
            if ((uint8_t)sub_140d15540(v3, v12->f0x9c_32) == 0) {
                if ((uint8_t)sub_141200d00(v3->f0x8_64, v12->f0x9c_32) == 0) {
                    if ((v3->f0x2e_8 & 8) != 0) {
                        v13 = ((char *)((void *)this)) + 60;
                    } else {
                        if ((uint8_t)sub_1419337d0(v3) == 0) goto L_b49;
                        v13 = ((char *)((void *)this)) + 92;
                    }
                    v14 = a2->f0x4_32;
                    v15 = a2->f0x0_32;
                    v16 = v14;
                } else {
                    v17 = (struct s_14178a970_35 *)v4->f0x28_64;
                    if (v17 == NULL) goto L_b49;
                    v18 = (struct s_14178a970_36 *)v17->f0x28_64;
                    if (v18 == NULL) goto L_b49;
                    v14 = a2->f0x4_32;
                    v15 = a2->f0x0_32;
                    if ((*(uint8_t *)(v18->f0x10_64 + 859) & 0x10) != 0) {
                        v13 = ((char *)((void *)this)) + 88;
                    } else {
                        v13 = ((char *)((void *)this)) + 68;
                    }
                    v16 = v14;
                }
                if (v14 != v15) {
                    v19 = (void *)a2->f0x8_64;
                } else {
                    v20 = ((uint32_t)v16 > 1 ? (uint32_t)v16 >> 1 : 1) + (uint32_t)v16;
                    v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                    v21 = a2->f0x4_32;
                    if (v21 != 0) {
                        memcpy(v19, ((void *)(a2->f0x8_64)), (uint64_t)v21 << 2);
                    }
                    v22 = a2->f0x8_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    a2->f0x8_64 = (uint64_t)v19;
                    a2->f0x0_32 = v20;
                    v16 = a2->f0x4_32;
                }
                a2->f0x4_32 = v16 + 1;
                *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v16 << 2)) = *(uint32_u *)v13;
            } else {
                v23 = this->f0x50_16;
                if (v23 != 0) {
                    v24 = 0;
                    v25 = v23;
                    do {
                        v26 = (void *)this->f0x48_64;
                        if (this->f0x64_8 == 1 && *(uint8_t *)(((char *)(v26)) + (v24 << 3) + 4) != 0) goto continue_b19;
                        v27 = a2->f0x4_32;
                        if (v27 != a2->f0x0_32) {
                            v28 = v27;
                            v29 = (void *)a2->f0x8_64;
                        } else {
                            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                            v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                            v31 = a2->f0x4_32;
                            if (v31 != 0) {
                                memcpy(v29, ((void *)(a2->f0x8_64)), (uint64_t)v31 << 2);
                            }
                            v32 = a2->f0x8_64;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            a2->f0x8_64 = (uint64_t)v29;
                            a2->f0x0_32 = v30;
                            v28 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v28 + 1;
                        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 2)) = *(uint32_u *)(((char *)(v26)) + (v24 << 3));
                        v25 = this->f0x50_16;
                    continue_b19:
                        v24 = v24 + 1;
                    } while (v24 < v25);
                }
            }
        }
    L_b49:
        if (a2->f0x4_32 != 0) {
            return a2->f0x4_32;
        }
        v5 = ((char *)((void *)this)) + 64;
        if (a2->f0x0_32 == 0) {
            v8 = (void *)sub_144d9c140(4, 4);
            v33 = a2->f0x4_32;
            if (v33 != 0) {
                memcpy(v8, ((void *)(a2->f0x8_64)), (uint64_t)v33 << 2);
            }
            v34 = a2->f0x8_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = 1;
            v7 = a2->f0x4_32;
        } else {
            v7 = 0;
            v8 = (void *)a2->f0x8_64;
        }
    }
    a2->f0x4_32 = v7 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)v5;
    return a2->f0x4_32;
}
