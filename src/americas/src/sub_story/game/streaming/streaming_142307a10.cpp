#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1402603c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408e9000.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/renderer/renderer_14131dd40.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16bd0.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/audio/audio_141ccf8b0.h"
#include "americas/src/sub_story/game/physics/physics_1420acee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/text/text_1422fcfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_1450bc640.h"
#include "americas/src/sub_story/game/control/control_14555bdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0e30.h"

uint64_t sub_142307a10(struct s_142307a10_0 *a1, void *a2)
{
    struct s_142307a40_0 *v1;

    a1->f0x8_32 = *(uint32_u *)a2;
    v1 = (struct s_142307a40_0 *)VCALL(a1, 6)(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142307a40)(v1, *(uint32_u *)a2)));
}

void sub_142307a40(struct s_142307a40_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x18_32 == 0), 0)) {
        if (a2 != 0) {
            a1->f0x18_32 = a2;
        }
    }
    return;
}

uint64_t sub_142307a50(struct s_142307a50_0 *a1)
{
    sub_142307a80(a1);
    VCALL(a1, 20)(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141b16c80)(a1, 0)));
}

uint64_t sub_142307a80(struct s_142307a80_0 *a1)
{
    sub_1422fd110(((struct s_141b16ca0_32 *)(a1->f0x8_64)));
    sub_1422fd260(a1, 0);
    return VCALL(a1, 21)(a1);
}

uint64_t sub_142307ab0(void *a1)
{
    return sub_142307a50(((struct class_1461a9480 *)(VCALL(a1, 6)(a1))));
}

uint64_t sub_142307ad0(void *a1, uint64_t a2)
{
    struct s_1408e9000_0 *v1;

    v1 = (struct s_1408e9000_0 *)VCALL(a1, 5)(a1);
    return sub_1408e9000(v1, ((void *)(a2)));
}

uint64_t sub_142307af0(void *a1, void *a2)
{
    struct s_142307af0_32 *v1;

    v1 = (struct s_142307af0_32 *)VCALL(a1, 5)(a1);
    return sub_142307b20(((struct s_140003fc0_0 *)(v1->f0x8_64)), v1->f0x18_32, a2);
}

uint64_t sub_142307b20(struct s_14131c350_0 *a1, uint32_t a2, void *a3)
{
    return sub_142307b30(a1, a2, a3);
}

uint64_t sub_142307b30(struct s_14131c350_0 *a1, uint32_t a2, void *a3)
{
    struct s_142307b30_32 *v1;
    uint32_t v2;

    v1 = (struct s_142307b30_32 *)sub_14131c350(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(a2, a3)));
    }
    v2 = v1->f0x8_32;
    *(uint32_u *)a3 = v2;
    return   v2;
}

int8_t sub_142307b70(void *a1, void *a2)
{
    struct s_142307b70_33 *v1;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)(VCALL(a1, 5)(a1)   + 8)));
    return sub_142307ba0(v1->f0x4_32, ((void *)(v1->f0x8_64)), *(uint32_u *)a2);
}

int8_t sub_142307ba0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t local_24;
    uint8_t local_20[32];

    local_24 = a3;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_142307be0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_142307bf0(a1, a2, ((struct s_140007b80_0 *)(local_20)));
}

int8_t sub_142307be0(void *a1, struct s_142307be0_1 *a2)
{
    return a2->f0x8_32 == *(uint32_u *)a1;
}

int8_t sub_142307bf0(uint32_t a1, void *a2, struct s_142307bf0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(((char *)(a2)) + v2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)(v3);
        } else {
            v6 = ((fn_t)v5)(v4, v3);
        }
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

void sub_142307c50(void *a1)
{
    ((struct class_146343eb0 *)((struct class_146343eb0 *)VCALL(a1, 6)(a1)))->vf4(); return;
}

uint64_t class_146343eb0::vf4()
{
    return this->vt->vf23(this);
}

void sub_142307c80(void *a1)
{
    sub_1402603c0(((void *)(VCALL(a1, 6)(a1)))); return;
}

void sub_142307ca0(struct s_142307ca0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v11;
    struct s_142307ca0_32 *v7;
    struct s_142307ca0_33 *v8;
    bool v10;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = ((struct s_142307ca0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = (struct s_142307ca0_33 *)v7->f0x8_64;
        if (v8 != NULL) {
            local_44 = v7->f0x0_32;
            sub_142307a10(((struct s_140004ce0_1 *)(v8)), &local_44);
            v8->f0x10_64 = a2;
        }
        if (v4 == v3) {
            v9 = v3;
            goto continue_b18;
        }
        v9 = v4 + 1;
        for (;;) {
            v10 = v9 == v3;
            if (v9 >= v3) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b18:
        v11 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_142307ca0_32 *)(v11 + 16);
        v4 = v9;
    } while (v11 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return;
}

void sub_142307de0(struct s_142307de0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v12, v13, v15, v16, v21, v22, v23, v26, v32, v33, v37, v38, v39, v40,
        v42, v43, v45;
    void *v2, *v9, *v19, *v29, *v35, *v36;
    uint64_t v6, v10, v14, v17, v18, v25, v27, v28, v30, v34, v41, v44, v46;
    struct s_142307de0_32 *v7;
    struct s_142307de0_33 *v11;
    uint128_t v20, v31;
    struct s_142307de0_34 *v24;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = ((struct s_142307de0_32 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    v9 = v2;
    v10 = v1;
    do {
        v11 = (struct s_142307de0_33 *)v7->f0x8_64;
        if (v11->f0x10_64 != a2) {
            if (v4 != v8) {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v8) {
                        if (v12 == v8) break;
                        v4 = v12;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) {
                            v4 = v12;
                            goto continue_b41;
                        }
                        v4 = v12;
                    }
                }
                v4 = v8;
            } else {
                v8 = v4;
            }
        } else {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v13 = v4 + 1;
                    if (v8 == v13) {
                        v4 = v8;
                        break;
                    }
                    v4 = v13;
                }
            }
            v14 = v4 >> 4;
            v15 = v14;
            v16 = v4 & 0xf;
            for (;;) {
                v17 = (uint32_t)v14;
                v18 = v17 * 272;
                v19 = ((char *)(v9)) + v18;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                v22 = v21 == 0 ? 16 : ctz32(v21);
                if ((uint32_t)v14 != v15) {
                    if (v22 == 0) break;
                    v23 = v10 + 0x1ffffff;
                    v24 = ((struct s_140057970_32 *)(((char *)(v19)) + 16));
                    v25 = 0;
                    for (;;) {
                        v26 = (v24->f0x0_32 >> 7) & v23;
                        if (v15 - v26 + (v15 < v26 ? (uint32_t)v10 : 0) <= (uint32_t)v14 - v26 + ((uint32_t)v14 < v26 ? (uint32_t)v10 : 0)) break;
                        v25 = v25 + 1;
                        if (v22 == v25) {
                            v27 = v22;
                            goto L_b25;
                        }
                        v24 = ((struct s_140057970_32 *)(((char *)((void *)v24)) + 16));
                    }
                    v28 = v16;
                    v29 = ((char *)(v9)) + (uint64_t)v15 * 272;
                    *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v19)) + v25);
                    v30 = (v28 << 4) + (uint64_t)v29;
                    *(uint32_u *)(v30 + 16) = v24->f0x0_32;
                    *(uint64_u *)(v30 + 24) = v24->f0x8_64;
                    v9 = (void *)a1->f0x8_64;
                    v19 = ((char *)(v9)) + v18;
                    v31 = *(uint128_t *)v19;
                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    v27 = v32 == 0 ? 16 : ctz32(v32);
                } else {
                    v27 = v22;
                    v25 = v16;
                }
                v33 = v27 - 1;
                if (__builtin_expect(!!(v33 != (uint32_t)v25), 0)) {
                    v34 = (uint32_t)v25;
                    *(uint8_t *)(((char *)(v19)) + v34) = *(uint8_t *)(((char *)(v19)) + v33);
                    v35 = ((char *)(v19)) + ((uint64_t)v33 << 4);
                    v36 = ((char *)(v19)) + (v34 << 4);
                    *(uint32_u *)(((char *)(v36)) + 16) = *(uint32_u *)(((char *)(v35)) + 16);
                    *(uint64_u *)(((char *)(v36)) + 24) = *(uint64_u *)(((char *)(v35)) + 24);
                    v9 = (void *)a1->f0x8_64;
                    v15 = v17;
                    v16 = v33;
                } else {
                    v15 = v17;
                    v16 = v25;
                }
            L_b25:
                if ((uint32_t)v27 != 16) break;
                v37 = a1->f0x0_32;
                v14 = ((uint32_t)v14 + 1) & (v37 - 1);
                v10 = v37;
            }
            *(uint8_t *)(((char *)(v9)) + (uint64_t)v15 * 272 + v16) = 128;
            a1->f0x4_32 = a1->f0x4_32 - 1;
            v2 = (void *)a1->f0x8_64;
            v38 = a1->f0x0_32 << 4;
            if (v4 == v38) {
                v39 = v4;
                VCALL(v11, 4)(v11, 1, v14);
                v4 = v39;
                v10 = a1->f0x0_32;
                v9 = (void *)a1->f0x8_64;
                v8 = v38;
            } else {
                v40 = v4;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) goto continue_1423080ab;
                    v41 = 0;
                    v42 = v40;
                    VCALL(v11, 4)(v11, 1, v41);
                    v4 = v42;
                    v10 = a1->f0x0_32;
                    v9 = (void *)a1->f0x8_64;
                    v8 = v38;
                    goto continue_b41;
                continue_1423080ab:
                    v43 = v40 + 1;
                    v40 = v43;
                } while (v38 != v40);
                v44 = 0;
                v45 = v38;
                VCALL(v11, 4)(v11, 1, v44);
                v4 = v45;
                v10 = a1->f0x0_32;
                v9 = (void *)a1->f0x8_64;
                v8 = v38;
            }
        }
    continue_b41:
        v46 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_142307de0_32 *)(v46 + 16);
    } while (v46 != (uint64_t)((uint32_t)v10 & 0xfffffff) * 272 + (uint64_t)v9);
    return;
}

int32_t sub_142308140(struct s_142308140_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1422ff080(((struct s_14031f840_0 *)(a1->f0x50_64)), a2);
    if ((uint8_t)v1 == 0) {
        a1->f0x60_32 = a2;
    }
    return v1;
}

void sub_142308170(struct s_142307de0_0 *a1, uint64_t a2)
{
    sub_142307de0(a1, a2); return;
}

struct class_1461a9670 *class_1461a9670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_1461a9670::dtor()
{
    struct class_1461a9670 *self = this;
    void *v1, *v3, *v7;
    uint64_t v2, v6, v8, v10, v12, v13, v15, v16, v17, v19, v21;
    struct s_1423081b0_32 *v4, *v5, *v9;
    uint32_t v11, v14;
    int32_t v18, v20, v22;
    struct s_1423081b0_33 *v23;
    uint16_t v24;
    uint64_t local_28;

    v1 = ((char *)((void *)self)) + 80;
    self->vt = ((struct class_1461a9670_vtbl *)((void *)&g_1461a9670));
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    if (self->f0x8f8_8 == 1) {
        v2 = self->f0x80_64;
        v3 = ((char *)((void *)self)) + 120;
        while (v2 != 0) {
            v4 = (struct s_1423081b0_32 *)self->f0x70_64;
            if (v4 != NULL) {
                self->f0x70_64 = v4->f0x8_64;
                v4->f0x8_64 = 0;
                v5 = (struct s_1423081b0_32 *)self->f0x70_64;
                *(uint64_u *)(v5 == NULL ? (uint64_t)v3 : (uint64_t)v5 + 16) = 0;
                self->f0x80_64 = v2 - 1;
            }
            sub_1423083a0(((struct s_140c75480_0 *)(v1)), v4);
            v2 = self->f0x80_64;
        }
        self->f0x68_64 = 0;
        self->f0x8f8_8 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1)));
    v6 = self->f0x80_64;
    if (v6 != 0) {
        v7 = ((char *)((void *)self)) + 120;
        do {
            v8 = self->f0x70_64 + 8;
            self->f0x70_64 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = (struct s_1423081b0_32 *)self->f0x70_64;
            *(uint64_u *)(v9 == NULL ? (uint64_t)v7 : (uint64_t)v9 + 16) = 0;
            v6 = v6 - 1;
        } while (v6 != 0);
        self->f0x80_64 = 0;
    }
    if (self->f0x3a_16 != 0) {
        v10 = self->f0x30_64;
        sub_144fc9930(&local_28, 0);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        sub_144fd9d80(local_28);
    }
    for (;;) {
        v11 = self->f0x28_16;
        for (;;) {
            if ((uint16_t)v11 == 0) {
                v12 = self->f0x20_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                self->f0x20_64 = 0;
                self->f0x28_32 = 0;
                self->f0x18_8 = 1;
                self->vt = ((struct class_1461a9670_vtbl *)((void *)&g_146597d30));
                v13 = sub_144de8620();
                if (v13 == self->f0x8_64) {
                    v14 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
                    if (v14 == 1) {
                        v15 = sub_144de8620();
                        v16 = atomic_cas64((uint64_t)&self->f0x8_64, v15, 0xffffffffffffffff);
                        self->vt->vf8(self);
                    }
                }
                return;
            }
            v17 = self->f0x20_64 + 8;
            if (*(uint64_u *)v17 != 0) {
                *(uint64_u *)v17 = 0;
            }
            if (self->f0x18_8 != 1) break;
            if ((uint16_t)v11 < 2) {
                v11 = (uint32_t)(uint16_t)v11 - 1;
            } else {
                v18 = 0;
                v19 = 16;
                do {
                    v20 = v18 + 1;
                    v21 = self->f0x20_64 + v19;
                    *(uint128_u *)(v21 - 16) = *(uint128_u *)v21;
                    v22 = (uint32_t)self->f0x28_16 - 1;
                    v18 = v20;
                    v19 = v19 + 16;
                } while (v22 > v18);
                v11 = v22;
            }
            self->f0x28_16 = v11;
        }
        v23 = (struct s_1423081b0_33 *)self->f0x20_64;
        v24 = v11 - 1;
        self->f0x28_16 = v24;
        *(uint128_u *)v23 = *(uint128_u *)(((char *)((void *)v23)) + ((uint32_t)v24 << 4));
    }
}

void sub_1423083a0(struct s_1423083a0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1423083a0_32 *v2, *v9, *v10, *v12, *v13;
    struct s_1423083a0_33 *v3, *v4, *v5, *v7, *v8;
    bool v6, v11;

    v1 = *(uint64_u *)a2;
    VCALL(v1, 6)(v1);
    VCALL(v1, 4)(v1, 0);
    v2 = ((struct s_1423083a0_32 *)(((char *)((void *)a1)) + 1096));
    if (__builtin_expect(!!((((uint64_t)v2 <= v1) | ((uint64_t)a1 + 56 > v1)) != 0), 0)) {
        v3 = ((struct s_1423083a0_33 *)(((char *)((void *)a1)) + 2176));
        if (__builtin_expect(!!((((uint64_t)v3 <= v1) | ((uint64_t)a1 + 1136 > v1)) != 0), 0)) {
            sub_140093420(((void *)(a1->f0x18_64)), ((uint64_t)(a2))); return;
        }
        v4 = ((struct s_1423083a0_33 *)(((char *)((void *)a1)) + 2192));
        v5 = v4;
        do {
            v5 = (struct s_1423083a0_33 *)v5->f0x0_64;
            v6 = v4 == v5;
            if (v6) break;
        } while ((uint64_t)v5 + 16 != v1);
        if (!v6) {
            v7 = (struct s_1423083a0_33 *)v5->f0x0_64;
            v8 = (struct s_1423083a0_33 *)v5->f0x8_64;
            v7->f0x8_64 = (uint64_t)v8;
            v8->f0x0_64 = (uint64_t)v7;
            v5->f0x8_64 = (uint64_t)v5;
            v5->f0x0_64 = (uint64_t)v3;
            v5->f0x8_64 = a1->f0x888_64;
            a1->f0x888_64 = (uint64_t)v5;
            *(ptr_u *)v5->f0x8_64 = v5;
            a1->f0x8a0_64 = a1->f0x8a0_64 - 1;
            return;
        }
    } else {
        v9 = ((struct s_1423083a0_32 *)(((char *)((void *)a1)) + 1112));
        v10 = v9;
        do {
            v10 = (struct s_1423083a0_32 *)v10->f0x0_64;
            v11 = v9 == v10;
            if (v11) break;
        } while ((uint64_t)v10 + 16 != v1);
        if (!v11) {
            v12 = (struct s_1423083a0_32 *)v10->f0x0_64;
            v13 = (struct s_1423083a0_32 *)v10->f0x8_64;
            v12->f0x8_64 = (uint64_t)v13;
            v13->f0x0_64 = (uint64_t)v12;
            v10->f0x8_64 = (uint64_t)v10;
            v10->f0x0_64 = (uint64_t)v2;
            v10->f0x8_64 = a1->f0x450_64;
            a1->f0x450_64 = (uint64_t)v10;
            *(ptr_u *)v10->f0x8_64 = v10;
            a1->f0x468_64 = a1->f0x468_64 - 1;
            return;
        }
    }
    sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
    return;
}

void sub_142308500(void *a1, struct s_1423085d0_1 *a2)
{
    sub_1423085d0(((struct s_14131c200_0 *)(*(uint64_u *)a1)), a2); return;
}

void sub_142308510(struct s_142308510_0 *a1, struct s_142308510_1 *a2)
{
    uint64_t v1, v3, v6, v7, v8, v9;
    void *v2;
    struct s_142308510_32 *v4, *v5;

    sub_140c75480(((struct s_140c75480_0 *)(a1)));
    v1 = a1->f0x30_64;
    if (v1 == 0) {
        sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
    }
    v2 = ((char *)((void *)a1)) + 40;
    v3 = v1 - 1;
    do {
        v4 = (struct s_142308510_32 *)a1->f0x20_64;
        if (v4 != NULL) {
            a1->f0x20_64 = v4->f0x8_64;
            v4->f0x8_64 = 0;
            v5 = (struct s_142308510_32 *)a1->f0x20_64;
            *(uint64_u *)(v5 == NULL ? (uint64_t)v2 : (uint64_t)v5 + 16) = 0;
            a1->f0x30_64 = v1 - 1;
        }
        sub_144e9b630(((struct s_140c75480_0 *)(a1)));
        v6 = v4->f0x0_64;
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(v6);
        } else {
            ((fn_t)v8)(v7, v6);
        }
        sub_140c75480(((struct s_140c75480_0 *)(a1)));
        sub_1423083a0(((struct s_140c75480_0 *)(a1)), v4);
        v9 = v3 - 1;
        if (v3 == 0) break;
        v1 = a1->f0x30_64;
        v3 = v9;
    } while (v1 != 0);
    sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
}

void sub_1423085d0(struct s_14131c200_0 *a1, struct s_1423085d0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    VCALL(a2, 1)(a2, &local_1c);
    v1 = local_1c;
    if (!(v1 > -52695010)) {
        if (v1 == -1701000236) {
            sub_142308770(a1, a2);
            return;
        }
        if (v1 == -1191117139) {
            sub_1422fdb20(a1, ((struct s_1412192d0_33 *)(a2)));
            return;
        }
        if (v1 == -282058325) {
            sub_1423086d0(a1, ((struct s_1420acee0_32 *)(a2)));
            return;
        }
    } else {
        if (v1 == -52695009) {
            sub_142308690(a1, ((struct s_14005c700_42 *)(a2)));
            return;
        }
        if (v1 == 73264024) {
            sub_142308720(((struct s_14001cf20_0 *)(a1)), ((struct s_1420acee0_32 *)(a2)));
            return;
        }
        if (v1 == 1869962410) {
            sub_145ca0e30(a1, a2, 0);
            return;
        }
    }
    sub_14583f040(a1, a2);
    return;
}

void sub_142308690(struct s_14131c200_0 *a1, struct s_142308690_1 *a2)
{
    uint64_t local_18;

    sub_14131c200(a1, ((struct s_14131c280_1 *)(a2)));
    if (a2->f0x9_8 == 0) {
        local_18 = (uint64_t)&g_1461af1b0;
        sub_14131c200(a1, ((struct s_14131c280_1 *)(&local_18)));
    }
    sub_1423089e0(((struct s_1423089e0_0 *)(a1)));
    return;
}

void sub_1423086d0(struct s_142308800_0 *a1, struct s_1423086d0_1 *a2)
{
    uint32_t v1;
    uint64_t local_20;

    v1 = a2->f0xc_32;
    sub_142308800(a1, ((struct s_14131c280_1 *)(a2)), v1);
    if (a2->f0x9_8 == 0) {
        local_20 = (uint64_t)&g_1461af1b0;
        sub_142308800(a1, ((struct s_14131c280_1 *)(&local_20)), v1);
    }
    sub_142308870(a1, v1);
    return;
}

void sub_142308720(struct s_142308720_0 *a1, struct s_142308720_1 *a2)
{
    uint32_t v1;
    uint64_t local_20;

    v1 = a2->f0xc_32;
    a1->f0x48_32 = v1;
    sub_1422fe020(((struct s_1422fe020_0 *)(a1)), a2, v1);
    if (a2->f0x9_8 == 0) {
        local_20 = (uint64_t)&g_1461af1b0;
        sub_1422fe020(((struct s_1422fe020_0 *)(a1)), &local_20, v1);
    }
    a1->f0x48_32 = 0;
    return;
}

void sub_142308770(struct s_141b15010_0 *a1, struct s_141b15010_1 *a2)
{
    sub_141b15010(a1, a2, 0); return;
}

int8_t class_1461af1b0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423087f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146625090__vf0(((uint64_t)((struct class_146625090 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461af1b0__vf1(uint64_t a1, void *a2)
{
    sub_1423087f0(a2);
    return a2;
}

void class_1461af1b0__vf8(uint64_t a1, struct class_1461af1b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461af1b0_vtbl *)((void *)&g_1461af1b0));
    }
    return;
}

void sub_1423087f0(void *a1)
{
    *(uint32_u *)a1 = 0x8af9baf3;
    return;
}

void sub_142308800(struct s_142308800_0 *a1, struct s_14131c280_1 *a2, uint32_t a3)
{
    struct s_142308800_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if (a1->f0x28_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if ((uint8_t)sub_1450bc720(v3, a3) != 0) {
            sub_14131c260(v3, a2);
        }
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_142308870(struct s_142308870_0 *a1, uint32_t a2)
{
    uint16_t v1, v2;
    uint32_t v3, v5, v11, v13;
    uint8_t v4;
    struct s_142308870_32 *v6, *v8;
    uint64_t v7, v9;
    void *v10, *v12;

    if (a1->f0x38_16 == 0) {
        return;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v2 != 0) {
            v5 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)v3 << 3));
            v6 = (struct s_142308870_32 *)a1->f0x20_64;
            v7 = v2;
            v8 = v6;
            do {
                v9 = v7 >> 1;
                v10 = ((char *)((void *)v8)) + (v9 << 4);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= v5 ? v9 : ~v9 + v7;
                v8 = (struct s_142308870_32 *)(v11 < v5 ? (uint64_t)v10 + 16 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if ((uint64_t)v8 != (uint64_t)v6 + ((uint32_t)v2 << 4) && v8->f0x0_32 == v5) {
                v12 = (void *)v8->f0x8_64;
                if (v12 != NULL) {
                    if ((uint8_t)sub_1450bc720(v12, a2) != 0) {
                        v13 = (uint32_t)a1->f0x38_16 - 1;
                        v4 = v3 == v13;
                        if (v3 == v13) {
                            sub_1422fe2a0(a1);
                        }
                        sub_142308980(((struct s_140123730_33 *)(((char *)((void *)a1)) + 48)), ((void *)(((int64_t)(int32_t)v3 << 3) + a1->f0x30_64)));
                        goto L_b14;
                    }
                }
            }
        }
        v3 = v3 + 1;
    L_b14:
        if ((int32_t)v3 < a1->f0x38_16) goto continue_14230894c;
        if ((v4 & 1) == 0) break;
        sub_1422fd9a0(a1); return;
    continue_14230894c:
        v2 = a1->f0x28_16;
    }
    return;
}

void sub_142308980(struct s_142308990_0 *a1, void *a2)
{
    sub_142308990(a1, a2, ((char *)(a2)) + 8); return;
}

void sub_142308990(struct s_142308990_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 3) + a1->f0x0_64;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = ((char *)(v3)) + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 8;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x8_16;
    }
    a1->f0x8_16 = (uint32_t)v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 3);
    return;
}

void sub_1423089e0(struct s_1423089e0_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = a1->f0x30_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    return;
}

void sub_142308a30(struct s_142308a30_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_28;
    uint32_t local_14;

    local_14 = a2;
    ((struct class_1461a99b0 *)((struct class_1461a99b0 *)&local_28))->ctor(a3, a4, &local_14);
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_142308720(((struct s_14001cf20_0 *)(a1)), ((struct s_1420acee0_32 *)(&local_28)));
    } else {
        v2 = ((char *)((void *)a1)) + 80;
        sub_140c75480(((struct s_140c75480_0 *)(v2)));
        if (a1->f0x8f8_8 == 1) {
            v3 = ((uint64_t)(sub_1422fdb70(((struct s_140c75480_0 *)(v2)), VCALL(&local_28, 3)(&local_28))));
            if (v3 != 0) {
                VCALL(&local_28, 8)(&local_28, *(uint64_u *)v3);
            }
        }
        sub_144e9b630(((struct s_140c75480_0 *)(v2)));
    }
    return;
}

struct class_1461a99b0 *class_1461a99b0::ctor(uint8_t a2, uint8_t a3, void *a4)
{
    ((struct class_146625090 *)((struct class_146625090 *)this))->ctor();
    this->vt = ((struct class_1461a99b0_vtbl *)((void *)&g_1461a99b0));
    this->f0x8_8 = a2;
    this->f0x9_8 = a3;
    this->f0xc_32 = *(uint32_u *)a4;
    return this;
}

int8_t class_1461a99b0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14131c8a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146625090__vf0(((uint64_t)((struct class_146625090 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461a99b0__vf1(uint64_t a1, void *a2)
{
    sub_14131c8a0(a2);
    return a2;
}

void class_1461a99b0::vf8(struct class_1461a99b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a99b0_vtbl *)((void *)&g_1461a99b0));
        a2->f0x8_16 = this->f0x8_16;
        a2->f0xc_32 = this->f0xc_32;
    }
    return;
}

void sub_142308b80(struct s_142308b80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v8, v10, v12;
    void *v3, *v5;
    struct s_142308b80_33 *v6, *v7;
    int32_t v9, v11, v13;
    struct s_142308b80_32 *v14;
    uint16_t v15;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x4c_8) == 0) {
        return;
    }
    VCALL(a1, 12)(a1);
    sub_142308cf0(a1, 1, 1);
    for (;;) {
        v1 = a1->f0x28_16;
        for (;;) {
            if ((uint16_t)v1 == 0) {
                v2 = a1->f0x20_64;
                if (v2 != 0) {
                    sub_144d9c130(v2);
                }
                v3 = ((char *)((void *)a1)) + 80;
                a1->f0x20_64 = 0;
                a1->f0x28_32 = 0;
                a1->f0x18_8 = 1;
                sub_140c75480(((struct s_140c75480_0 *)(v3)));
                if (a1->f0x8f8_8 == 1) {
                    v4 = a1->f0x80_64;
                    v5 = ((char *)((void *)a1)) + 120;
                    while (v4 != 0) {
                        v6 = (struct s_142308b80_33 *)a1->f0x70_64;
                        if (v6 != NULL) {
                            a1->f0x70_64 = v6->f0x8_64;
                            v6->f0x8_64 = 0;
                            v7 = (struct s_142308b80_33 *)a1->f0x70_64;
                            *(uint64_u *)(v7 == NULL ? (uint64_t)v5 : (uint64_t)v7 + 16) = 0;
                            a1->f0x80_64 = v4 - 1;
                        }
                        sub_1423083a0(((struct s_140c75480_0 *)(v3)), v6);
                        v4 = a1->f0x80_64;
                    }
                    a1->f0x68_64 = 0;
                    a1->f0x8f8_8 = 0;
                }
                sub_144e9b630(((struct s_140c75480_0 *)(v3)));
                a1->f0x4c_8 = 0;
                return;
            }
            v8 = a1->f0x20_64 + 8;
            if (*(uint64_u *)v8 != 0) {
                *(uint64_u *)v8 = 0;
            }
            if (a1->f0x18_8 != 1) break;
            if ((uint16_t)v1 < 2) {
                v1 = (uint32_t)(uint16_t)v1 - 1;
            } else {
                v9 = 0;
                v10 = 16;
                do {
                    v11 = v9 + 1;
                    v12 = a1->f0x20_64 + v10;
                    *(uint128_u *)(v12 - 16) = *(uint128_u *)v12;
                    v13 = (uint32_t)a1->f0x28_16 - 1;
                    v9 = v11;
                    v10 = v10 + 16;
                } while (v13 > v9);
                v1 = v13;
            }
            a1->f0x28_16 = v1;
        }
        v14 = (struct s_142308b80_32 *)a1->f0x20_64;
        v15 = v1 - 1;
        a1->f0x28_16 = v15;
        *(uint128_u *)v14 = *(uint128_u *)(((char *)((void *)v14)) + ((uint32_t)v15 << 4));
    }
}

void sub_142308cf0(struct s_142308cf0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_20;

    ((struct class_1461a9910 *)((struct class_1461a9910 *)&local_20))->ctor(a2, a3);
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_142308690(a1, ((struct s_14005c700_42 *)(&local_20)));
    } else {
        v2 = ((char *)((void *)a1)) + 80;
        sub_140c75480(((struct s_140c75480_0 *)(v2)));
        if (a1->f0x8f8_8 == 1) {
            v3 = ((uint64_t)(sub_1422fdb70(((struct s_140c75480_0 *)(v2)), VCALL(&local_20, 3)(&local_20))));
            if (v3 != 0) {
                VCALL(&local_20, 8)(&local_20, *(uint64_u *)v3);
            }
        }
        sub_144e9b630(((struct s_140c75480_0 *)(v2)));
    }
    return;
}

struct class_1461a9910 *class_1461a9910::ctor(uint8_t a2, uint8_t a3)
{
    ((struct class_146625090 *)((struct class_146625090 *)this))->ctor();
    this->vt = ((struct class_1461a9910_vtbl *)((void *)&g_1461a9910));
    this->f0x8_8 = a2;
    this->f0x9_8 = a3;
    return this;
}

int8_t class_1461a9910__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14131c880(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146625090__vf0(((uint64_t)((struct class_146625090 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461a9910__vf1(uint64_t a1, void *a2)
{
    sub_14131c880(a2);
    return a2;
}

void class_1461a9910::vf8(struct class_1461a9910 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9910_vtbl *)((void *)&g_1461a9910));
        a2->f0x8_16 = this->f0x8_16;
    }
    return;
}

void sub_142308e20(struct s_142308e20_0 *a1, struct s_142308e20_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v11, v14, v15, v18, v19, v20, v22, v26, v27, v29, v34, v36, v39, v48, v54, v57, v58,
        v61, v65, v66, v68, v69, v71, v74, v77, v78, v84, v90, v92, v98, v100;
    struct s_142308e20_0 *v2, *v5, *v10, *v12, *v41, *v42, *v43, *v44, *v49, *v52, *v59, *v63, *v82, *v96,
        *v97, *v101, *v102;
    void *v3, *v24, *v30, *v32, *v72, *v80, *v81, *v94, *v95;
    int64_t v4, v67, v70, v75, v76, v79, v85, v86, v87, v88, v89, v91, v93;
    uint32_t v6, v7, v9, v13, v16, v17, v21, v23, v25, v28, v31, v33, v35, v37, v38, v40, v45, v46, v47,
        v50, v51, v53, v55, v56, v60, v62, v64, v73, v83, v99;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = ((struct s_140b0b460_36 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4)));
                if (v4 < 41) {
                    v6 = v5->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        v8 = v5->f0x8_64;
                        a1->f0x0_32 = v6;
                        a1->f0x8_64 = v8;
                        v7 = v5->f0x0_32;
                    }
                    v9 = *(uint32_u *)v3;
                    if (v9 >= v7) {
                        v10 = v5;
                        goto L_b38;
                    }
                    v11 = *(uint64_u *)(((char *)((void *)a2)) - 8);
                    v5->f0x0_32 = v9;
                    *(uint128_u *)v3 = *(uint128_u *)v5;
                    v5->f0x8_64 = v11;
                    if (v9 >= a1->f0x0_32) {
                        v10 = v5;
                        goto L_b38;
                    }
                    v12 = a1;
                    v13 = v9;
                } else {
                    v14 = (uint64_t)(v4 + 1) >> 3;
                    v15 = v14 << 4;
                    v12 = ((struct s_140b0b460_36 *)(((char *)((void *)a1)) + v15));
                    v16 = v12->f0x0_32;
                    if (v16 >= a1->f0x0_32) {
                        v17 = v16;
                    } else {
                        *(uint128_u *)v12 = *(uint128_u *)a1;
                        v18 = v12->f0x8_64;
                        a1->f0x0_32 = v16;
                        a1->f0x8_64 = v18;
                        v17 = v12->f0x0_32;
                    }
                    v19 = v14 << 5;
                    v20 = v19 + (uint64_t)a1;
                    v21 = *(uint32_u *)v20;
                    if (v21 < v17) {
                        v22 = *(uint64_u *)(v20 + 8);
                        *(uint128_u *)v20 = *(uint128_u *)v12;
                        v12->f0x0_32 = v21;
                        v12->f0x8_64 = v22;
                        if (v21 < a1->f0x0_32) {
                            *(uint128_u *)v12 = *(uint128_u *)a1;
                            a1->f0x0_32 = v21;
                            a1->f0x8_64 = v22;
                        }
                    }
                    v23 = v5->f0x0_32;
                    v24 = ((char *)((void *)v5)) - v15;
                    if (v23 >= *(uint32_u *)v24) {
                        v25 = v23;
                    } else {
                        *(uint128_u *)v5 = *(uint128_u *)v24;
                        v26 = v5->f0x8_64;
                        *(uint32_u *)v24 = v23;
                        *(uint64_u *)(((char *)(v24)) + 8) = v26;
                        v25 = v5->f0x0_32;
                    }
                    v27 = v15 + (uint64_t)v5;
                    v28 = *(uint32_u *)v27;
                    if (v28 < v25) {
                        v29 = *(uint64_u *)(v27 + 8);
                        v5->f0x0_32 = v28;
                        *(uint128_u *)v27 = *(uint128_u *)v5;
                        v5->f0x8_64 = v29;
                        if (v28 < *(uint32_u *)v24) {
                            *(uint128_u *)v5 = *(uint128_u *)v24;
                            *(uint32_u *)v24 = v28;
                            *(uint64_u *)(((char *)(v24)) + 8) = v29;
                        }
                    }
                    v30 = ((char *)(v3)) + (-v14 << 4);
                    v31 = *(uint32_u *)v30;
                    v32 = ((char *)(v3)) - v19;
                    if (v31 >= *(uint32_u *)v32) {
                        v33 = v31;
                    } else {
                        v34 = *(uint64_u *)(((char *)(v30)) + 8);
                        *(uint32_u *)v32 = v31;
                        *(uint128_u *)v30 = *(uint128_u *)v32;
                        *(uint64_u *)(((char *)(v32)) + 8) = v34;
                        v33 = *(uint32_u *)v30;
                    }
                    v35 = *(uint32_u *)v3;
                    if (v35 < v33) {
                        v36 = *(uint64_u *)(((char *)((void *)a2)) - 8);
                        *(uint32_u *)v30 = v35;
                        *(uint128_u *)v3 = *(uint128_u *)v30;
                        *(uint64_u *)(((char *)(v30)) + 8) = v36;
                        if (v35 < *(uint32_u *)v32) {
                            *(uint128_u *)v30 = *(uint128_u *)v32;
                            *(uint32_u *)v32 = v35;
                            *(uint64_u *)(((char *)(v32)) + 8) = v36;
                        }
                    }
                    v37 = v5->f0x0_32;
                    if (v37 >= v12->f0x0_32) {
                        v38 = v37;
                    } else {
                        *(uint128_u *)v5 = *(uint128_u *)v12;
                        v39 = v5->f0x8_64;
                        v12->f0x0_32 = v37;
                        v12->f0x8_64 = v39;
                        v38 = v5->f0x0_32;
                    }
                    v40 = *(uint32_u *)v30;
                    if (v40 >= v38) {
                        v10 = v5;
                        goto L_b38;
                    }
                    v11 = *(uint64_u *)(((char *)(v30)) + 8);
                    v5->f0x0_32 = v40;
                    *(uint128_u *)v30 = *(uint128_u *)v5;
                    v5->f0x8_64 = v11;
                    if (v40 >= v12->f0x0_32) {
                        v10 = v5;
                        goto L_b38;
                    }
                    v13 = v40;
                }
                *(uint128_u *)v5 = *(uint128_u *)v12;
                v12->f0x0_32 = v13;
                v12->f0x8_64 = v11;
                v10 = v5;
            L_b38:
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v41 = ((struct s_140b0b460_36 *)(((char *)((void *)v10)) - 16));
                    if (v10->f0x0_32 != v41->f0x0_32) break;
                    v10 = v41;
                }
                v42 = ((struct s_140b0b460_36 *)(((char *)((void *)v5)) + 16));
                while ((uint64_t)v42 < (uint64_t)a2) {
                    if (v10->f0x0_32 != v42->f0x0_32) break;
                    v42 = ((struct s_140b0b460_36 *)(((char *)((void *)v42)) + 16));
                }
                v43 = v42;
                v44 = v10;
                for (;;) {
                    if ((uint64_t)v42 < (uint64_t)a2) {
                        v45 = v10->f0x0_32;
                        v46 = v42->f0x0_32;
                        if (v45 >= v46) {
                            if (v45 > v46) goto L_14230913d;
                            if (v42 != v43) {
                                v48 = v43->f0x8_64;
                                v47 = v43->f0x0_32;
                                v42->f0x0_32 = v47;
                                *(uint128_u *)v43 = *(uint128_u *)v42;
                                v42->f0x8_64 = v48;
                            }
                            v43 = ((struct s_140b0b460_36 *)(((char *)((void *)v43)) + 16));
                        }
                        v42 = ((struct s_140b0b460_36 *)(((char *)((void *)v42)) + 16));
                        continue;
                    }
                L_14230913d:
                    if ((uint64_t)v44 <= (uint64_t)a1) {
                        v49 = v44;
                    } else {
                        do {
                            v50 = v10->f0x0_32;
                            v49 = ((struct s_140b0b460_36 *)(((char *)((void *)v44)) - 16));
                            v51 = v49->f0x0_32;
                            if (v51 >= v50) {
                                if (v51 > v50) {
                                    v49 = v44;
                                    goto L_b61;
                                }
                                v52 = ((struct s_140b0b460_36 *)(((char *)((void *)v10)) - 16));
                                if (__builtin_expect(!!(v44 == v10), 1)) {
                                    v10 = v52;
                                } else {
                                    v53 = v52->f0x0_32;
                                    v54 = *(uint64_u *)(((char *)((void *)v10)) - 8);
                                    *(uint128_u *)v52 = *(uint128_u *)v49;
                                    v49->f0x0_32 = v53;
                                    *(uint64_u *)(((char *)((void *)v44)) - 8) = v54;
                                    v10 = v52;
                                }
                            }
                            v44 = v49;
                        } while ((uint64_t)v44 > (uint64_t)a1);
                    }
                L_b61:
                    if (v42 == a2 && v49 == a1) break;
                    if (v49 == a1) {
                        v55 = v10->f0x0_32;
                        if (v43 == v42) {
                            v56 = v55;
                        } else {
                            *(uint128_u *)v10 = *(uint128_u *)v43;
                            v57 = v10->f0x8_64;
                            v43->f0x0_32 = v55;
                            v43->f0x8_64 = v57;
                            v56 = v10->f0x0_32;
                        }
                        *(uint128_u *)v10 = *(uint128_u *)v42;
                        v58 = v10->f0x8_64;
                        v42->f0x0_32 = v56;
                        v42->f0x8_64 = v58;
                        v42 = ((struct s_140b0b460_36 *)(((char *)((void *)v42)) + 16));
                        v10 = ((struct s_140b0b460_36 *)(((char *)((void *)v10)) + 16));
                        v43 = ((struct s_140b0b460_36 *)(((char *)((void *)v43)) + 16));
                        v44 = a1;
                    } else {
                        v44 = ((struct s_140b0b460_36 *)(((char *)((void *)v49)) - 16));
                        if (v42 == a2) {
                            v59 = ((struct s_140b0b460_36 *)(((char *)((void *)v10)) - 16));
                            if (v49 == v10) {
                                v60 = v59->f0x0_32;
                                v61 = *(uint64_u *)(((char *)((void *)v10)) - 8);
                            } else {
                                v62 = v44->f0x0_32;
                                v61 = *(uint64_u *)(((char *)((void *)v49)) - 8);
                                v59->f0x0_32 = v62;
                                *(uint128_u *)v44 = *(uint128_u *)v59;
                                *(uint64_u *)(((char *)((void *)v10)) - 8) = v61;
                                v60 = v62;
                            }
                            v63 = ((struct s_140b0b460_36 *)(((char *)((void *)v43)) - 16));
                            *(uint128_u *)v59 = *(uint128_u *)v63;
                            v63->f0x0_32 = v60;
                            *(uint64_u *)(((char *)((void *)v43)) - 8) = v61;
                            v10 = v59;
                            v43 = v63;
                        } else {
                            v64 = v42->f0x0_32;
                            *(uint128_u *)v42 = *(uint128_u *)v44;
                            v65 = v42->f0x8_64;
                            v44->f0x0_32 = v64;
                            *(uint64_u *)(((char *)((void *)v49)) - 8) = v65;
                            v42 = ((struct s_140b0b460_36 *)(((char *)((void *)v42)) + 16));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v43)) {
                    sub_142308e20(v43, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_142308e20(a1, v10, a3);
                    v2 = a2;
                    a1 = v43;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v66 = (v1 >> 4) - 1;
        v67 = v66 >> 1;
        v69 = (v67 << 4) + (uint64_t)a1;
        v68 = (v66 << 4) + (uint64_t)a1;
        v70 = v1 >> 5;
        for (;;) {
            v71 = v70 - 1;
            v72 = ((char *)((void *)a1)) + (v71 << 4);
            v73 = *(uint32_u *)v72;
            v74 = *(uint64_u *)(((char *)(v72)) + 8);
            if (v70 > v67) {
                v75 = v71;
            } else {
                v76 = v71;
                do {
                    v77 = v76 << 1;
                    v78 = v77 + 2;
                    v75 = v77 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + (v78 << 4)) >= *(uint32_u *)(((char *)((void *)a1)) + (v75 << 4))) {
                        v75 = v78;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v76 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v75 << 4));
                    v76 = v75;
                } while (v76 < v67);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v75 == v67) {
                *(uint128_u *)v69 = *(uint128_u *)v68;
                v75 = v66;
            }
            if (v75 >= v70) {
                for (;;) {
                    v79 = (v75 - 1) >> 1;
                    v80 = ((char *)((void *)a1)) + (v79 << 4);
                    if (*(uint32_u *)v80 >= v73) break;
                    *(uint128_u *)(((char *)((void *)a1)) + (v75 << 4)) = *(uint128_u *)v80;
                    if (v79 < v70) {
                        v75 = v79;
                        break;
                    }
                    v75 = v79;
                }
            }
            v81 = ((char *)((void *)a1)) + (v75 << 4);
            *(uint32_u *)v81 = v73;
            *(uint64_u *)(((char *)(v81)) + 8) = v74;
            if (v70 > 1) {
                v70 = v71;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v82 = ((struct s_140b0b460_36 *)(((char *)((void *)a2)) - 16));
            v83 = v82->f0x0_32;
            v84 = *(uint64_u *)(((char *)((void *)a2)) - 8);
            *(uint128_u *)v82 = *(uint128_u *)a1;
            v85 = (uint64_t)v82 - (uint64_t)a1;
            v86 = (v85 >> 4) - 1;
            v87 = v86 >> 1;
            if (v87 < 1) {
                v88 = 0;
            } else {
                v89 = 0;
                do {
                    v90 = v89 << 1;
                    v91 = v90 + 2;
                    v88 = v90 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + (v91 << 4)) >= *(uint32_u *)(((char *)((void *)a1)) + (v88 << 4))) {
                        v88 = v91;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v89 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v88 << 4));
                    v89 = v88;
                } while (v89 < v87);
            }
            if (((uint8_t)v85 & 0x10) == 0 && v88 == v87) {
                *(uint128_u *)(((char *)((void *)a1)) + (v87 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v86 << 4));
                v88 = v86;
            }
            if (v88 < 1) goto continue_b107;
            for (;;) {
                v92 = v88 - 1;
                v93 = v92 >> 1;
                v94 = ((char *)((void *)a1)) + (v93 << 4);
                if (*(uint32_u *)v94 >= v83) break;
                *(uint128_u *)(((char *)((void *)a1)) + (v88 << 4)) = *(uint128_u *)v94;
                if (v92 <= 1) {
                    v88 = 0;
                    break;
                }
                v88 = v93;
            }
        continue_b107:
            v95 = ((char *)((void *)a1)) + (v88 << 4);
            *(uint32_u *)v95 = v83;
            *(uint64_u *)(((char *)(v95)) + 8) = v84;
            if (v85 <= 16) {
                return;
            }
            a2 = v82;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v96 = a1;
    v97 = ((struct s_140b0b460_36 *)(((char *)((void *)a1)) + 16));
    v98 = 0;
    for (;;) {
        v99 = v96->f0x10_32;
        v100 = v96->f0x18_64;
        if (__builtin_expect(!!(v99 >= a1->f0x0_32), 0)) {
            if (v99 >= *(uint32_u *)(((char *)((void *)v97)) - 16)) {
                v101 = v97;
            } else {
                v102 = v97;
                for (;;) {
                    v101 = ((struct s_140b0b460_36 *)(((char *)((void *)v102)) - 16));
                    *(uint128_u *)v102 = *(uint128_u *)v101;
                    if (v99 < *(uint32_u *)(((char *)((void *)v102)) - 32)) {
                        v102 = v101;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(((char *)((void *)a1)) + 16, a1, (v98 << 4) + 16);
            v101 = a1;
        }
        v101->f0x0_32 = v99;
        v101->f0x8_64 = v100;
        if ((void *)&v97->f0x10_32 != a2) {
            v96 = v97;
            v97 = ((struct s_140b0b460_36 *)(((char *)((void *)v97)) + 16));
            v98 = v98 + 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_1423094e0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = (uint64_t)a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)(v2 + (v3 << 4));
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = v5 < a3 ? (uint64_t)v4 + 16 : v2;
    } while ((int64_t)v1 > 0);
    v6 = (uint32_t)a2 << 4;
    if (v2 != (uint64_t)a1 + v6) {
        if (*(uint32_u *)v2 == a3) {
            return 1;
        }
    }
    return 0;
}

void sub_142309540(struct s_142309540_0 *a1, void *a2)
{
    uint16_t v1, v10, v24;
    struct s_142309540_32 *v2, *v5, *v12, *v14, *v17;
    uint32_t v3, v8, v11, v20, v21;
    uint64_t v4, v6, v9, v15, v16, v18, v26, v28;
    void *v7, *v19;
    bool v13;
    int32_t v22, v23, v25, v27, v29;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142309540_32 *)a1->f0x20_64;
    v3 = *(uint32_u *)a2;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142309540_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        return;
    }
    v9 = v5->f0x8_64;
    if (v9 == 0) {
        return;
    }
    sub_1422fd650(a1, v3, 0);
    VCALL(a1, 10)(a1, v9);
    v10 = a1->f0x28_16;
    if (v10 == 0) {
        return;
    }
    v11 = *(uint32_u *)a2;
    v12 = (struct s_142309540_32 *)a1->f0x20_64;
    v13 = a1->f0x18_8 == 0;
    if (__builtin_expect(!!(v13), 0)) {
        v14 = v12;
        v15 = 0;
        while (v14->f0x0_32 != v11) {
            v15 = v15 + 1;
            if (v10 == v15) {
                return;
            }
            v14 = ((struct s_1400262f0_0 *)(((char *)((void *)v14)) + 16));
        }
    } else {
        v16 = v10;
        v17 = v12;
        do {
            v18 = v16 >> 1;
            v19 = ((char *)((void *)v17)) + (v18 << 4);
            v20 = *(uint32_u *)v19;
            v16 = v20 >= v11 ? v18 : ~v18 + v16;
            v17 = (struct s_142309540_32 *)(v20 < v11 ? (uint64_t)v19 + 16 : (uint64_t)v17);
        } while ((int64_t)v16 > 0);
        if ((uint64_t)v17 == ((uint32_t)v10 << 4) + (uint64_t)v12 || v17->f0x0_32 != v11) {
            return;
        }
        v15 = ((uint64_t)v17 - (uint64_t)v12) >> 4;
    }
    if ((int32_t)v15 < 0) {
        return;
    }
    if (v13) {
        v21 = (uint32_t)v10 - 1;
        a1->f0x28_16 = v21;
        *(uint128_u *)(((char *)((void *)v12)) + (((uint32_t)v15 & 0xffff) << 4)) = *(uint128_u *)(((char *)((void *)v12)) + ((v21 & 0xffff) << 4));
    } else {
        v22 = (uint16_t)v15;
        v23 = (uint32_t)v10 - 1;
        if (v23 <= v22) {
            v24 = v23;
        } else {
            v25 = (uint16_t)v15;
            v26 = (uint64_t)(uint32_t)(v22 << 4) + 16;
            do {
                v27 = v25 + 1;
                v28 = a1->f0x20_64 + v26;
                *(uint128_u *)(v28 - 16) = *(uint128_u *)v28;
                v29 = (uint32_t)a1->f0x28_16 - 1;
                v25 = v27;
                v26 = v26 + 16;
            } while (v29 > v25);
            v24 = v29;
        }
        a1->f0x28_16 = v24;
    }
    return;
}

int32_t sub_1423096d0(struct s_1423096d0_0 *a1)
{
    uint64_t v1;
    struct s_1423096d0_32 *v2;
    uint32_t v3;
    int32_t v4;

    if (__builtin_expect(!!(a1->f0x28_16 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
        v3 = 0;
        do {
            v1 = sub_14555bdf0(((void *)(*(uint64_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8))));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v4 = v3 + 1;
            if (v4 < v2->f0x10_16) {
                v3 = v4;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    return v1;
}

int32_t sub_142309730(struct s_142309730_0 *a1, uint32_t a2)
{
    struct s_142309730_32 *v1;
    uint64_t v2;
    void *v3;
    int32_t v4;

    if (a1->f0x28_16 == 0) {
        return 0;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)(uint32_t)v2 << 4) + 8);
        if ((uint8_t)sub_14555bdf0(v3) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1450bc720(v3, a2) != 0), 0)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
        v4 = (uint32_t)v2 + 1;
        if (__builtin_expect(!!(v4 < v1->f0x10_16), 0)) {
            v2 = (uint32_t)v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | ((uint32_t)v2 != 0)) != 0);
    return 0;
}

int32_t sub_1423097b0(struct s_1423097b0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v7;
    struct s_1423097b0_0 *v2;
    void *v4, *v6;
    uint32_t v5;
    uint32_t local_14;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_1423097b0_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        v6 = (void *)v2->f0x8_64;
        if (v6 != NULL) {
            local_14 = a4;
            v7 = sub_142307b70(v6, &local_14);
            return v7;
        }
    }
    return 0;
}

uint64_t sub_142309830(struct s_142309830_0 *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_142309830_0 *v2;
    void *v4, *v6;
    uint32_t v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_142309830_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        v6 = (void *)v2->f0x8_64;
        if (v6 != NULL) {
            return sub_142307ad0(v6, a4);
        }
    }
    return 0;
}

int32_t sub_1423098a0(struct s_1423098c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    return sub_1423098c0(a1, a2, a3, a4, a5, 1);
}

int32_t sub_1423098c0(struct s_1423098c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    int8_t v1, v2;
    uint64_t v3, v4, v6;
    void *v5;
    uint32_t local_5c;
    uint64_t local_58;

    v1 = a5;
    v2 = a6;
    local_5c = a3;
    ((struct class_1461a9870 *)((struct class_1461a9870 *)&local_58))->ctor(a4, a2, &local_5c, v1);
    v3 = sub_144de8620();
    if (__builtin_expect(!!(v3 == a1->f0x8_64 || v2 != 0), 0)) {
        v4 = sub_145ca0e30(a1, ((struct s_14131c280_1 *)(&local_58)), v2);
    } else {
        v5 = ((char *)((void *)a1)) + 80;
        sub_140c75480(((struct s_140c75480_0 *)(v5)));
        if (a1->f0x8f8_8 == 1) {
            v6 = ((uint64_t)(sub_1422fdb70(((struct s_140c75480_0 *)(v5)), VCALL(&local_58, 3)(&local_58))));
            if (v6 != 0) {
                VCALL(&local_58, 8)(&local_58, *(uint64_u *)v6);
            }
        }
        sub_144e9b630(((struct s_140c75480_0 *)(v5)));
        v4 = 1;
    }
    return v4;
}

struct class_1461a9870 *class_1461a9870::ctor(void *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_1461a9820 *)((struct class_1461a9820 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1461a9870_vtbl *)((void *)&g_1461a9870));
    this->f0x30_16 = 0;
    this->f0x32_8 = v1;
    this->f0x34_32 = *(uint32_u *)a4;
    return this;
}

struct class_1461a9820 *class_1461a9820::ctor(uint32_t a2, void *a3)
{
    uint128_t v1;
    uint32_t local_14;

    local_14 = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)this))->ctor(&local_14);
    this->vt = ((struct class_1461a9820_vtbl *)((void *)&g_1461a9820));
    v1 = *(uint128_u *)(((char *)(a3)) + 12);
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)a3;
    *(uint128_u *)(((char *)((void *)this)) + 28) = v1;
    return this;
}

int8_t class_1461a9870::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14131dd40(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_1461a9820 *)((struct class_1461a9820 *)__noarg))->vf0(&local_20);
    }
    return v2;
}

void *class_1461a9870__vf1(uint64_t a1, void *a2)
{
    sub_14131dd40(a2);
    return a2;
}

void *class_1461a9870::vf2(void *a2)
{
    class_1461a9820__vf1(((uint64_t)((struct class_1461a9820 *)__noarg)), a2);
    return a2;
}

void class_1461a9870::vf8(struct class_1461a9870 *a2)
{
    uint128_t v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9870_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->vt = ((struct class_1461a9870_vtbl *)((void *)&g_1461a9820));
        v1 = *(uint128_u *)(((char *)((void *)this)) + 28);
        *(uint128_u *)(((char *)((void *)a2)) + 16) = *(uint128_u *)(((char *)((void *)this)) + 16);
        *(uint128_u *)(((char *)((void *)a2)) + 28) = v1;
        a2->vt = ((struct class_1461a9870_vtbl *)((void *)&g_1461a9870));
        a2->f0x30_16 = this->f0x30_16;
        a2->f0x32_8 = this->f0x32_8;
        a2->f0x34_32 = this->f0x34_32;
        a2->f0x38_32 = this->f0x38_32;
    }
    return;
}

int8_t class_1461a9820::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_142309b90(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = sub_1422fe3b0(__noarg, &local_20);
    }
    return v2;
}

void *class_1461a9820__vf1(uint64_t a1, void *a2)
{
    sub_142309b90(a2);
    return a2;
}

void class_1461a9820::vf8(struct class_1461a9820 *a2)
{
    uint128_t v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9820_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->vt = ((struct class_1461a9820_vtbl *)((void *)&g_1461a9820));
        v1 = *(uint128_u *)(((char *)((void *)this)) + 28);
        *(uint128_u *)(((char *)((void *)a2)) + 16) = *(uint128_u *)(((char *)((void *)this)) + 16);
        *(uint128_u *)(((char *)((void *)a2)) + 28) = v1;
    }
    return;
}

void sub_142309b90(void *a1)
{
    *(uint32_u *)a1 = 0xaf4fc5c9;
    return;
}

int32_t sub_142309ba0(struct s_1423098c0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_1423098c0(a1, a2, a3, a4, 0, 0);
}

void sub_142309bc0(struct s_142309bc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_20;

    ((struct class_1461a9960 *)((struct class_1461a9960 *)&local_20))->ctor((uint8_t)a2 & 1, a2);
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_1423086d0(a1, ((struct s_1420acee0_32 *)(&local_20)));
    } else {
        v2 = ((char *)((void *)a1)) + 80;
        sub_140c75480(((struct s_140c75480_0 *)(v2)));
        if (a1->f0x8f8_8 == 1) {
            v3 = ((uint64_t)(sub_1422fdb70(((struct s_140c75480_0 *)(v2)), VCALL(&local_20, 3)(&local_20))));
            if (v3 != 0) {
                VCALL(&local_20, 8)(&local_20, *(uint64_u *)v3);
            }
        }
        sub_144e9b630(((struct s_140c75480_0 *)(v2)));
    }
    return;
}

struct class_1461a9960 *class_1461a9960::ctor(uint8_t a2, uint32_t a3)
{
    ((struct class_146625090 *)((struct class_146625090 *)this))->ctor();
    this->vt = ((struct class_1461a9960_vtbl *)((void *)&g_1461a9960));
    this->f0x8_8 = 1;
    this->f0x9_8 = a2;
    this->f0xc_32 = a3;
    return this;
}

int8_t class_1461a9960__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14131c890(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146625090__vf0(((uint64_t)((struct class_146625090 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461a9960__vf1(uint64_t a1, void *a2)
{
    sub_14131c890(a2);
    return a2;
}

void class_1461a9960::vf8(struct class_1461a9960 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9960_vtbl *)((void *)&g_1461a9960));
        a2->f0x8_64 = this->f0x8_64;
    }
    return;
}

void sub_142309d10(struct s_142309d10_0 *a1)
{
    struct s_142309d10_32 *v1;
    uint32_t v2;
    int32_t v3;

    if (a1->f0x28_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v2 = 0;
    do {
        sub_142307c50(((void *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8))));
        v3 = v2 + 1;
        if (v3 < v1->f0x10_16) {
            v2 = v3;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_142309d60(struct s_142309d60_0 *a1)
{
    struct s_142309d60_32 *v1;
    uint32_t v2;
    int32_t v3;

    if (a1->f0x28_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v2 = 0;
    do {
        sub_142307c80(((void *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8))));
        v3 = v2 + 1;
        if (v3 < v1->f0x10_16) {
            v2 = v3;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
