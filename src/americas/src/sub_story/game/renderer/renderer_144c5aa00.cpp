#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c5aa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe190.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/renderer/renderer_144c5a980.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146713ce0::vf3(uint64_t a2, uint8_t a3)
{
    this->sub_144c5aa70((a2 & 0xffffffffffffff00) | 1, a3); return;
}

void class_146713ce0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd80e0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146713ce0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        this->sub_144c5ab90(); return;
    }
    return;
}

void class_146713ce0::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        this->sub_144c5aa70(0, 0); return;
    }
    return;
}

void class_146713ce0::sub_144c5aa70(uint64_t a2, uint8_t a3)
{
    struct s_144c5aa70_33 *v1;
    uint64_t v2, v3, v6, v14;
    void *v4;
    uint8_t v5, v7, v8, v9, v10, v11;
    struct s_142be11d0_0 *v12;
    struct s_144c5aa70_34 *v13;
    uint64_t local_20;

    if (this->f0x98_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (*(uint64_u *)(this->f0x8_64 + 56) != 0) {
            v1 = (struct s_144c5aa70_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
            a2 = (uint32_t)a2;
            if (v1 != NULL) {
                v2 = sub_144d9fa40(v1->f0x9c_32);
                if (v2 != 0) {
                    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
                    v4 = (void *)(v2 + v3);
                    v5 = *(uint8_t *)(((char *)(v4)) + 24);
                    if (__builtin_expect(!!(v5 != 30), 0)) {
                        v6 = (__clobbered_r8 & 0xffffffffffffff00) | v5;
                    } else {
                        v7 = *(uint8_t *)(((char *)(v4)) + 25);
                        if (v7 != 30) {
                            v6 = (v3 & 0xffffffffffffff00) | v7;
                        } else {
                            v8 = *(uint8_t *)(((char *)(v4)) + 26);
                            if (v8 != 30) {
                                v6 = (v3 & 0xffffffffffffff00) | v8;
                            } else {
                                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                                if (v9 != 30) {
                                    v6 = (v3 & 0xffffffffffffff00) | v9;
                                } else {
                                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                                    if (v10 != 30) {
                                        v6 = (v3 & 0xffffffffffffff00) | v10;
                                    } else {
                                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                                        if (v11 == 30) goto L_b14;
                                        v6 = (v3 & 0xffffffffffffff00) | v11;
                                    }
                                }
                            }
                        }
                    }
                    v12 = ((struct s_142be11d0_0 *)(*(ptr_u *)(v2 + ((uint64_t)(uint8_t)v6 << 3) + 160)));
                    if (v12 != NULL) {
                        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                        v14 = VCALL(v13, 1)(v13, a2, v6);
                        if (v14 == *(uint64_u *)&g_146dd8100) {
                            sub_142be11d0(v12, *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 8));
                        }
                    }
                }
            }
        }
    }
L_b14:
    if ((uint8_t)a2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    this->f0x98_8 = 0;
    return;
}

uint64_t class_146713ce0::sub_144c5ab90()
{
    struct s_144c5ab90_32 *v1;
    struct s_144c5ab90_33 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_1413fe190_0 *v14;
    uint64_t local_18;

    v1 = (struct s_144c5ab90_32 *)this->f0x8_64;
    v2 = (struct s_144c5ab90_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c5ab90_32 *)VCALL(v2, 1)(v2);
    if (__builtin_expect(!!((uint64_t)v1 == *(uint64_u *)&g_146dd8100), 0)) {
        v1 = (struct s_144c5ab90_32 *)this->f0x8_64;
        v3 = v1->f0x38_64 + 8;
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            v1 = (struct s_144c5ab90_32 *)sub_142bcfe90(v4);
            if (v1 != NULL) {
                v1 = (struct s_144c5ab90_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
                if (v1 != NULL) {
                    v1 = (struct s_144c5ab90_32 *)sub_144d9fa40(*(uint32_u *)(((char *)((void *)v1)) + 156));
                    if (v1 != NULL) {
                        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
                        v6 = ((char *)((void *)v1)) + v5;
                        v7 = *(uint8_t *)(((char *)(v6)) + 24);
                        if (v7 != 30) {
                            v8 = v7;
                        } else {
                            v9 = *(uint8_t *)(((char *)(v6)) + 25);
                            if (v9 != 30) {
                                v8 = v9;
                            } else {
                                v10 = *(uint8_t *)(((char *)(v6)) + 26);
                                if (v10 != 30) {
                                    v8 = v10;
                                } else {
                                    v11 = *(uint8_t *)(((char *)(v6)) + 27);
                                    if (v11 != 30) {
                                        v8 = v11;
                                    } else {
                                        v12 = *(uint8_t *)(((char *)(v6)) + 28);
                                        if (v12 != 30) {
                                            v8 = v12;
                                        } else {
                                            v13 = *(uint8_t *)(((char *)(v6)) + 29);
                                            if (v13 == 30) goto L_b2;
                                            v8 = v13;
                                        }
                                    }
                                }
                            }
                        }
                        v14 = ((struct s_1413fe190_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v8 << 3) + 160)));
                        if (v14 != NULL) {
                            v1 = (struct s_144c5ab90_32 *)sub_1413fe190(v14, *(uint32_u *)v3);
                            this->f0x98_8 = (uint8_t)(uint64_t)v1;
                        }
                    }
                }
            }
        }
    }
L_b2:
    if (this->f0x98_8 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        return sub_14065de60(((struct s_14065de60_0 *)(local_18)), this);
    }
    return (uint64_t)v1;
}
