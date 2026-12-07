#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145092970.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d73b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/task/ai_145769450.h"

void sub_145092970(struct s_145092970_0 *a1, struct class_14646f650 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct class_146514960 *v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + v3 + 24);
        if ((v4->f0x5e_8 & 0x10) != 0) {
            v5 = (uint64_t)v4->vt->vf20;
            if (__builtin_expect(!!(v5 != (uint64_t)class_146514960__vf20), 0)) {
                if (v5 != (uint64_t)sub_140004380) {
                    ((fn_t)v5)(v4, a2);
                }
            } else {
                class_146514960__vf20(v4, a2);
            }
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return;
}

uint64_t class_146514960__vf20(struct class_146514960 *self, struct class_14646f650 *a2)
{
    uint64_t v1, v7, v8, v9, v10, v15;
    uint8_t v2;
    bool v3;
    void *v4, *v6, *v11, *v12, *v13;
    uint32_t v5;
    struct s_1401d73b0_1 *v14;
    uint8_t v16;
    uint64_t local_130;

    v1 = sub_145092b60(self, a2->f0x37c_8);
    v2 = self->f0x29c_8;
    v3 = v2 > -1;
    if (__builtin_expect(!!((v2 & 0x40) == 0 && (uint8_t)v3 != (uint8_t)v1), 1)) {
        return v1;
    }
    v4 = (void *)a2->f0x388_64;
    v5 = a2->f0x384_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = v4;
    } else {
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v8 = v7 - 24;
        v9 = 0;
        for (;;) {
            v6 = v4 + v9;
            if (*(uint64_u *)(v6 + 16) == (uint64_t)self) break;
            v9 = v9 + 24;
            if (v7 == v9) goto L_b15;
        }
        if (v8 != v9) {
            v10 = (uint64_t)v5 * 24 - 24;
            v11 = v4 + 40;
            do {
                v12 = v11 + v9;
                if (__builtin_expect(!!(*(uint64_u *)v12 != (uint64_t)self), 0)) {
                    *(uint64_u *)(v6 + 16) = *(uint64_u *)v12;
                    *(uint128_u *)v6 = *(uint128_u *)(v12 - 16);
                    v6 = v6 + 24;
                }
                v9 = v9 + 24;
            } while (v10 != v9);
        }
    }
    v13 = v4 + (uint64_t)v5 * 24;
    if (v6 != v13) {
        memmove(v6, v13, (uint64_t)a2->f0x384_32 * 24 + a2->f0x388_64 - (uint64_t)v13);
        a2->f0x384_32 = a2->f0x384_32 + (uint32_t)(((uint64_t)v13 - (uint64_t)v6) >> 3) * 0x55555555;
        v1 = (uint32_t)v1;
    }
L_b15:
    local_130 = 32;
    v14 = (struct s_1401d73b0_1 *)self->vt->vf16__purecall(self);
    if (v14 == NULL) {
        v1 = (uint64_t)v14;
    } else {
        sub_1401d73b0(a2, v14, &local_130, (uint8_t)v1);
        v15 = sub_145092b80(a2, self, &local_130);
        v16 = (self->f0x29c_8 & 0x3f) | ((uint8_t)v1 << 7);
        self->f0x29c_8 = v16;
        v1 = (v15 & 0xffffffffffffff00) | v16;
    }
    return v1;
}

int8_t sub_145092b60(struct class_146514960 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a2 & 0x20) != 0), 0)) {
        v1 = a1->vt->vf15(a1);
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_145092b80(struct class_14646f330 *a1, struct class_146514960 *a2, struct s_145092b80_2 *a3)
{
    uint32_t v1, v7, v26, v29;
    void *v2, *v3, *v6, *v15, *v17, *v24, *v25, *v27, *v30;
    struct s_145092b80_33 *v4;
    struct s_145092b80_32 *v5;
    uint64_t v8, v9, v12, v16, v19, v21, v22, v23, v28;
    struct s_145092b80_34 *v10;
    uint16_t v11, v14, v18;
    struct s_145092b80_35 *v13;
    struct s_145092b80_36 *v20;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a3 + ((uint64_t)v1 << 3);
    for (;;) {
        v3 = (void *)a3->f0x8_64;
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            v4 = *(ptr_u *)(v3 + 16);
        } else {
            v5 = (struct s_145092b80_32 *)a2->f0x8_64;
            if (v5 != NULL) {
                v6 = (void *)v5->f0x8_64;
                v7 = (uint32_t)sub_145769450(v5->f0x0_32, v6, v3);
                if (v7 != -1 && *(uint8_t *)&g_14908f6fa == 1) {
                    v4 = *(ptr_u *)(v6 + (uint64_t)(v7 >> 4) * 272 + ((v7 & 0xf) << 4) + 24);
                    goto L_b7;
                }
            }
            if ((uint8_t)sub_144e51a50(a2) != 0) {
                if (sub_145094fa0(a1) != 0) {
                    v4 = (struct s_145092b80_33 *)sub_145094fa0(a1);
                    goto L_b7;
                }
            }
            v4 = *(ptr_u *)(v3 + 16);
        L_b7:;
        }
        v8 = 0;
        do {
            v9 = (uint64_t)v3 + (v8 << 3) + 80;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) break;
            v11 = v10->f0x8_16;
            if (__builtin_expect(!!(v11 == 0), 1)) {
                v10 = (struct s_145092b80_34 *)(uint64_t)v11;
                goto continue_b25;
            }
            v12 = 0;
            do {
                v10 = *(ptr_u *)*(uint64_u *)v9;
                v13 = *(ptr_u *)((void *)v10 + (v12 << 3));
                v14 = v13->f0x36_16;
                if (v14 == 0) goto continue_b24;
                v15 = (void *)a1->f0x388_64;
                v16 = 0;
                v10 = (struct s_145092b80_34 *)(uint64_t)a1->f0x384_32;
                v17 = v15;
                v18 = v14;
                do {
                    v19 = (uint32_t)(uint64_t)v10;
                    v20 = *(ptr_u *)(v4->f0x10_64 + ((uint64_t)*(uint16_u *)(v13->f0x20_64 + (v16 << 1)) << 3));
                    v21 = v20->f0x0_64;
                    if ((uint32_t)(uint64_t)v10 != 0) {
                        v22 = (v19 << 3) + (v19 << 4);
                        v23 = 0;
                        do {
                            v24 = v15 + v23;
                            if (*(uint64_u *)v24 == v21 && *(uint64_u *)(v24 + 16) == (uint64_t)a2) goto continue_b19;
                            v23 = v23 + 24;
                        } while (v22 != v23);
                    }
                    if (__builtin_expect(!!((uint32_t)(uint64_t)v10 == a1->f0x380_32), 0)) {
                        v25 = (void *)a1 + 912;
                        v26 = ((uint32_t)(uint64_t)v10 < 2 ? 1 : (uint32_t)(uint64_t)v10 >> 1) + (uint32_t)(uint64_t)v10;
                        if (__builtin_expect(!!(v26 < 49), 0)) {
                            v27 = v25;
                        } else {
                            v27 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
                            v10 = (struct s_145092b80_34 *)(uint64_t)a1->f0x384_32;
                            v17 = (void *)a1->f0x388_64;
                        }
                        if (__builtin_expect(!!((uint32_t)(uint64_t)v10 != 0), 1)) {
                            v28 = (uint32_t)(uint64_t)v10;
                            memcpy(v27, v17, (v28 << 3) + (v28 << 4));
                            v17 = (void *)a1->f0x388_64;
                        }
                        if (((v17 == NULL) | (v25 == v17)) == 0) {
                            sub_144d9c130(v17);
                        }
                        a1->f0x388_64 = (uint64_t)v27;
                        a1->f0x380_32 = v26;
                        v10 = (struct s_145092b80_34 *)(uint64_t)a1->f0x384_32;
                        v19 = (uint64_t)v10;
                        v17 = v27;
                        v18 = v13->f0x36_16;
                    } else {
                        v27 = v17;
                    }
                    v29 = (uint32_t)(uint64_t)v10 + 1;
                    a1->f0x384_32 = v29;
                    v30 = v17 + v19 * 24;
                    *(uint64_u *)v30 = v21;
                    *(uint32_u *)(v30 + 8) = v20->f0x3c_32;
                    *(ptr_u *)(v30 + 16) = a2;
                    v10 = (struct s_145092b80_34 *)(uint64_t)v29;
                    v15 = v17;
                    v17 = v27;
                continue_b19:
                    v16 = v16 + 1;
                } while (v16 < v18);
            continue_b24:
                v12 = v12 + 1;
            } while (v12 != v11);
        continue_b25:
            v8 = v8 + 1;
        } while (v8 != 4);
        if ((void *)&a3->f0x8_64 != v2) {
            a3 = (void *)a3 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v10;
}
