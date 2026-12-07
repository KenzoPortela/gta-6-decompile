#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f7580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/script/script_1416a9bb0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_146619570::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f7580_32 *v1;
    uint32_t v2, v3, v8, v11, v16, v17, v20;
    struct s_1443f7580_33 *v4, *v7;
    struct s_1443f7580_34 *v5;
    uint8_t v6;
    int32_t v9, v12;
    uint64_t v10, v13, v14, v18, v19, v22;
    uint16_t v15;
    float v21;
    uint8_t local_148[32];
    uint32_t local_128;

    v1 = (struct s_1443f7580_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1443f7580_33 *)sub_144f3e9a0(v3, 0, 0xffffffff);
        if (v4 == NULL) {
            v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
            v6 = (uint8_t)(uint64_t)v4;
        } else {
            if (this->f0x15_8 != 1) {
                v7 = v4;
                v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
            } else {
                v8 = (int32_t)(v4->f0xd0_32 << 7) >> 25;
                if (v8 > 7) {
                    v7 = (struct s_1443f7580_33 *)(uint64_t)v8;
                    v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
                } else {
                    if (((uint32_t)193 >> (v8 & 0x1f)) & 1) {
                        v5 = (struct s_1443f7580_34 *)193;
                        v6 = 0;
                        return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                    }
                    v7 = (struct s_1443f7580_33 *)(uint64_t)v8;
                    v5 = (struct s_1443f7580_34 *)193;
                }
            }
            if (this->f0x16_8 == 1) {
                v5 = (struct s_1443f7580_34 *)v4->f0x1e0_64;
                v7 = (struct s_1443f7580_33 *)sub_145440e00(v5, ((void *)(v4->f0x3f0_64)));
                if (v7 != NULL && (v7->f0x3a_8 & 0x10) != 0) {
                    v6 = 0;
                    return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                }
            }
            if (this->f0x17_8 == 1) {
                v7 = (struct s_1443f7580_33 *)v4->f0x3f0_64;
                if (v7 != NULL && (v7->f0x3b_8 & 1) != 0) {
                    v6 = 0;
                    return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                }
            }
            if (this->f0x18_8 == 1) {
                v9 = v4->f0x68_32;
                if (v9 < 1) {
                    v5 = (struct s_1443f7580_34 *)(uint64_t)v9;
                } else {
                    v5 = (struct s_1443f7580_34 *)(uint64_t)((int64_t)v9 + 1);
                    v7 = NULL;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)v5 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)(int32_t)(uint64_t)v7 << 3) + 32) = v10;
                            v7 = (struct s_1443f7580_33 *)(uint64_t)((uint32_t)(uint64_t)v7 + 1);
                        }
                        v5 = ((struct class_146628a10 *)(((char *)((void *)v5)) - 1));
                    } while ((uint64_t)v5 > 1);
                    for (;;) {
                        if ((uint32_t)(uint64_t)v7 == 0) break;
                        v5 = ((struct class_146628a10 *)(*(ptr_u *)(local_148 + ((int64_t)(int32_t)(uint64_t)v7 << 3) + 24)));
                        v11 = v5->f0xd0_32;
                        if ((v11 & 0x7ff) == 355) {
                            if ((v11 & 0x1fc0000) != 0x100000) break;
                            v6 = 0;
                            return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                        }
                        v12 = v5->f0x68_32;
                        v7 = (struct s_1443f7580_33 *)(uint64_t)((uint32_t)(uint64_t)v7 - 1);
                        if (v12 < 1) continue;
                        v13 = (int64_t)v12 + 1;
                        do {
                            v14 = *(uint64_u *)(((char *)((void *)v5)) + (v13 << 3) + 16);
                            if (v14 != 0) {
                                *(uint64_u *)(local_148 + ((int64_t)(int32_t)(uint64_t)v7 << 3) + 32) = v14;
                                v7 = (struct s_1443f7580_33 *)(uint64_t)((uint32_t)(uint64_t)v7 + 1);
                            }
                            v13 = v13 - 1;
                        } while (v13 > 1);
                    }
                }
            }
            if (this->f0x19_8 == 1) {
                v7 = (struct s_1443f7580_33 *)sub_144da10f0(v3);
                if (v7 == NULL) {
                    v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
                } else {
                    v7 = (struct s_1443f7580_33 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x668_64)), 331);
                    if (v7 == NULL) {
                        v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
                        v6 = 0;
                        return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                    }
                    v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
                }
            }
            v15 = this->f0x28_16;
            if (v15 != 0) {
                v5 = (struct s_1443f7580_34 *)v4->f0x1e0_64;
                v7 = (struct s_1443f7580_33 *)sub_145440e00(v5, ((void *)(v4->f0x3f0_64)));
                if (v7 != NULL) {
                    v7 = (struct s_1443f7580_33 *)sub_1424b8e40(v7->f0x48_32, ((void *)(this->f0x20_64)), v15);
                    if ((uint8_t)(uint64_t)v7 == 0) {
                        v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
                        v6 = 0;
                        return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                    }
                    v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
                }
            }
            v16 = this->f0x34_32;
            if (v16 != 0) {
                v5 = (struct s_1443f7580_34 *)v4->f0x1e0_64;
                v7 = (struct s_1443f7580_33 *)sub_145440e00(v5, ((void *)(v4->f0x3f0_64)));
                if (v7 != NULL) {
                    sub_1413e6780(&local_128, v7->f0x48_32, v7->f0x190_32);
                    v7 = (struct s_1443f7580_33 *)this->f0x38_64;
                    v17 = local_128;
                    v18 = (uint64_t)v16 << 2;
                    v19 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v7)) + v19) == v17) {
                            v5 = (struct s_1443f7580_34 *)(uint64_t)v17;
                            v6 = 0;
                            return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                        }
                        v19 = v19 + 4;
                    } while (v18 != v19);
                    v5 = (struct s_1443f7580_34 *)(uint64_t)v17;
                }
            }
            v20 = this->f0x40_32;
            if (v20 != 0) {
                v5 = (struct s_1443f7580_34 *)v4->f0x1e0_64;
                v7 = (struct s_1443f7580_33 *)sub_145440e00(v5, ((void *)(v4->f0x3f0_64)));
                if (v7 != NULL && v7->f0x8_32 != v20) {
                    v6 = 0;
                    return ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
                }
            }
            v21 = this->f0x44_f32;
            if (!(v21 > 0.0f) || !(v21 > v4->f0xd8_f32)) {
                if (this->f0x14_8 != 1) {
                    v6 = 1;
                } else {
                    v22 = sub_14308bdf0(v4->f0xd0_32, v4->f0x518_64);
                    v5 = (struct s_1443f7580_34 *)__clobbered_rcx;
                    v6 = (uint8_t)v22 ^ 1;
                }
            } else {
                v6 = 0;
            }
        }
        v2 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v4 != NULL) & v6);
    }
    return v2;
}
