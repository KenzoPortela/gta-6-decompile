#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e3a10.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"

void class_1466cd800::vf5()
{
    if ((*(uint8_t *)(this->f0x40_64 + 20) & 4) != 0) {
        if (__builtin_expect(!!(this->f0x38_32 != 0), 0)) {
            sub_144a655e0(this);
            if (this->f0x38_32 != 0) goto L_b5;
        }
        sub_1406e35b0(this);
        if (this->f0x38_32 == 0) {
            sub_1406e37a0(this);
            if (this->f0x38_32 == 0) {
                sub_1406e34c0(this);
            }
        }
    }
L_b5:
    if (__builtin_expect(!!(this->f0x38_32 == 0), 1)) {
        if ((uint8_t)sub_1406e3470(*(uint32_u *)(this->f0x8_64 + 156), ((struct s_1406e3470_1 *)(this->f0x40_64))) != 0) {
            sub_1406e3460(((void *)(this->f0x10_64))); return;
        }
    }
    return;
}

uint64_t sub_1406e3460(void *a1)
{
    return sub_144dc1d10(a1, 25);
}

int8_t sub_1406e3470(uint32_t a1, struct s_1406e3470_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e24670(a1);
    if (v1 != 0) {
        v2 = a2->f0x130_32;
        if (sub_144f583c0(v2, a2->f0x1d8_64) == 0) {
            v1 = ((uint64_t)(sub_144f58d30(v2, a2->f0x1d0_64)));
            if (v1 == 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void sub_1406e34c0(struct class_1466cd800 *a1)
{
    uint32_t v1, v3, v4, v11, v13;
    struct s_1406e34c0_33 *v2;
    void *v5, *v6, *v9;
    struct s_1406e34c0_32 *v7;
    struct s_1406e34c0_34 *v8;
    struct s_1406e34c0_35 *v10;
    uint64_t v12;

    v1 = *(uint32_u *)(a1->f0x40_64 + 232);
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_1406e3a10(a1, ((struct s_14000a690_32 *)(v6))) == 0) {
        return;
    }
    v7 = (struct s_1406e34c0_32 *)a1->f0x40_64;
    v8 = (struct s_1406e34c0_34 *)sub_144f58d30(v7->f0x130_32, v7->f0x1d0_64);
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v6)) + 156;
    v10 = (struct s_1406e34c0_35 *)sub_144e24640(*(uint32_u *)v9);
    if (v10 == NULL) {
        return;
    }
    if ((v10->f0xec_8 & 8) != 0) {
        a1->f0x38_32 = 3;
        v11 = *(uint32_u *)v9;
        a1->f0x30_32 = v11;
        sub_144a65790(a1, v11);
        v12 = *(uint32_u *)v9;
    } else {
        if ((v8->f0x75_8 & 0x10) == 0) {
            return;
        }
        a1->f0x38_32 = 3;
        v13 = *(uint32_u *)v9;
        a1->f0x30_32 = v13;
        v12 = v13;
    }
    sub_144a65990(a1, v12); return;
}

void sub_1406e35b0(struct class_1466cd800 *a1)
{
    struct s_1406e35b0_32 *v1;
    void *v2, *v9, *v18;
    uint64_t v3, v5, v14;
    uint32_t v4, v7, v8, v12, v13, v16, v17, v20;
    struct s_1406e35b0_34 *v6;
    struct s_1406e35b0_35 *v10;
    struct s_1406e35b0_36 *v11;
    struct s_1406e35b0_37 *v15;
    struct s_1406e35b0_33 *v19;
    uint64_t local_48;

    v1 = (struct s_1406e35b0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!((int32_t)v1->f0x3034_32 > 0), 1)) {
        v2 = (void *)VCALL(&v1->f0x9e0_64, 1)(((char *)((void *)v1)) + 2528);
        v3 = VCALL(&v1->f0x9e0_64, 2)(((char *)((void *)v1)) + 2528);
        if ((uint64_t)v2 == v3) {
            return;
        }
        do {
            v4 = *(uint32_u *)v2;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_1406e3643;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_1406e3643;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_1406e3643;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_1406e3643;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_1406e3643;
            v10 = ((struct s_14000a690_32 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
            for (;;) {
                v11 = (struct s_1406e35b0_36 *)sub_144e24640(v10->f0x9c_32);
                if (v11 != NULL) {
                    if (__builtin_expect(!!(v11->f0x7a0_64 == a1->f0x8_64), 0)) {
                        if ((uint8_t)sub_1406e3a10(a1, v10) != 0) {
                            a1->f0x38_32 = 1;
                            local_48 = (uint64_t)a1;
                            v12 = v10->f0x9c_32;
                            a1->f0x30_32 = v12;
                            sub_144a65790(a1, v12);
                            sub_144a65990(a1, v10->f0x9c_32);
                        }
                    }
                }
                for (;;) {
                    v2 = ((char *)(v2)) + 4;
                    if (__builtin_expect(!!((uint64_t)v2 == v3), 1)) {
                        return;
                    }
                    v13 = *(uint32_u *)v2;
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 == 0x1ffff) continue;
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 == NULL) continue;
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) != v13 >> 22) continue;
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) != v17) continue;
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) break;
                }
                v10 = ((struct s_14000a690_32 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
            }
        continue_1406e3643:
            v2 = ((char *)(v2)) + 4;
        } while ((uint64_t)v2 != v3);
    } else {
        v19 = (struct s_1406e35b0_33 *)v1->f0x3040_64;
        if (v19 != NULL) {
            if ((uint8_t)sub_1406e3a10(a1, v19) != 0) {
                a1->f0x38_32 = 1;
                v20 = v19->f0x9c_32;
                a1->f0x30_32 = v20;
                sub_144a65990(a1, v20); return;
            }
        }
    }
    return;
}

void sub_1406e37a0(struct class_1466cd800 *a1)
{
    struct s_1406e37a0_32 *v1;
    uint64_t v2, v8, v10, v18, v24;
    struct s_1406e37a0_33 *v3;
    uint32_t v4, v6, v9, v12, v13, v17, v20, v21, v22, v23, v26, v27;
    struct s_1406e37a0_39 *v5;
    void *v7, *v14, *v28;
    struct s_1406e37a0_34 *v11;
    struct s_1406e37a0_35 *v15;
    struct s_1406e37a0_36 *v16;
    struct s_1406e37a0_38 *v19;
    struct s_1406e37a0_37 *v25;

    v1 = (struct s_1406e37a0_32 *)a1->f0x40_64;
    v2 = v1->f0x1d8_64;
    v3 = (struct s_1406e37a0_33 *)sub_144f583c0(v1->f0x130_32, v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = v3->f0xb0_32;
    if (!(v4 == 1)) {
        if (v4 != 2) {
            return;
        }
        v7 = (void *)VCALL(&v1->f0x9e0_64, 1)(((char *)((void *)v1)) + 2528, v2);
        v8 = VCALL(&v1->f0x9e0_64, 2)(((char *)((void *)v1)) + 2528);
        if ((uint64_t)v7 == v8) {
            return;
        }
        do {
            v9 = *(uint32_u *)v7;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_1406e3845;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) goto continue_1406e3845;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_1406e3845;
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) goto continue_1406e3845;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_1406e3845;
            v15 = ((struct s_14000a690_32 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32));
            for (;;) {
                v16 = (struct s_1406e37a0_36 *)sub_144e24640(v15->f0x9c_32);
                if (v16 != NULL) {
                    if (__builtin_expect(!!((v16->f0x646_8 & 8) != 0), 0)) {
                        v17 = v16->f0xf0_32;
                        if (v17 == 0x1ffff) {
                            v18 = 0;
                        } else {
                            v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                            v20 = v17 & 0x1ffff;
                            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                            if (__builtin_expect(!!((~v21 & v19->f0x30_32) == 0), 0)) {
                                if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                                    v18 = 0;
                                } else {
                                    v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
                                }
                            } else {
                                v18 = 0;
                            }
                        }
                        if (v18 == a1->f0x8_64) {
                            if ((uint8_t)sub_1406e3a10(a1, v15) != 0) {
                                a1->f0x38_32 = 2;
                                v22 = v15->f0x9c_32;
                                a1->f0x30_32 = v22;
                                sub_144a65790(a1, v22);
                                sub_144a65990(a1, v15->f0x9c_32);
                            }
                        }
                    }
                }
                            if ((uint8_t)sub_1406e3a10(a1, v15) != 0) {
                    v7 = ((char *)(v7)) + 4;
                    if ((uint64_t)v7 == v8) {
                        return;
                    }
                    v23 = *(uint32_u *)v7;
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 == 0x1ffff) continue;
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    if (v25 == NULL) continue;
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v26 >> 17) & 0x3ff) != v23 >> 22) continue;
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) != v27) continue;
                    v28 = (void *)v25->f0x0_64;
                    if (v28 != NULL) break;
                }
                v15 = ((struct s_14000a690_32 *)(((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32));
            }
        continue_1406e3845:
            v7 = ((char *)(v7)) + 4;
        } while ((uint64_t)v7 != v8);
    } else {
        v5 = (struct s_1406e37a0_39 *)sub_140830ac0(v3->f0x30_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_1406e3a10(a1, v5) != 0) {
                a1->f0x38_32 = 2;
                v6 = v5->f0x9c_32;
                a1->f0x30_32 = v6;
                sub_144a65990(a1, v6); return;
            }
        }
    }
    return;
}
