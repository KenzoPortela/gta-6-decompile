#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/animation/animation_140a213a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/network/network_1416f2ea0.h"
#include "americas/src/sub_story/game/system/system_141a0e490.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/scene/scene_142450480.h"
#include "americas/src/sub_story/game/scene/scene_142450b00.h"
#include "americas/src/sub_story/game/scene/scene_142450b30.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf0dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1180.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/stats/stats_143ddc280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3240.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"
#include "americas/src/sub_story/game/renderer/renderer_145520210.h"
#include "americas/src/sub_story/game/audio/audio_145589db0.h"
#include "americas/src/sub_story/game/peds/peds_1455b60a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6da90.h"

uint64_t sub_142bedf70(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14633e6b0 *)((struct class_14633e6b0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142bedf80(uint64_t a1)
{
    return a1 - 32;
}

struct class_14633e6b0 *class_14633e6b0::deleting_dtor(uint32_t a2)
{
    struct s_142bedf90_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147efff10));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14633e6b0::dtor()
{
    struct class_14633e6b0 *self = this;
    void *v1, *v5, *v12, *v13, *v38, *v41;
    uint32_t v2, v3, v7, v10, v11, v26, v35;
    uint64_t v4, v6, v8, v14, v15, v28, v30, v31, v32, v33, v36, v39, v40;
    struct s_142bee060_32 *v9;
    struct s_142bee060_33 *v16, *v17;
    bool v18;
    struct s_142bee060_34 *v19;
    struct s_142bee060_35 *v20;
    struct s_142bee060_36 *v21, *v22;
    struct s_142bee060_37 *v23, *v24;
    struct s_142bee060_38 *v25;
    struct s_1403c9020_0 *v27;
    struct s_1450cb0e0_0 *v29;
    struct s_1403c9020_0 *v34;
    uint16_t v37;
    struct s_1450cb0e0_0 *v42;
    uint64_t local_48;

    self->vt = ((struct class_14633e6b0_vtbl *)((void *)&g_14633e6b0));
    self->f0x20_64 = (uint64_t)&g_14633e6f0;
    sub_1452f3710(((struct s_1401af5d0_0 *)(self)));
    v1 = ((char *)((void *)self)) + 2360;
    *(uint128_u *)v1 = 0;
    sub_140a213a0(self);
    v2 = self->f0x98_32;
    if (v2 != -1) {
        sub_1456d02e0(v2);
        self->f0x98_32 = 0xffffffff;
    }
    sub_1415315b0(((struct s_1401af5d0_0 *)(self)), 0, 0);
    v3 = self->f0x64_32;
    local_48 = (uint64_t)self;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = (void *)self->f0x68_64;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v5)) + v6);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b9;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b9;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b9;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b9;
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                VCALL(v13, 60)(v13, 0, 1, 0);
                VCALL(v13, 40)(v13, 0, 1, 0);
            }
        continue_b9:
            v6 = v6 + 4;
        } while (v4 != v6);
    }
    self->f0x64_32 = 0;
    sub_142bee490(self);
    self->f0x9bc_32 = 0;
    v14 = self->f0x9c0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    self->f0x9b8_32 = 0;
    self->f0x9c0_64 = 0;
    self->f0x9ac_32 = 0;
    v15 = self->f0x9b0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    self->f0x9a8_32 = 0;
    self->f0x9b0_64 = 0;
    v16 = (struct s_142bee060_33 *)self->f0x958_64;
    if (v16 != NULL) {
        v17 = (struct s_142bee060_33 *)atomic_cas64((uint64_t)&self->f0x958_64, (uint64_t)v16, 0);
        v18 = v16 == v17;
        if ((uint64_t)v16 == (v18 ? (uint64_t)v16 : (uint64_t)v17)) {
            v19 = (struct s_142bee060_34 *)v16->f0x18_64;
            for (; v19 != NULL; v19 = ((struct s_142bee060_34 *)(v19->f0x0_64))) {
                v20 = (struct s_142bee060_35 *)v19->f0x8_64;
                if (v20 == v1 && (uint64_t)v20 != v19->f0x18_64) {
                    v19->f0x8_64 = v20->f0x10_64;
                    v19->f0x28_8 = v19->f0x28_8 & 0xfe;
                }
            }
            v21 = (struct s_142bee060_36 *)v16->f0x0_64;
            if (v21 == v1) {
                v16->f0x0_64 = v21->f0x10_64;
                v22 = (struct s_142bee060_36 *)v16->f0x0_64;
                self->f0x948_64 = 0;
                if (v22 == NULL) {
                    v16->f0x8_64 = 0;
                } else {
                    v22->f0x18_64 = 0;
                }
            } else {
                v23 = (struct s_142bee060_37 *)v16->f0x8_64;
                if (v23 == v1) {
                    v16->f0x8_64 = v23->f0x18_64;
                    self->f0x950_64 = 0;
                    v24 = (struct s_142bee060_37 *)v16->f0x8_64;
                    if (v24 != NULL) {
                        v24->f0x10_64 = 0;
                    }
                } else {
                    v25 = (struct s_142bee060_38 *)self->f0x948_64;
                    *(ptr_u *)(self->f0x950_64 + 16) = v25;
                    v25->f0x18_64 = self->f0x950_64;
                    *(uint128_u *)&self->f0x948_64 = 0;
                }
            }
            v16->f0x10_64 = v16->f0x10_64 - 1;
        }
    }
    v26 = self->f0x12c_32;
    if (v26 != 0) {
        v27 = ((struct s_140008d40_0 *)(((char *)((void *)self)) + 312));
        v28 = (uint64_t)v26 << 5;
        do {
            sub_1403c9020(v27);
            v27 = ((struct s_140008d40_0 *)(((char *)((void *)v27)) + 32));
            v28 = v28 - 32;
        } while (v28 != 0);
    }
    self->f0x128_64 = 64;
    v29 = (struct s_1450cb0e0_0 *)self->f0x120_64;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, ((char *)((void *)self)) + 288);
    }
    self->f0x120_64 = 0;
    self->f0x114_32 = 0;
    v30 = self->f0x118_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    self->f0x110_32 = 0;
    self->f0x118_64 = 0;
    v31 = self->f0x80_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint128_u *)&self->f0x80_64 = 0;
    if (self->f0x7a_16 != 0) {
        v32 = self->f0x70_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    self->f0x64_32 = 0;
    v33 = self->f0x68_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    self->f0x60_32 = 0;
    self->f0x68_64 = 0;
    v34 = (struct s_1403c9020_0 *)self->f0x58_64;
    v35 = self->f0x54_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 << 5;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v34)) + 16)));
            sub_1403c9020(v34);
            v34 = ((struct s_140008d40_0 *)(((char *)((void *)v34)) + 32));
            v36 = v36 - 32;
        } while (v36 != 0);
        v34 = (struct s_1403c9020_0 *)self->f0x58_64;
    }
    self->f0x54_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    self->f0x50_32 = 0;
    self->f0x58_64 = 0;
    v37 = self->f0x3a_16;
    if (v37 == 0) {
        return;
    }
    v38 = (void *)self->f0x30_64;
    v39 = (uint32_t)v37 << 5;
    v40 = 16;
    for (;;) {
        v41 = ((char *)(v38)) + v40;
        v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)v41));
        if (v42 != NULL) {
            sub_1450cb0e0(v42, v41);
        }
        *(uint64_u *)v41 = 0;
        if (v40 - v39 != -16) {
            v40 = v40 + 32;
        } else {
            break;
        }
    }
    if (v38 != NULL) {
        sub_144d9c130(((uint64_t)(v38))); return;
    }
    return;
}

void sub_142bee490(struct class_14633e6b0 *a1)
{
    uint32_t v1, v7;
    void *v2, *v5, *v6, *v8, *v11, *v12;
    uint64_t v3, v4, v9, v10;

    v1 = a1->f0x9ac_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x9b0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 6) != 0) {
                v6 = ((char *)(v5)) + 4;
                sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)v6);
                *(uint32_u *)v6 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        a1->f0x9ac_32 = 0;
    }
    v7 = a1->f0x9bc_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x9c0_64;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        if (*(uint16_u *)(((char *)(v11)) + 6) != 0) {
            v12 = ((char *)(v11)) + 4;
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)v12);
            *(uint32_u *)v12 = 0;
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    a1->f0x9bc_32 = 0;
    return;
}

void sub_142bee560(struct s_142bee560_0 *a1, struct s_142bee560_1 *a2)
{
    uint32_t v1, v2, v5, v7;
    struct s_142bee560_33 *v3;
    struct s_142bee560_34 *v4;
    uint64_t v6;
    struct s_1400b25e0_0 *v8;
    struct s_142bee560_35 *v9;

    v1 = *(uint32_u *)(a1->f0x40_64 + 100);
    if ((uint8_t)sub_140c84380(v1) == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_142bee560_33 *)sub_1450bb780(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v3->f0x208_8 = v3->f0x208_8 & 0xdf;
            v2 = *(uint32_u *)(a1->f0x40_64 + 100);
        }
    }
    if ((uint8_t)sub_140065eb0(v2) != 0) {
        v4 = (struct s_142bee560_34 *)sub_144e29d60(a2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x78_8 = v4->f0x78_8 & 0xf7;
        }
    }
    if (a2->f0x30_8 != 3) {
        sub_141a0e5a0(a2->f0x9c_32); return;
    }
    v5 = a2->f0x9c_32;
    v6 = sub_144e6ea40(v5);
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v6)));
        sub_1402191e0(v8, 0x2930354f);
        sub_1400b25e0(v8, 0x254e3970);
        sub_1400b25e0(v8, 0x4672061c);
        v7 = a2->f0x9c_32;
    }
    v9 = (struct s_142bee560_35 *)sub_145238d70(v7);
    if (v9 != NULL) {
        v9->f0x73_8 = v9->f0x73_8 & 0xdf;
    }
    sub_141a0e5a0(a2->f0x9c_32); return;
}

void sub_142bee630(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_142bee630_32 *v2;
    void *v5;
    uint64_t v7;
    uint8_t local_19;
    uint128_t local_18;

    sub_140a20a40(a1);
    sub_142bf1180(((struct s_1401af5d0_0 *)(a1)));
    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    local_18 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                    sub_1415300c0(((struct s_1401af5d0_0 *)(a1)), &local_18, 0);
                }
            }
        }
    }
    if (a1->f0xee_8 != 0) {
        return;
    }
    v6 = a1->f0xfc_32;
    if (!(v6 == 2)) {
        if (v6 != 3) {
            sub_140a208b0(a1, 0); return;
        }
        local_19 = 0;
        if ((uint8_t)sub_142bef5e0(a1, 1, &local_19) != 0) {
            if (__builtin_expect(!!(local_19 != 0), 0)) {
                v7 = 3;
                sub_140a208b0(a1, v7);
                return;
            }
        }
        v7 = 6;
    } else {
        local_19 = 0;
        if ((uint8_t)sub_142bef5e0(a1, 0, &local_19) != 0) {
            if (local_19 != 0) {
                v7 = 5;
                sub_140a208b0(a1, v7);
                return;
            }
        }
        v7 = 4;
    }
    sub_140a208b0(a1, v7);
    return;
}

void sub_142bee740(struct class_14633e6b0 *a1)
{
    uint8_t local_11;

    sub_140a213a0(a1);
    local_11 = 0;
    sub_142bef5e0(a1, 0, &local_11);
    sub_140a20a70(a1, 2, f32_to_i32_trunc(a1->f0xb8_f32), (__clobbered_r9 & 0xffffffffffffff00) | local_11);
    if (a1->f0xfc_32 != 3) {
        if (!(0.9f > a1->f0x100_f32)) {
            return;
        }
    }
    if ((uint8_t)sub_142450480(a1, ((struct s_140064f50_34 *)(((uint64_t)f32_to_i32_trunc(a1->f0xb8_f32) << 7) + *(uint64_u *)(a1->f0x40_64 + 104)))) == 0) {
        return;
    }
    a1->f0x104_8 = 1;
    return;
}

void sub_142bee7d0(struct class_14633e6b0 *a1)
{
    float v1;
    uint16_t v2;

    if (a1->f0x9d_8 == 1 && a1->f0xa0_32 == (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
        a1->f0x9d_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x104_8 == 0), 1)) {
        if ((uint8_t)sub_142450480(a1, ((struct s_140064f50_34 *)(((uint64_t)f32_to_i32_trunc(a1->f0xb8_f32) << 7) + *(uint64_u *)(a1->f0x40_64 + 104)))) != 0) {
            a1->f0x104_8 = 1;
        }
    }
    v1 = a1->f0xb8_f32;
    if (a1->f0xa0_32 == (uint32_t)f32_to_i64_trunc(v1)) {
        v2 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 104) + ((uint64_t)f32_to_i32_trunc(v1) << 7) + 32);
        if (v2 <= 2047) {
            sub_140c3b8f0(v2);
            *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 104) + ((uint64_t)f32_to_i32_trunc(a1->f0xb8_f32) << 7) + 32) = 0xffff;
        }
    }
    sub_142450b00(a1->f0x90_32, a1->f0x100_32);
    if (a1->f0xfc_32 != 2) {
        return;
    }
    sub_140a208b0(a1, 5); return;
}

void sub_142bee8b0(uint32_t a1)
{
    sub_142450a10(a1); return;
}

void sub_142bee8c0(struct class_14633e6b0 *a1)
{
    sub_140a213a0(a1);
    sub_140a20a70(a1, 2, f32_to_i32_trunc(a1->f0xb8_f32), (__clobbered_r9 & 0xffffffffffffff00) | 1);
    sub_142bf0680(a1, 8.0f, 0);
    a1->f0xe4_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xe8_32 = (uint32_t)sub_142bf0960(a1->f0x90_32);
    return;
}

void sub_142bee920(struct class_14633e6b0 *a1)
{
    uint32_t v1, v2, v13, v15, v16, v19, v23, v26, v27;
    uint64_t v3, v8, v10, v21, v22, v24;
    uint128_t v4;
    int16_t v5, v7;
    void *v6, *v17, *v20, *v28, *v29;
    int32_t v9, v11, v12;
    struct s_142bee920_32 *v14;
    struct s_142bee920_33 *v18;
    struct s_142bee920_34 *v25;
    float v30;

    v1 = a1->f0xe8_32;
    v2 = (uint32_t)sub_142bf0960(a1->f0x90_32);
    if (a1->f0xe8_32 != v2) {
        a1->f0xe4_32 = *(uint32_u *)&g_14abbef40;
        a1->f0xe8_32 = v2;
    }
    if ((uint8_t)sub_142bef5e0(a1, 0, 0) == 0) {
        if (v2 != 3) {
            if (__builtin_expect(!!(v2 == 2 && v1 == 3), 0)) {
                if (1.0f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0xe4_32) * 0.001f) {
                    return;
                }
            }
        } else if (15.0f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0xe4_32) * 0.001f) {
            v3 = 1;
            v4 = 0x3f19999a;
            sub_142bf0680(a1, v4, v3); return;
        }
        if (__builtin_expect(!!(a1->f0x9c_8 == 1), 1)) {
            sub_140a208b0(a1, 6); return;
        }
        if (a1->f0x9d_8 == 1 && a1->f0xa0_32 == (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
            a1->f0x9d_8 = 0;
            sub_142bf0680(a1, 5.0f, 0);
        }
        v5 = a1->f0x38_16;
        v6 = (void *)a1->f0x30_64;
        if (((v6 == NULL) | (v5 == 0)) == 0) {
            if (*(uint32_u *)v6 == (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
                if (v5 < 2) {
                    v7 = (uint32_t)v5 - 1;
                } else {
                    v8 = 56;
                    v9 = 0;
                    do {
                        v10 = a1->f0x30_64 + v8;
                        *(uint128_u *)(v10 - 56) = *(uint128_u *)(v10 - 24);
                        sub_14546b690(((void *)(v10 - 40)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v10 - 8))));
                        v11 = v9 + 1;
                        *(uint16_u *)(v10 - 32) = *(uint16_u *)v10;
                        v12 = (uint32_t)a1->f0x38_16 - 1;
                        v8 = v8 + 32;
                        v9 = v11;
                    } while (v12 > v9);
                    v7 = v12;
                }
                a1->f0x38_16 = v7;
                sub_142bedb80(((struct s_1401af5d0_0 *)(a1)));
                sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 0);
            }
        } else {
            v13 = a1->f0x90_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) == 0) {
                    if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                        v17 = (void *)v14->f0x0_64;
                        if (v17 != NULL) {
                            v18 = (struct s_142bee920_33 *)sub_145112f90(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                            if (v18 != NULL) {
                                v19 = v18->f0x1c_32;
                                if (v19 != 0) {
                                    v20 = (void *)v18->f0x20_64;
                                    v21 = (uint64_t)v19 << 2;
                                    v22 = 0;
                                    do {
                                        v23 = *(uint32_u *)(((char *)(v20)) + v22);
                                        v24 = (uint64_t)v23 & 0x1ffff;
                                        if (v24 == 0x1ffff) goto continue_b31;
                                        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                                        if (v25 == NULL) goto continue_b31;
                                        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                                        if (((v26 >> 17) & 0x3ff) != v23 >> 22) goto continue_b31;
                                        v27 = v25->f0x30_32;
                                        if ((v26 & v27) != v27) goto continue_b31;
                                        v28 = (void *)v25->f0x0_64;
                                        if (v28 == NULL) goto continue_b31;
                                        v29 = ((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32;
                                        if (*(uint8_t *)(((char *)(v29)) + 48) != 3) goto continue_b31;
                                        if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v29)) + 156)) != 0) {
                                            sub_142bf0680(a1, 5.0f, 0);
                                            goto L_b40;
                                        }
                                    continue_b31:
                                        v22 = v22 + 4;
                                    } while (v21 != v22);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b40:
        if (a1->f0xa0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
            if ((a1->f0xf3_8 & 1) != 0) {
                v30 = 0.1f;
            } else {
                v30 = 5.0f;
            }
            if (__builtin_expect(!!(a1->f0xdc_32 == 0), 0)) {
                v30 = 2.5f;
            }
            if (!(a1->f0x10_f32 > v30)) {
                return;
            }
        } else if ((uint8_t)sub_142bf0aa0(a1) == 0) {
            if ((uint8_t)sub_142bef5e0(a1, 1, 0) == 0) {
                return;
            }
        }
        sub_140a208b0(a1, 6); return;
    }
    v3 = 0;
    v4 = 0x3e99999a;
    sub_142bf0680(a1, v4, v3); return;
}

void sub_142beeca0(struct class_14633e6b0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_11;

    v1 = a1->f0xec_8;
    local_11 = v1;
    if (v1 != 0) {
        v2 = (a4 & 0xffffffffffffff00) | 1;
    } else {
        sub_142bef5e0(a1, 1, &local_11);
        v2 = (__clobbered_r9 & 0xffffffffffffff00) | local_11;
    }
    sub_140a20a70(a1, 3, 0xffffffff, (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    sub_142bf0680(a1, 0.0, 1);
    a1->f0xed_8 = 1;
    a1->f0xf3_8 = 0;
    return;
}

void sub_142beed10(struct class_14633e6b0 *a1)
{
    struct s_142beed10_32 *v1;
    struct s_142beed10_35 *v2, *v27;
    struct s_142beed10_33 *v3;
    struct s_142beed10_34 *v4;
    void *v5, *v6, *v11, *v12, *v18, *v19, *v20;
    uint64_t v7, v9, v14, v24, v28;
    uint32_t v8, v10, v13, v16, v17, v21, v26;
    struct s_142beed10_36 *v15;
    struct s_142beed10_37 *v22;
    struct s_142beed10_38 *v23;
    uint8_t v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(a1->f0xfc_32 == 3), 1)) {
        sub_140a208b0(a1, 3); return;
    }
    if (a1->f0xa0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32) || a1->f0x9d_8 != 1 || a1->f0x9c_8 != 0) {
        if ((uint8_t)sub_142bef5e0(a1, 0, 0) == 0) {
            v1 = (struct s_142beed10_32 *)((uint64_t (*)(FD_ANYARGS))sub_145112f30)(a1->f0x90_32, 0, 0);
            if (v1 == NULL) {
                v2 = (struct s_142beed10_35 *)a1->f0x48_64;
            } else {
                v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v3 != NULL) {
                    if ((uint8_t)sub_1451131b0(((struct s_140055980_0 *)(v1)), ((struct s_1400016d0_33 *)(v3))) != 0) {
                        v4 = (struct s_142beed10_34 *)sub_1454b9f30(v3->f0x9c_32);
                        if (v4 != NULL) {
                            if ((uint8_t)sub_1401e8110(v4->f0x20_32, ((void *)(v4->f0x30_64)), 0xf64e2a2d) != 0) goto L_b13;
                        }
                        a1->f0xfc_32 = 3;
                        sub_140a208b0(a1, 4);
                        a1->f0xdc_32 = a1->f0xdc_32 + 1;
                        return;
                    }
                }
            L_b13:
                v2 = (struct s_142beed10_35 *)a1->f0x48_64;
                if (__builtin_expect(!!(v2->f0x14_32 != 0), 0)) {
                    v5 = ((char *)((void *)v1)) + 40;
                    local_48 = (uint64_t)v1;
                    v6 = ((char *)((void *)v1)) + 56;
                    local_50 = (uint64_t)v5;
                    local_58 = (uint64_t)v6;
                    v7 = 0;
                    do {
                        v8 = *(uint32_u *)(v2->f0x18_64 + v7 * 96 + 48);
                        if (v8 == 0) goto continue_b40;
                        v9 = v8 == v1->f0x48_32 ? (uint64_t)v5 : (v8 == v1->f0x4c_32 ? (uint64_t)v6 : 0);
                        if (v9 == 0) goto continue_b40;
                        v10 = *(uint32_u *)(v9 + 4);
                        if (v10 == 0) goto continue_b40;
                        v11 = *(ptr_u *)(v9 + 8);
                        v12 = ((char *)(v11)) + ((uint64_t)v10 << 2);
                        do {
                            v13 = *(uint32_u *)v11;
                            v14 = (uint64_t)v13 & 0x1ffff;
                            if (v14 == 0x1ffff) goto continue_b38;
                            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                            if (v15 == NULL) goto continue_b38;
                            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                            if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b38;
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) != v17) goto continue_b38;
                            v18 = (void *)v15->f0x0_64;
                            if (v18 == NULL) goto continue_b38;
                            v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                            v20 = ((char *)(v19)) + 156;
                            v21 = *(uint32_u *)v20;
                            for (;;) {
                                v22 = (struct s_142beed10_37 *)sub_1454b9f30(v21);
                                if (v22 != NULL) {
                                    if ((uint8_t)sub_1401e8110(v22->f0x20_32, ((void *)(v22->f0x30_64)), 0xf64e2a2d) != 0) break;
                                }
                                v23 = (struct s_142beed10_38 *)sub_144de6230(v21);
                                if (v23 != NULL) goto continue_142beef34;
                                v24 = VCALL(v19, 62)(v19);
                                v25 = *(uint8_t *)(((char *)(v19)) + 48);
                                v26 = *(uint32_u *)v20;
                                if ((uint8_t)v24 != 0) {
                                    if ((uint8_t)sub_142bf00d0(v25, v26) != 0) {
                                        v27 = (struct s_142beed10_35 *)a1->f0x48_64;
                                        if (a1->f0xdc_32 < v27->f0xbc_32) goto L_b37;
                                        VCALL(v19, 79)(v19, v26);
                                        break;
                                    }
                                }
                                v28 = sub_142bf00d0(v25, v26);
                                v27 = (struct s_142beed10_35 *)a1->f0x48_64;
                                if ((uint8_t)v28 != 0) {
                                    if (__builtin_expect(!!(a1->f0xdc_32 >= *(uint32_u *)(((char *)((void *)v27)) + ((uint64_t)(v25 == 2) << 2) + 180)), 1)) {
                                        sub_142bf0100(a1, (uint32_t)v7, ((struct s_14003d350_38 *)(v19)));
                                        break;
                                    }
                                }
                            L_b37:
                                if (!(a1->f0x10_f32 > v27->f0xac_f32)) break;
                                a1->f0xfc_32 = 3;
                                sub_140a208b0(a1, 4);
                                a1->f0xdc_32 = a1->f0xdc_32 + 1;
                                a1->f0xf3_8 = 1;
                                return;
                            continue_142beef34:
                                v21 = v23->f0x9c_32;
                            }
                        continue_b38:
                            v11 = ((char *)(v11)) + 4;
                        } while (v11 != v12);
                        v2 = (struct s_142beed10_35 *)a1->f0x48_64;
                    continue_b40:
                        v7 = v7 + 1;
                    } while (v7 < v2->f0x14_32);
                }
            }
            sub_142bf0210(a1, f32_min_x86(f32_max_x86(a1->f0x10_f32 / v2->f0xb0_f32, 0.0f), 1.0f));
            if (a1->f0xed_8 == 1) {
                a1->f0xed_8 = 0;
                sub_142450a80(a1, ((struct s_140064f50_34 *)(sub_145520210(((void *)(*(uint64_u *)(a1->f0x40_64 + 104))), f32_to_i64_trunc(a1->f0xb8_f32)))));
            }
            sub_142450b00(a1->f0x90_32, a1->f0x100_32); return;
        }
    }
    a1->f0xfc_32 = 3;
    sub_140a208b0(a1, 4);
    a1->f0xdc_32 = 0;
    return;
}

void sub_142bef0e0(struct class_14633e6b0 *a1)
{
    sub_142450ad0(a1->f0x90_32);
    sub_142bee490(a1); return;
}

void sub_142bef100(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142bef100_33 *v2;
    void *v5;
    struct s_142bef100_34 *v6;
    uint64_t v7;

    sub_140a20e70(a1);
    if ((uint8_t)sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100)) != 0) {
        v1 = a1->f0x90_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = (struct s_142bef100_34 *)sub_144e29d60(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                        if (v6 != NULL) {
                            v6->f0x78_8 = v6->f0x78_8 | 8;
                        }
                    }
                }
            }
        }
    }
    v7 = sub_140a20ed0(a1);
    sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), (uint8_t)v7);
    sub_142450b30(a1); return;
}

void sub_142bef1a0(struct class_14633e6b0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140a20ed0(a1) != 0) {
        sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 1);
    }
    ((void (*)(FD_ANYARGS))sub_1415302e0)(a1, a1->f0x18_32,   &v1);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_142bef5e0(a1, 2, 0) == 0) {
            ((void (*)(FD_ANYARGS))sub_140a208b0)(a1, 3, 0); return;
        }
    }
    sub_142befb60(a1);
    sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 0);
    sub_142450df0(a1, a1->f0xd4_32); return;
}

void sub_142bef220(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142bef220_33 *v2;
    void *v5;
    struct s_142bef220_34 *v6;
    uint64_t v7;

    sub_142befb60(a1);
    if ((uint8_t)sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100)) != 0) {
        sub_141a0e490(((struct s_1401af5d0_0 *)(a1)));
        v1 = a1->f0x90_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = (struct s_142bef220_34 *)sub_144e29d60(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                        if (v6 != NULL) {
                            v6->f0x78_8 = v6->f0x78_8 & 0xf7;
                        }
                    }
                }
            }
        }
    }
    v7 = sub_140a20a40(a1);
    sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), (uint8_t)v7);
    sub_142450e80(a1); return;
}

void sub_142bef2d0(struct class_14633e6b0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_142bef2d0_33 *v3;
    void *v6;
    struct s_142bef2d0_34 *v7;
    uint64_t v8;

    a1->f0xe0_32 = 0;
    sub_140a20e70(a1);
    v1 = (uint8_t)sub_142befab0(a1);
    a1->f0xf1_8 = v1;
    if (v1 != 0) {
        sub_143ddc280(600, 1);
    }
    if ((uint8_t)sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100)) != 0) {
        v2 = a1->f0x90_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (struct s_142bef2d0_34 *)sub_144e29d60(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                        if (v7 != NULL) {
                            v7->f0x78_8 = v7->f0x78_8 | 8;
                        }
                    }
                }
            }
        }
    }
    v8 = sub_140a20ed0(a1);
    sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), (uint8_t)v8);
    if (a1->f0xf1_8 != 1) {
        sub_142450b30(a1); return;
    }
    sub_142450f20(a1); return;
}

void sub_142bef3b0(struct class_14633e6b0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    if ((uint8_t)sub_140a20ed0(a1) != 0) {
        sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 1);
    }
    if (a1->f0xec_8 != 0) {
        v1 = 0x42c80000;
    } else {
        v1 = a1->f0x18_32;
    }
    ((void (*)(FD_ANYARGS))sub_1415302e0)(a1, v1,   &v2);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = a1->f0xe0_32;
        if (v4 == 0) {
            if ((uint8_t)sub_142bef5e0(a1, 2, 0) == 0) {
                ((void (*)(FD_ANYARGS))sub_14152ffe0)(a1, 2, 0);
                a1->f0xe0_32 = v3;
            }
        } else if (v3 > v4 + 500) {
            sub_140a208b0(a1, 3); return;
        }
    }
    sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 0);
    if (__builtin_expect(!!(a1->f0xf1_8 == 0), 0)) {
        sub_142450df0(a1, a1->f0xd4_32); return;
    }
    return;
}

void sub_142bef470(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142bef470_33 *v2;
    void *v5;
    struct s_142bef470_34 *v6;
    uint64_t v7;

    if (__builtin_expect(!!(a1->f0xf1_8 == 1), 0)) {
        sub_145b6da90(600);
    }
    if ((uint8_t)sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100)) != 0) {
        v1 = a1->f0x90_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = (struct s_142bef470_34 *)sub_144e29d60(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                        if (v6 != NULL) {
                            v6->f0x78_8 = v6->f0x78_8 & 0xf7;
                        }
                    }
                }
            }
        }
    }
    v7 = sub_140a20a40(a1);
    sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), (uint8_t)v7);
    if (a1->f0xf1_8 != 1) {
        sub_142450e80(a1);
    } else {
        sub_142450f20(a1);
    }
    a1->f0xf1_8 = 0;
    return;
}

int8_t sub_142bef540(struct class_14633e6b0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142bef540_32 *v2;
    void *v5;
    struct s_1454f4350_0 *v6;

    if (a1->f0xf4_8 == a2) {
        return 0;
    }
    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1454f4350_0 *)sub_145162130(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                a1->f0xf4_8 = a2;
                sub_1454f4350(v6, a2);
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142bef5e0(struct class_14633e6b0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    struct s_142bef5e0_32 *v4;
    uint8_t v8, v9;

    v1 = a1->f0x78_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (uint32_t)v1 << 2;
        v4 = (struct s_142bef5e0_32 *)a1->f0x70_64;
        v5 = v3 * 5;
        for (;;) {
            if (__builtin_expect(!!(v4->f0x4_32 == a2 && v2 < v4->f0x8_32), 0)) {
                if (a2 > 1) break;
                v6 = v4->f0xc_32;
                if (v6 == -1 || v6 == f32_to_i32_trunc(a1->f0xb8_f32)) {
                    v3 = v6;
                    break;
                }
            }
            v4 = ((struct s_140496580_0 *)(((char *)((void *)v4)) + 20));
            v7 = v5 - 20;
            if (v5 == 20) {
                return 0;
            }
            v3 = 0;
            v5 = v7;
        }
        if (a3 != NULL) {
            v8 = v4->f0x10_8;
            *(uint8_t *)a3 = v8;
            v3 = (v3 & 0xffffffffffffff00) | v8;
        }
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}

void sub_142bef650(struct s_142bef650_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v18, v22, v25, v26;
    struct s_142bef650_32 *v2;
    void *v7, *v9, *v19, *v27, *v28, *v29, *v30;
    uint64_t v8, v13, v20, v21, v23;
    uint128_t v10, v11, v12, v14, v15;
    struct s_142bef650_33 *v16;
    struct s_142bef650_34 *v17;
    struct s_142bef650_35 *v24;
    struct s_142450c50_0 *v31;
    struct s_142bef650_36 *v32;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[64];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v1 & 0xfffe0000;
    v6 = v4 & 0x7fe0000;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x50_64;
    v9 = ((char *)(v7)) + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v9))) != 0), 0)) {
        return;
    }
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
    v15 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 48), 4, 5, 6, 3);
    *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    *(uint128_t *)&local_88[16] = v14;
    *(uint128_t *)&local_88[32] = v15;
    class_14633e180__vf46_off1((struct class_1462e6510 *)v9, ((struct s_140118050_0 *)(local_88)), ((uint64_t)v5 & 0xffffffffffffff00) | 1, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 1);
    v16 = (struct s_142bef650_33 *)sub_1455b60a0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_142bef650_34 *)v16->f0x10_64;
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x114_32;
    local_b0 = (uint64_t)v16;
    local_b8 = v8;
    if (v18 != 0) {
        v19 = (void *)v17->f0x118_64;
        v20 = (uint64_t)v18 << 2;
        v21 = 0;
        do {
            v22 = *(uint32_u *)(((char *)(v19)) + v21);
            v23 = (uint64_t)v22 & 0x1ffff;
            if (v23 == 0x1ffff) goto continue_b18;
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v24 == NULL) goto continue_b18;
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_b18;
            v26 = v24->f0x30_32;
            if ((v25 & v26) != v26) goto continue_b18;
            v27 = (void *)v24->f0x0_64;
            if (v27 == NULL) goto continue_b18;
            v28 = ((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32;
            if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v28))) != 0 || *(uint8_t *)(((char *)(v28)) + 48) != 3) goto continue_b18;
            v29 = (void *)sub_144d9f7c0(*(uint32_u *)(((char *)(v28)) + 156));
            if (v29 != NULL) {
                sub_144e2c700(v29, ((struct s_144e2c710_1 *)(sub_144ecfea0(v29))));
            }
        continue_b18:
            v21 = v21 + 4;
        } while (v20 != v21);
    }
    v30 = (void *)class_1462e68f0__vf45((struct class_1462e68f0 *)v9, 0);
    if (v30 != NULL) {
        v31 = (struct s_142450c50_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v30, 44)(v30))), 0x9828b01f);
        if (v31 != NULL) {
            v32 = (struct s_142bef650_36 *)local_b8;
            sub_142bef910(v32->f0x90_32, local_98);
            sub_142befa50(((struct s_1401af5d0_0 *)(v32)), ((struct s_140005a50_0 *)(local_a8)));
            sub_142450c50(v31, local_a8, local_98);
        }
    }
    sub_141a0e490(((struct s_1401af5d0_0 *)(*(uint64_u *)(local_b0 + 16))));
    return;
}

void sub_142bef8e0(struct s_142bef8e0_0 *a1, struct s_142bef8e0_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
        a1->f0x50_64 = a2->f0x50_64;
    }
    return;
}

void sub_142bef910(uint32_t a1, void *a2)
{
    struct s_142bef910_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_48[32];

    *(uint128_t *)a2 = 0;
    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
                class_1462e6510__vf70((struct class_1462e6510 *)v5, local_48);
                v6 = *(uint128_t *)(((char *)(v5)) + 112);
                v7 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v8 = (uint32_t)v7;
                v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)(v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)(v5)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v5)) + 64), v6)));
                v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v11 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
                v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
                v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
                v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            }
        }
    }
    return;
}

void sub_142befa50(struct s_142befa50_0 *a1, struct s_142befa50_1 *a2)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[64];

    *(uint128_t *)a2 = *(uint128_t *)(a1->f0x48_64 + 144);
    sub_141530670(a1, local_58);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
    return;
}

int8_t sub_142befab0(struct class_14633e6b0 *a1)
{
    struct s_142befab0_32 *v1;
    uint32_t v2, v5, v6;
    uint8_t v3;
    struct s_142befab0_33 *v4;
    void *v7;
    uint64_t v8, v9;
    bool v10;

    if (__builtin_expect(!!(a1->f0xf0_8 != 1 || a1->f0xec_8 != 0), 0)) {
        return 0;
    }
    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = a1->f0x114_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)a1->f0x118_64;
    v8 = ((uint64_t)v6 << 2) - 4;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v7)) + v9) == v2;
        if (v10) break;
        if (v8 != v9) {
            v9 = v9 + 4;
        } else {
            break;
        }
    }
    return v10;
}

void sub_142befb60(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142befb60_32 *v2;
    uint8_t local_98[32];
    uint32_t local_78;
    uint8_t local_68[80];

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            sub_141530670(((struct s_1401af5d0_0 *)(a1)), local_68);
            local_78 = v1;
            v4 = a1->f0xd0_32;
            *(ptr_u *)local_98 = &local_78;
            *(ptr_u *)&local_98[8] = (void *)sub_142befc20;
            *(ptr_u *)&local_98[16] = (void *)sub_142bf00a0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            *(uint32_u *)&local_68[64] = v4;
            *(ptr_u *)&local_68[72] = a1;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    return;
}

void sub_142befc20(struct s_142befc20_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142befc20_32 *v2;
    void *v5, *v7, *v14, *v46;
    struct s_142befc20_33 *v6;
    uint128_t v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45;
    uint64_t v11, v44;
    struct s_142befc20_34 *v15;
    struct s_142450c50_0 *v47;
    uint8_t local_108[16];
    uint8_t local_f8[64];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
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
    v6 = (struct s_142befc20_33 *)a1->f0x58_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v7))) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_145589db0(((struct s_140051d40_34 *)(v7))) == 0) {
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_f8 = *(uint128_t *)&a1->f0x10_32;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
        v13 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 48), 4, 5, 6, 3);
        *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[16] = v12;
        *(uint128_t *)&local_f8[32] = v13;
        class_14633e180__vf46_off1((struct class_1462e6510 *)v7, ((struct s_140118050_0 *)(local_f8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    }
    v14 = ((char *)(v7)) + 156;
    v15 = (struct s_142befc20_34 *)sub_144faf160(*(uint32_u *)v14);
    if (v15 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), *(uint16_u *)(((char *)(v7)) + 192), 37, 1, 1, 1, 0, 5);
        v15 = (struct s_142befc20_34 *)sub_144faf160(*(uint32_u *)v14);
        if (v15 == NULL) goto L_b10;
    }
    v16 = *(uint128_t *)&a1->f0x10_32;
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v19 = a1->f0x38_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v22 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 2, 0, 5, 4);
    v30 = v_fadd32x4(v29, v24);
    v31 = v_fsub32x4(v29, v24);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
    v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
    v35 = (uint32_t)v32;
    v36 = v_fmuladd32x4(v18, v18, v_fmuladd32x4(v17, v17, v_fmul32x4(v16, v16)));
    v37 = a1->f0x10_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = a1->f0x24_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = (uint32_t)v_fcmp_olt32x4(0, v26);
    *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v20) & v_fcmp_olt32x4(v40, v20), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v43 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42), v21));
    v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    v45 = rsqrtps(v36);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v44 << 64) | v44, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v36);
    sub_1402897c0(((struct s_1402897c0_0 *)(v15)), a1->f0x50_32, local_f8, 0, 1, 0, 0);
    v15->f0xc2_8 = 1;
L_b10:
    v46 = (void *)class_1462e68f0__vf45((struct class_1462e68f0 *)v7, 0);
    if (v46 != NULL) {
        v47 = (struct s_142450c50_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v46, 44)(v46))), 0x9828b01f);
        if (v47 != NULL) {
            sub_142bef910(v6->f0x90_32, local_f8);
            sub_142befa50(v6, ((struct s_140005a50_0 *)(local_108)));
            sub_142450c50(v47, local_108, local_f8);
        }
    }
    return;
}

void sub_142bf00a0(void *a1, void *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(v256_u *)(((char *)(a2)) + 16);
        v2 = *(v256_u *)(((char *)(a2)) + 64);
        *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(((char *)(a2)) + 48);
        *(v256_u *)(((char *)(a1)) + 16) = v1;
        *(v256_u *)(((char *)(a1)) + 64) = v2;
    }
    return;
}

int8_t sub_142bf00d0(uint8_t a1, uint32_t a2)
{
    uint64_t rax;

    if (a1 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2) == 0), 1)) {
            rax = sub_1453d8230(a2);
            if (__builtin_expect(!!((uint8_t)rax != 0), 1)) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void sub_142bf0100(struct class_14633e6b0 *a1, uint32_t a2, struct s_142bf0100_2 *a3)
{
    uint8_t v1;
    struct s_142bf0100_32 *v2;
    void *v3, *v4, *v5, *v7, *v12, *v17;
    uint32_t v6, v8, v9, v14, v15;
    uint64_t v10, v11, v13, v16;

    if (a2 > 1) {
        return;
    }
    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
    v4 = ((char *)(v3)) + 2480;
    v5 = *(ptr_u *)v4;
    v6 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v7 = ((char *)(v3)) + 2476;
    v8 = *(uint32_u *)v7;
    v9 = (((uint32_t)v1 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    if (v8 != 0) {
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v11) == v9) {
                return;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v12 = ((char *)(v3)) + 2472;
    if (v8 != *(uint32_u *)v12) {
        v13 = v8;
    } else {
        v14 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v14 << 3);
        v15 = *(uint32_u *)v7;
        if (v15 != 0) {
            memcpy(v5, ((void *)(*(uint64_u *)v4)), (uint64_t)v15 << 3);
        }
        v16 = *(uint64_u *)v4;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)v4 = v5;
        *(uint32_u *)v12 = v14;
        v13 = *(uint32_u *)v7;
    }
    *(uint32_u *)v7 = (uint32_t)v13 + 1;
    v17 = ((char *)(v5)) + (v13 << 3);
    *(uint32_u *)(((char *)(v17)) + 4) = 0;
    *(uint32_u *)v17 = v9;
    return;
}

void sub_142bf0210(struct class_14633e6b0 *a1, float a2)
{
    struct s_142bf0210_32 *v1;
    uint32_t v2, v9, v29, v32, v33, v47;
    void *v3, *v5, *v8, *v12, *v13, *v26, *v28, *v34, *v46;
    float v4;
    uint128_t v6, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v36, v38, v39, v40, v41, v42,
        v43, v49, v50;
    uint64_t v7, v11, v20, v27, v30, v44;
    struct class_14633e6b0 *v10;
    struct s_142bf0210_34 *v31;
    struct s_142bf0210_35 *v35;
    struct s_142bf0210_37 *v37;
    struct s_142bf0210_38 *v45;
    struct s_142bf0210_39 *v48;
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[168];
    uint8_t local_f8[64];

    v1 = (struct s_142bf0210_32 *)a1->f0x48_64;
    *(ptr_u *)&local_1f8[8] = a1;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_1f8[8];
    v4 = f32_fma(a2, 2.3f, -2.0f);
    *(uint64_u *)&local_1f8[24] = v2 < 2 ? v2 : 2;
    v5 = ((char *)(v3)) + 2472;
    *(ptr_u *)&local_1f8[16] = v5;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + (v7 << 4);
        v9 = *(uint32_u *)(((char *)(v8)) + 4);
        if (v9 == 0) goto continue_b18;
        v10 = ((struct class_14633e6b0 *)(*(ptr_u *)&local_1f8[8]));
        v11 = v7 * 96;
        v12 = *(ptr_u *)(v10->f0x48_64 + 24);
        sub_141530670(((struct s_1401af5d0_0 *)(v10)), local_f8);
        v13 = ((char *)(v12)) + v11;
        v14 = *(uint32_u *)(((char *)(v13)) + 64);
        v15 = *(uint128_t *)local_f8;
        v16 = *(uint32_u *)(((char *)(v13)) + 68);
        v17 = *(uint128_t *)&local_f8[16];
        v18 = *(uint32_u *)(((char *)(v13)) + 72);
        v20 = (uint64_t)v9 << 3;
        v19 = *(uint128_t *)&local_f8[32];
        v21 = *(uint32_u *)(((char *)(v13)) + 80);
        v22 = v_fmuladd32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_f8[48]);
        v23 = *(uint32_u *)(((char *)(v13)) + 84);
        v24 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v15)));
        v25 = *(uint32_u *)(((char *)(v13)) + 88);
        *(uint32_u *)local_1a8 = 5;
        *(uint16_u *)&local_1a8[4] = 257;
        *(uint8_t *)&local_1a8[6] = 0;
        *(uint8_t *)&local_1a8[42] = 0;
        *(uint16_u *)&local_1a8[40] = 256;
        *(uint64_u *)&local_1a8[24] = 0x3f8000003f800000;
        *(uint8_t *)&local_1a8[44] = 0;
        *(uint64_u *)&local_1a8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_1a8[48] = 0x461c4000;
        *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1a8[143] = 0;
        *(uint128_u *)&local_1a8[152] = 0;
        *(uint64_u *)&local_1a8[16] = 0xffffffff00000000;
        *(uint128_t *)&local_1a8[96] = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22)));
        *(uint128_t *)&local_1a8[64] = v24;
        v26 = *(ptr_u *)(((char *)(v8)) + 8);
        v27 = 0;
        do {
            v28 = ((char *)(v26)) + v27;
            v29 = *(uint32_u *)v28;
            v30 = (uint64_t)v29 & 0x1ffff;
            if (v30 == 0x1ffff) goto continue_b16;
            v31 = ((struct s_141bb6a60_42 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) goto continue_b16;
            v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
            if (((v32 >> 17) & 0x3ff) != v29 >> 22) goto continue_b16;
            v33 = v31->f0x30_32;
            if ((v32 & v33) != v33) goto continue_b16;
            v34 = (void *)v31->f0x0_64;
            if (v34 == NULL) goto continue_b16;
            v35 = ((struct s_142bf0210_35 *)(*(ptr_u *)(((char *)(v34)) + (uint32_t)v30 * v31->f0x8_32 + 56)));
            if (v35 == NULL) goto continue_b16;
            v36 = *(uint128_t *)(((char *)((void *)v35)) + 128);
            v37 = ((struct s_140038650_32 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
            v38 = v37->f0x44_32;
            v39 = v37->f0x48_32;
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v37->f0x40_32;
            v42 = v37->f0x14_32;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            *(uint128_t *)&local_1a8[80] = v_fmuladd32x4(v_fneg32x4(v24), v43, v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v35)) + 112), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v35)) + 96), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v35)) + 80), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v36)))), v43, 0, 1, 2, 7));
            sub_144e43930(((struct s_14002cd70_0 *)(v35)), ((struct s_14016a100_0 *)(local_1f8)));
            v44 = *(uint64_u *)local_1f8;
            v45 = ((struct s_14002eb40_35 *)(*(ptr_u *)&g_14a95dee0));
            *(uint64_u *)&local_1a8[8] = v44;
            v46 = ((char *)(v28)) + 4;
            v47 = *(uint32_u *)v46;
            v48 = (struct s_142bf0210_39 *)sub_14517ef70(((void *)(v45->f0x20bb0_64)), v47);
            if (v48 != NULL) {
                if (__builtin_expect(!!((v48->f0x18_64 & 0xffffffffffff) == (v44 & 0xffffffffffff)), 1)) {
                    v49 = *(uint128_t *)&local_1a8[96];
                    v50 = *(uint128_t *)&local_1a8[80];
                    local_1b8 = *(uint128_t *)&local_1a8[64];
                    local_1c8 = v49;
                    local_1d8 = v50;
                    sub_140fd18b0(((struct s_1400535c0_34 *)(v48)), (uint32_t)(uint16_t)v6 | 0x10000, &local_1d8, &local_1c8, ((uint64_t)(&local_1b8)));
                    goto continue_b16;
                }
                sub_144fe1540(((struct class_14668ad08 *)(((char *)((void *)v45)) + 0x20ba0)), v47);
                *(uint32_u *)v46 = 0;
                v45 = ((struct s_14002eb40_35 *)(*(ptr_u *)&g_14a95dee0));
            }
            sub_141236280(((struct class_14668ad08 *)(((char *)((void *)v45)) + 0x20ba0)), ((struct s_14025a090_1 *)(local_1f8)), ((struct s_14006aff0_33 *)(local_1a8)));
            *(uint32_u *)v46 = *(uint32_u *)local_1f8;
        continue_b16:
            v27 = v27 + 8;
        } while (v20 != v27);
        v5 = *(ptr_u *)&local_1f8[16];
    continue_b18:
        v7 = v7 + 1;
    } while (v7 != *(uint64_u *)&local_1f8[24]);
    return;
}

void sub_142bf0680(struct class_14633e6b0 *a1, float a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(a3 != 0 || v1 > a1->f0xd8_32), 0)) {
        a1->f0xd8_32 = v1;
        return;
    }
    return;
}

void sub_142bf06b0(struct s_142bf06b0_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    struct s_1400746e0_0 *v1;
    uint8_t v2, v8;
    uint32_t v3, v5, v6, v7, v11;
    struct s_142bf06b0_32 *v4;
    uint64_t v9, v10;
    uint32_t local_54;
    uint8_t local_50[13];
    uint8_t local_40[24];

    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return;
    }
    local_54 = 0;
    if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)a4, &local_54) == 0) {
        return;
    }
    v2 = a1->f0x30_8;
    v3 = *(uint32_u *)(((char *)(a4)) + ((uint64_t)(a2 ^ 1) << 2) + 4);
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    if (a3 == 0) {
        v7 = local_54;
        v8 = a5;
        *(uint32_u *)local_50 = v6;
        *(uint32_u *)&local_50[4] = v7;
        *(uint32_u *)&local_50[8] = v3;
        *(uint8_t *)&local_50[12] = v8;
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[8] = (void *)sub_142bf08a0;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)local_40;
    } else {
        v11 = local_54;
        *(uint32_u *)local_50 = v6;
        *(uint32_u *)&local_50[4] = v11;
        *(uint32_u *)&local_50[8] = v3;
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_142bf07e0;
        *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)local_40;
    }
    *(uint64_u *)(v10 + 24) = v9;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v10)));
    return;
}

void sub_142bf07e0(struct s_142bf07e0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_142bf07e0_32 *v3;
    void *v7, *v8;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 != NULL) {
        v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
        if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v8))) == 0) {
            sub_140b388f0(((struct s_1400016d0_33 *)(v8)), a1->f0x4_32, a1->f0x8_32, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 0);
            if (__builtin_expect(!!((uint8_t)sub_144e25430(((struct s_1400016d0_33 *)(v8)), a1->f0x4_32) == 0), 0)) {
                sub_140488dd0(((struct s_1400016d0_33 *)(v8)), a1->f0x4_32, __noarg); return;
            }
        }
    }
    return;
}

void sub_142bf08a0(struct s_142bf08a0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142bf08a0_32 *v3;
    void *v6, *v7;
    uint128_t v8;
    float v9;
    bool v10;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v7))) != 0), 1)) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(v7, a1->f0x4_32,   &v8);
    v9 = a1->f0x8_f32;
    v10 = f32_unordered(as_f32((uint32_t)v8), v9);
    if (f32_lessgreater(as_f32((uint32_t)v8), v9) || v10 || a1->f0xc_8 == 1) {
        sub_140488dc0(((struct s_1400016d0_33 *)(v7)), a1->f0x4_32);
        sub_140b38ae0(((struct s_1400016d0_33 *)(v7)), a1->f0x4_32, a1->f0x8_32, 1); return;
    }
    return;
}

int32_t sub_142bf0960(uint32_t a1)
{
    struct s_142bf0960_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    struct s_142bf0960_33 *v6;
    struct s_142bf0960_34 *v7;
    struct s_14399c030_0 *v8;
    uint8_t local_72;
    uint8_t local_71;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = (struct s_142bf0960_33 *)sub_145112f90(*(uint32_u *)(((char *)(v5)) + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v7 != NULL) {
        v8 = (struct s_14399c030_0 *)sub_145226dc0(v7->f0x9c_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_145113050(v6->f0x1c_32, ((void *)(v6->f0x20_64)), ((struct s_1400016d0_33 *)(v7))) == 0) {
                return 0;
            }
            *(ptr_u *)local_50 = local_70;
            *(ptr_u *)&local_50[8] = (void *)sub_142bf0dd0;
            *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
            *(ptr_u *)local_70 = v5;
            *(ptr_u *)&local_70[8] = v6;
            *(ptr_u *)&local_70[16] = &local_71;
            local_71 = 0;
            local_72 = 0;
            *(ptr_u *)&local_70[24] = &local_72;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_14399c030(v8, ((struct s_140007b80_0 *)(local_50)));
            return local_71 == 0 ? ((uint32_t)local_72 & 1) + 1 : 3;
        }
    }
    return 0;
}

int8_t sub_142bf0aa0(struct class_14633e6b0 *a1)
{
    struct s_142bf0aa0_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint8_t v4;
    uint128_t v7, v8;
    uint64_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142bf0aa0_32 *)a1->f0x40_64;
    if ((v1->f0x64_8 & 2) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 > a1->f0xd8_32) {
        v3 = *(ptr_u *)&g_14ab56e38;
        v4 = 1;
        if (v3 == NULL) {
            return v4;
        }
        v5 = (void *)a1->f0x48_64;
        if (v5 == NULL) {
            return v4;
        }
        v6 = (void *)(((uint64_t)f32_to_i32_trunc(a1->f0xb8_f32) << 7) + v1->f0x68_64);
        local_38 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v7 = *(uint128_t *)(((char *)(v5)) + 112);
        v8 = local_28;
        local_58 = *(uint128_t *)(((char *)(v5)) + 128);
        local_48 = v7;
        local_68 = v8;
        v9 = sub_142bf0b50(((struct s_140057960_0 *)(v6)), &local_48, &local_58, &local_68);
        return (uint8_t)v9 ^ 1;
    }
    return 0;
}

int8_t sub_142bf0b50(struct s_142bf0b50_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;

    if ((a1->f0x34_8 & 2) == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a1);
        v3 = v_fmul32x4(v1, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v4 = v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = v_ftosi_rtz32x4(v4);
        v6 = v_sitof32x4(v5);
        v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v5 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v_fmul32x4(v7, v8), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
        v12 = v_select32x4(v_eq32x4(v10, 0), v11, v9);
        v13 = v_select32x4(v_sub32x4(0, v10), v11, v9);
        v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = (uint32_t)v14;
        v17 = (uint32_t)v15;
        v18 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
        v19 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
        v20 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v14, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v21 = v_fadd32x4(v20, v20);
        v22 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v27 = v_fmuladd32x4(v24, v21, v_fmul32x4(v25, v22));
        v28 = v_fmuladd32x4(v_fneg32x4(v22), v26, v_fmul32x4(v23, v21));
        v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v30 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v27, 0, 5, 2, 3), 4, 5, 2, 3), v2), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3), v2), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v2), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7)), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a3)) & 7) == 0) {
            return 1;
        }
    }
    return 0;
}
