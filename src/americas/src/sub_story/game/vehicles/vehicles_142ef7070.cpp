#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7070.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

struct class_1463a31f0 *sub_142ef7070(void)
{
    struct class_1463a31f0 *v1;

    v1 = (struct class_1463a31f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463a31f0_vtbl *)((void *)&g_1463a31f0));
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return v1;
}

void sub_142ef70c0(uint64_t a1, struct class_1463a31f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)a2))->ctor();
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_1463a31f0_vtbl *)((void *)&g_1463a31f0));
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
    }
    return;
}

struct class_1463a31f0 *class_1463a31f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_1463a31f0__vf15(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a6ebd8));
}

uint64_t class_1463a31f0::vf16(uint64_t a2, struct s_140050480_35 *a3)
{
    uint32_t v1;
    uint8_t local_30[12];
    uint8_t local_20[32];

    v1 = a3->f0x14_32;
    *(ptr_u *)local_30 = this;
    *(ptr_u *)local_20 = local_30;
    *(uint32_u *)&local_30[8] = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_142ef7320;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

uint64_t class_1463a31f0::vf18(uint64_t a2, struct s_140050480_35 *a3)
{
    uint32_t v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = a3->f0x14_32;
    *(ptr_u *)local_20 = local_30;
    *(uint32_u *)local_30 = v1;
    *(ptr_u *)&local_30[8] = this;
    *(ptr_u *)&local_20[8] = (void *)sub_142ef71e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_142ef71e0(struct s_142ef71e0_0 *a1)
{
    struct s_142ef71e0_32 *v1;
    void *v2, *v5, *v6, *v7, *v10, *v12, *v13, *v16, *v18;
    struct s_142ef71e0_33 *v3;
    uint32_t v4, v11;
    uint64_t v8, v9, v14, v15, v17;
    uint8_t local_88[88];

    v1 = (struct s_142ef71e0_32 *)sub_1413975d0(a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0xc8_64;
    v3 = (struct s_142ef71e0_33 *)a1->f0x8_64;
    sub_140324570(((struct s_140324570_0 *)(local_88)), v2, v2 != NULL);
    v4 = v3->f0x2c_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x30_64;
        v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
        do {
            v7 = *(ptr_u *)v5;
            v8 = VCALL(v7, 4)(v7);
            v9 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), (uint32_t)v8)));
            if (v9 == 0) goto continue_b19;
            v10 = (void *)v1->f0x28_64;
            v11 = v1->f0x24_32;
            if (v11 == 0) {
                v12 = v10;
            } else {
                v13 = v10;
                v14 = (uint64_t)v11 << 3;
                while (*(uint64_u *)v13 != v9) {
                    if (v14 == 8) goto L_b18;
                    v13 = ((char *)(v13)) + 8;
                    v14 = v14 - 8;
                }
                if (v14 == 8) {
                    v12 = v13;
                } else {
                    v15 = 8;
                    v12 = v13;
                    do {
                        v16 = *(ptr_u *)(((char *)(v13)) + v15);
                        if ((uint64_t)v16 != v9) {
                            *(ptr_u *)v12 = v16;
                            v12 = ((char *)(v12)) + 8;
                        }
                        v15 = v15 + 8;
                    } while (v14 != v15);
                }
            }
            v17 = (uint64_t)v11 << 3;
            v18 = ((char *)(v10)) + v17;
            if (v12 != v18) {
                memmove(v12, v18, v17 + v1->f0x28_64 - (uint64_t)v18);
                v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v18 - (uint64_t)v12) >> 3);
            }
        L_b18:
            VCALL(v9, 0)(v9, 1);
        continue_b19:
            v5 = ((char *)(v5)) + 8;
        } while (v5 != v6);
    }
    sub_140f139d0(v1);
    sub_140324490(((struct s_140324490_0 *)(local_88)));
    return;
}

void sub_142ef7320(struct s_142ef7320_0 *a1)
{
    struct s_142ef7320_32 *v1;
    void *v2, *v5, *v6, *v7, *v8, *v15, *v16, *v19, *v22;
    struct s_142ef7320_33 *v3;
    uint32_t v4, v9, v10, v17, v20, v21, v23, v24;
    int32_t v11;
    uint64_t v12, v14, v18, v25;
    int64_t v13;
    uint64_t local_c0;
    uint8_t local_98[88];

    v1 = (struct s_142ef7320_32 *)sub_1413975d0(a1->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0xc8_64;
    v3 = (struct s_142ef7320_33 *)a1->f0x0_64;
    sub_140324570(((struct s_140324570_0 *)(local_98)), v2, v2 != NULL);
    v4 = v3->f0x2c_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x30_64;
        v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
        do {
            v7 = *(ptr_u *)v5;
            v8 = (void *)sub_141153a10(v7, ((struct class_14659e650 *)(VCALL(v7, 5)(v7))));
            if (v8 == NULL) goto continue_b21;
            ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_c0))->ctor();
            local_c0 = (uint64_t)&g_146719230;
            sub_141fc53a0(((struct class_146307100 *)(&local_c0)), v8);
            v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8);
            v10 = v1->f0x24_32;
            if ((*(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(v9 >> 5) << 2) + 84) >> (v9 & 0x1f)) & 1) {
                v11 = v10 - 1;
                if (v11 < 0) {
                    v12 = v10;
                } else {
                    v13 = (uint64_t)(uint32_t)v11 + 1;
                    for (;;) {
                        v14 = v13 << 3;
                        v15 = *(ptr_u *)(v1->f0x28_64 + v14 - 8);
                        if (v15 == NULL) goto continue_b13;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15)   != v9) goto continue_b13;
                        v16 = (void *)v1->f0x28_64;
                        v17 = v1->f0x24_32;
                        v18 = (uint64_t)v16 + v14 - 8;
                        v19 = *(ptr_u *)v18;
                        if ((uint32_t)v13 == v17) {
                            v20 = v13;
                        } else {
                            *(uint64_u *)v18 = *(uint64_u *)(((char *)(v16)) + ((uint64_t)(v17 - 1) << 3));
                            v20 = v1->f0x24_32;
                        }
                        v21 = v20 - 1;
                        v1->f0x24_32 = v21;
                        if (v19 != NULL) {
                            VCALL(v19, 0)(v19, 1, v21);
                        }
                    continue_b13:
                        if (v13 > 1) {
                            v13 = v13 - 1;
                        } else {
                            break;
                        }
                    }
                    v12 = v1->f0x24_32;
                }
            } else {
                v12 = v10;
            }
            if ((uint32_t)v12 != v1->f0x20_32) {
                v22 = (void *)v1->f0x28_64;
            } else {
                v23 = ((uint32_t)v12 < 2 ? 1 : (uint32_t)v12 >> 1) + (uint32_t)v12;
                v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                v24 = v1->f0x24_32;
                if (v24 != 0) {
                    memcpy(v22, ((void *)(v1->f0x28_64)), (uint64_t)v24 << 3);
                }
                v25 = v1->f0x28_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v1->f0x28_64 = (uint64_t)v22;
                v1->f0x20_32 = v23;
                v12 = v1->f0x24_32;
            }
            v1->f0x24_32 = v12 + 1;
            *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v12 << 3)) = v8;
        continue_b21:
            v5 = ((char *)(v5)) + 8;
        } while (v5 != v6);
    }
    sub_140f139d0(v1);
    sub_140324490(((struct s_140324490_0 *)(local_98)));
    return;
}

void class_1463a31f0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1463a31f0_vtbl *)((void *)&g_1463a31f0));
    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x2c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x2c_32 = 0;
    v5 = this->f0x30_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}
