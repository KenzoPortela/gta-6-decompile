#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f65580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c410.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/peds/peds_142f0d2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8cc10.h"

struct class_1463a0480 *class_1463a0480::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_1463a0480::vf2(struct s_142f655b0_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x20_32;
    if (v1 == 0x644afcbe || v1 == 0xdfadcfb3) {
        v2 = *(ptr_u *)(a2->f0x8_64 + 56);
        return sub_141c2c410(this, *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0), -a2->f0x18_64, 0);
    }
    return v1;
}

void *sub_142f65600(uint32_t a1, uint32_t a2)
{
    struct s_142f65600_34 *v1;
    struct s_142f65600_32 *v2;
    void *v3;
    struct s_142f65600_33 *v4;

    if (a2 == 0) {
        v1 = ((struct s_14056fec0_51 *)(*(ptr_u *)&g_149dc62b8));
        return ((void *)(sub_142f0c3b0(((void *)(v1->f0x60_64)), v1->f0x68_32, a1)));
    }
    v2 = ((struct s_14056fec0_51 *)(*(ptr_u *)&g_149dc62b8));
    v3 = (void *)sub_142f0c3a0(((void *)(v2->f0x60_64)), v2->f0x68_32, a1, a2);
    if (v3 != NULL) {
        if (VCALL(v3, 32)(v3)   != 0) {
            v4 = (struct s_142f65600_33 *)VCALL(v3, 32)(v3);
            if ((v4->f0x70_32 | v4->f0x6c_32) != 0) {
                return v3;
            }
        }
    }
    v1 = ((struct s_14056fec0_51 *)(*(ptr_u *)&g_149dc62b8));
    return ((void *)(sub_142f0c3b0(((void *)(v1->f0x60_64)), v1->f0x68_32, a1)));
}

void sub_142f65680(struct s_142f65680_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = ((char *)(v1)) + v2 * 12;
    if (__builtin_expect(!!((uint64_t)a2 + 12 != (uint64_t)v3), 1)) {
        v4 = ((char *)(a2)) + 16;
        for (;;) {
            *(uint32_u *)(((char *)(v4)) - 16) = *(uint32_u *)(((char *)(v4)) - 4);
            sub_145d8cc10(((char *)(v4)) - 12, v4);
            if ((uint64_t)v4 + 8 != (uint64_t)v3) {
                v4 = ((char *)(v4)) + 12;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v5;
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)(v1)) + (uint64_t)v5 * 12 + 4)));
    return;
}

uint64_t sub_142f65700(struct s_142f65700_0 *a1, struct s_142f65700_1 *a2)
{
    uint64_t v1, v2;
    struct s_142f65700_32 *v3, *v4;
    uint32_t v5;
    uint8_t local_24[4];

    sub_142390ca0(local_24);
    v1 = VCALL(a2, 0)(a2, local_24);
    if ((uint8_t)v1 != 0) {
        sub_142390ca0(local_24);
        v1 = VCALL(a2, 0)(a2, local_24);
        v2 = ((uint8_t)v1 != 0 ? (uint64_t)a2 : 0) + 24;
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_142f0d2a0(local_24);
            v1 = VCALL(v3, 0)(v3, local_24);
            if ((uint8_t)v1 != 0) {
                v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
                sub_142f0d2a0(local_24);
                v5 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, local_24)   != 0 ? (uint64_t)v4 : 0) + 8);
                a1->f0x130_32 = v5;
                v1 = v5;
            }
        }
    }
    return v1;
}

int8_t sub_142f657b0(uint32_t a1)
{
    return a1 != 0xe4df46d5;
}

void class_1463a0480::dtor()
{
    struct class_1463a0480 *self = this;
    void *v1, *v23;
    struct s_142f657c0_32 *v2, *v3;
    bool v4, v14;
    struct s_142f657c0_33 *v5;
    struct s_142f657c0_34 *v6;
    struct s_142f657c0_35 *v7, *v8;
    struct s_142f657c0_36 *v9, *v10;
    struct s_142f657c0_37 *v11;
    struct s_142f657c0_39 *v12, *v17, *v18;
    uint64_t v13, v22, v26, v27;
    struct s_142f657c0_40 *v15;
    struct s_142f657c0_41 *v16;
    struct s_142f657c0_42 *v19, *v20;
    struct s_142f657c0_43 *v21;
    uint32_t v24;
    struct s_1409b31b0_0 *v25;

    v1 = ((char *)((void *)self)) + 264;
    self->vt = ((struct class_1463a0480_vtbl *)((void *)&g_1463a0480));
    if (self->f0x110_64 != 0) {
        sub_144ec8b40();
        sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 12, ((struct s_142209460_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    v2 = (struct s_142f657c0_32 *)self->f0x128_64;
    if (v2 != NULL) {
        v3 = (struct s_142f657c0_32 *)atomic_cas64((uint64_t)&self->f0x128_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = (struct s_142f657c0_33 *)v2->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142f657c0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142f657c0_34 *)v5->f0x8_64;
                if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142f657c0_35 *)v2->f0x0_64;
            if (v7 == v1) {
                v2->f0x0_64 = v7->f0x10_64;
                self->f0x118_64 = 0;
                v8 = (struct s_142f657c0_35 *)v2->f0x0_64;
                if (v8 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142f657c0_36 *)v2->f0x8_64;
                if (v9 == v1) {
                    v2->f0x8_64 = v9->f0x18_64;
                    self->f0x120_64 = 0;
                    v10 = (struct s_142f657c0_36 *)v2->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142f657c0_37 *)self->f0x118_64;
                    *(ptr_u *)(self->f0x120_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x120_64;
                    *(uint128_u *)&self->f0x118_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    if (self->f0xf8_64 != 0) {
        for (;;) {
            v12 = (struct s_142f657c0_39 *)self->f0xe8_64;
            if (v12 == NULL) continue;
            v13 = atomic_cas64((uint64_t)&v12->f0x20_64, (uint64_t)&self->f0xe8_64, 0);
            v14 = (uint64_t)&self->f0xe8_64 == v13;
            if (__builtin_expect(!!((uint64_t)&self->f0xe8_64 == (v14 ? (uint64_t)&self->f0xe8_64 : v13)), 0)) {
                v15 = (struct s_142f657c0_40 *)self->f0x100_64;
                for (; v15 != NULL; v15 = ((struct s_142f657c0_40 *)(v15->f0x0_64))) {
                    v16 = (struct s_142f657c0_41 *)v15->f0x8_64;
                    if ((void *)v16 == v12 && (uint64_t)v16 != v15->f0x18_64) {
                        v15->f0x8_64 = v16->f0x10_64;
                        v15->f0x28_8 = v15->f0x28_8 & 0xfe;
                    }
                }
                v17 = (struct s_142f657c0_39 *)self->f0xe8_64;
                if (v17 == v12) {
                    self->f0xe8_64 = v17->f0x10_64;
                    v12->f0x10_64 = 0;
                    v18 = (struct s_142f657c0_39 *)self->f0xe8_64;
                    if (v18 == NULL) {
                        self->f0xf0_64 = 0;
                    } else {
                        v18->f0x18_64 = 0;
                    }
                } else {
                    v19 = (struct s_142f657c0_42 *)self->f0xf0_64;
                    if ((void *)v19 == v12) {
                        self->f0xf0_64 = v19->f0x18_64;
                        v12->f0x18_64 = 0;
                        v20 = (struct s_142f657c0_42 *)self->f0xf0_64;
                        if (v20 != NULL) {
                            v20->f0x10_64 = 0;
                        }
                    } else {
                        v21 = (struct s_142f657c0_43 *)v12->f0x10_64;
                        *(ptr_u *)(v12->f0x18_64 + 16) = v21;
                        v21->f0x18_64 = v12->f0x18_64;
                        *(uint128_u *)&v12->f0x10_64 = 0;
                    }
                }
                v22 = self->f0xf8_64 - 1;
                self->f0xf8_64 = v22;
            } else {
                v22 = self->f0xf8_64;
            }
            if (v22 == 0) break;
        }
    }
    v23 = (void *)self->f0xe0_64;
    v24 = self->f0xdc_32;
    if (v24 != 0) {
        v25 = ((struct s_140196350_32 *)(((char *)(v23)) + 4));
        v26 = ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3);
        do {
            sub_1409b31b0(v25);
            v25 = ((struct s_140196350_32 *)(((char *)((void *)v25)) + 12));
            v26 = v26 - 12;
        } while (v26 != 0);
        v23 = (void *)self->f0xe0_64;
    }
    self->f0xdc_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    self->f0xd8_32 = 0;
    self->f0xe0_64 = 0;
    if (self->f0xd2_16 != 0) {
        v27 = self->f0xc8_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    sub_14056f380(((struct s_14056f380_0 *)(((char *)((void *)self)) + 24))); return;
}
