#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/network/network_14190f1b0.h"
#include "americas/src/sub_story/game/network/network_14191d380.h"
#include "americas/src/sub_story/game/camera/camera_141b93300.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014780.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/task/ai_14332a8f0.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_143998080.h"
#include "americas/src/sub_story/game/peds/peds_143c96a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

struct class_1463eb3e0 *class_1463eb3e0::ctor(struct s_141b93300_0 *a2)
{
    struct class_1463eb3e0 *self = this;
    struct s_14332abe0_32 *v1;
    struct s_14332abe0_33 *v2;
    void *v3;
    struct s_14332abe0_34 *v4;
    uint32_t v5, v7, v10, v14;
    uint8_t v6, v9, v11, v12, v13;
    uint64_t v8;
    struct s_14332afa0_2 *v15;
    uint128_t v16;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];

    self->f0x8_8 = 0;
    self->vt = ((struct class_1463eb3e0_vtbl *)((void *)&g_1463eb3e0));
    *(uint128_t *)&self->f0x10_64 = 0;
    self->f0x20_64 = 0;
    self->f0x28_64 = 0x1ffff;
    self->f0x30_16 = 2048;
    self->f0x32_8 = self->f0x32_8 & 0xfe;
    self->f0x34_32 = 0;
    self->f0x3c_32 = 0;
    self->f0x40_8 = 32;
    self->f0x44_32 = (self->f0x44_32 & 0xfff80000) + 1;
    self->f0x48_16 = 0;
    self->f0x4a_8 = self->f0x4a_8 & 0xf0;
    self->f0x4a_8 = (a2->f0x3c_8 << 2) & 0x10;
    self->f0x4b_8 = self->f0x4b_8 & 0xfc;
    v1 = (struct s_14332abe0_32 *)a2->f0x0_64;
    local_90 = (uint64_t)v1;
    if (v1 == NULL) {
        return self;
    }
    v2 = (struct s_14332abe0_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        self->f0x3c_32 = v2->f0x21c_32;
    }
    local_a0 = 0;
    *(uint64_u *)&local_88[16] = a2->f0x28_64;
    v3 = ((char *)((void *)a2)) + 24;
    *(uint128_t *)local_88 = *(uint128_u *)v3;
    v4 = (struct s_14332abe0_34 *)sub_144db7b80(v1->f0x9c_32);
    *(uint128_t *)local_48 = *(uint128_u *)v3;
    *(uint64_u *)&local_48[16] = a2->f0x28_64;
    self->sub_142014780(((struct s_140001830_35 *)(local_88)), ((struct s_140b79aa0_1 *)(local_48)), ((struct s_14000e2a0_37 *)(v4)));
    v5 = *(uint32_u *)&local_88[4];
    self->f0x10_64 = ((uint64_t)(sub_1452f7180(v5)));
    self->f0x18_64 = sub_140b7d930(v5);
    if (v4 != NULL) {
        if (v4->f0x496_8 != 1) {
            v6 = 0;
        } else {
            v7 = v1->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v7) == 0) {
                v6 = 0;
            } else {
                v8 = sub_144da28f0(v7);
                v6 = (uint8_t)v8 ^ 1;
            }
        }
        v9 = self->f0x49_8;
        self->f0x4a_8 = (self->f0x4a_8 & 0xfe) | v6;
        v10 = v4->f0x10_32;
        v11 = (v10 >> 26) & 1 ? 32 : (uint32_t)((uint8_t)(v10 >> 22) & 0x20);
        v12 = (v9 & 0xdf) | v11;
        self->f0x49_8 = v12;
        if (v11 != 0) {
            v13 = 64;
        } else {
            v14 = v4->f0x10_32;
            v13 = (uint8_t)(v14 >> 22) & 0x40;
        }
        self->f0x49_8 = (v12 & 0xbf) | v13;
    }
    v15 = (struct s_14332afa0_2 *)self->sub_14332adf0(((struct s_1400016d0_33 *)(a2->f0x8_64)), &local_a0, v1);
    local_98 = (uint64_t)v15;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        v16 = *(uint128_t *)local_88;
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_88[16];
        *(uint128_t *)local_68 = v16;
        self->sub_14332afa0(a2, v15, ((uint64_t)(&local_a0)), ((uint64_t)(local_68)));
    } else {
        sub_14332aeb0(&local_98, &local_90, ((struct s_140005030_32 *)(v3)), ((char *)((void *)a2)) + 56);
    }
    return self;
}

void *class_1463eb3e0::sub_14332adf0(struct s_1400016d0_33 *a2, void *a3, struct s_1400016d0_33 *a4)
{
    uint8_t v1, v5;
    struct s_14332adf0_32 *v2;
    struct s_140d6ce60_0 *v3;
    uint32_t v4;
    uint64_t local_30;

    local_30 = 0;
    if (a2 == NULL) {
        return (void *)local_30;
    }
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 1)) {
        if (v1 == 3) {
            local_30 = (uint64_t)a2;
            return (void *)local_30;
        }
        v2 = (struct s_14332adf0_32 *)sub_1451e6790(a4->f0x9c_32);
        if (v2 == NULL) {
            return (void *)local_30;
        }
        v3 = (struct s_140d6ce60_0 *)v2->f0x10_64;
        a2 = (struct s_14332adf0_1 *)sub_14146d7d0(v3);
        if (a2 == NULL) {
            return (void *)local_30;
        }
        v4 = *(uint32_u *)&g_14abbef40;
        if (v4 - (uint32_t)sub_140d6ce60(v3) > 999) {
            return (void *)local_30;
        }
        v5 = a2->f0x30_8;
        if (v5 != 2) {
            if (v5 != 3) {
                return (void *)local_30;
            }
            local_30 = (uint64_t)a2;
            return (void *)local_30;
        }
    }
    this->sub_14332bfa0(a2, a3, &local_30);
    return (void *)local_30;
}

void sub_14332aeb0(void *a1, void *a2, struct s_14332bdc0_3 *a3, void *a4)
{
    struct s_14332aeb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb7a0 *)((struct class_1463eb7a0 *)v10))->ctor(((struct s_140001440_32 *)(*(uint64_u *)a1)), ((struct s_140001440_32 *)(*(uint64_u *)a2)), a3, *(uint32_u *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1463eb3e0::sub_14332afa0(struct s_141b93300_0 *a2, struct s_140001440_32 *a3, uint64_t a4, uint64_t a5)
{
    struct class_1463eb3e0 *self = this;
    struct s_14332afa0_32 *v1;
    struct s_14332afa0_33 *v2;
    struct s_14332afa0_34 *v3;
    uint8_t v4, v6, v8, v34, v38, v39, v45, v46;
    uint32_t v5, v16, v18, v19, v20, v29, v30, v31, v32, v33, v35, v40, v41, v43, v44;
    bool v7, v37, v48;
    uint64_t v9, v10, v13, v24, v25, v26, v27, v28, v49;
    struct s_14332afa0_35 *v11;
    struct s_14332afa0_36 *v12;
    struct s_14332afa0_38 *v14;
    struct s_14332afa0_39 *v15;
    struct s_14332afa0_40 *v17;
    void *v21, *v50;
    struct s_14332afa0_41 *v22;
    struct s_14332afa0_42 *v23;
    struct s_14332afa0_44 *v36;
    struct s_14332afa0_45 *v42;
    struct s_14332afa0_47 *v47;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[400];

    v1 = (struct s_14332afa0_32 *)a2->f0x0_64;
    local_1e8 = a4;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14332afa0_33 *)a5;
    v3 = (struct s_14332afa0_34 *)sub_144db7b80(v1->f0x9c_32);
    if (a3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_144da28f0(a3->f0x9c_32);
    }
    v5 = (uint32_t)sub_1452f70d0(v2->f0x0_32, v2->f0x4_32, 0, 0);
    v6 = (self->f0x4a_8 & 0xfd) | ((v5 == 10) << 1);
    self->f0x4a_8 = v6;
    v7 = v4 == 0;
    if (v7) {
        if ((uint8_t)sub_1436284c0(v1, 1) == 0 || (self->f0x4a_8 & 0x32) == 0) {
            v8 = 0;
        } else if ((uint8_t)sub_1436284c0(v1, 0) == 0) {
            v8 = 0;
        } else {
            *(uint128_u *)v2 = *(uint128_u *)(((char *)((void *)v3)) + 1256);
            v2->f0x10_64 = v3->f0x4f8_64;
            v9 = ((uint64_t)(sub_1452f7180(v2->f0x4_32)));
            if (v9 == 0) {
            } else {
                self->f0x10_64 = v9;
            }
            v8 = 1;
        }
    } else {
        v8 = 1;
        self->f0x4a_8 = (v6 & 0x7f) | ((uint8_t)(a2->f0x10_64 >> 35) & 0x80);
        if (v5 == 10) {
            *(uint128_u *)v2 = *(uint128_u *)(((char *)((void *)v3)) + 1256);
            v2->f0x10_64 = v3->f0x4f8_64;
            v10 = ((uint64_t)(sub_1452f7180(v2->f0x4_32)));
            if (v10 != 0) {
                self->f0x10_64 = v10;
                v8 = 1;
            }
        }
    }
    self->f0x4b_8 = (self->f0x4b_8 & 0xfb) | ((uint8_t)(a2->f0x10_64 >> 41) & 4);
    if (v8 == 0) {
        return;
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v11 == NULL) {
        return;
    }
    local_1e0 = (uint64_t)&self->f0x10_64;
    v12 = (struct s_14332afa0_36 *)self->f0x10_64;
    if (__builtin_expect(!!(v12 == NULL || *(int8_t *)(v12->f0x10_64 + 849) > -1), 0)) {
        v13 = __clobbered_r9;
    } else {
        v14 = (struct s_14332afa0_38 *)sub_1450e1520(v11->f0x9c_32);
        if (v14 == NULL) {
            v13 = __clobbered_r9;
        } else {
            v15 = (struct s_14332afa0_39 *)v14->f0x88_64;
            if (v15 == NULL) {
                v13 = __clobbered_r9;
            } else {
                v16 = v15->f0x18_32;
                if (v16 == 0x1ffff) {
                    v13 = __clobbered_r9;
                } else {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                    v20 = ~v19 & v17->f0x30_32;
                    if (v20 != 0) {
                        v13 = v20;
                    } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v13 = v20;
                    } else {
                        v21 = (void *)v17->f0x0_64;
                        if (v21 == NULL) {
                            v13 = v20;
                        } else {
                            v22 = (struct s_14332afa0_41 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v21)) + v18 * v17->f0x8_32 + 156));
                            if (v22 == NULL) {
                                v13 = v20;
                            } else {
                                v23 = (struct s_14332afa0_42 *)v22->f0x28_64;
                                if (v23 == NULL) {
                                    v24 = 0;
                                } else {
                                    v24 = v23->f0x28_64;
                                }
                                *(uint64_u *)local_1e0 = v24;
                                sub_141154ad0(((struct s_141154ad0_0 *)(local_1d8)), v22);
                                sub_140887c30(v2, local_1d8);
                                *(uint32_u *)&local_1d8[388] = 0;
                                v25 = *(uint64_u *)&local_1d8[392];
                                if (v25 != 0) {
                                    sub_144d9c130(v25);
                                }
                                *(uint32_u *)&local_1d8[384] = 0;
                                *(uint64_u *)&local_1d8[392] = 0;
                                *(uint32_u *)&local_1d8[356] = 0;
                                v26 = *(uint64_u *)&local_1d8[360];
                                if (v26 == 0) {
                                    v13 = __clobbered_r9;
                                } else {
                                    sub_144d9c130(v26);
                                    v13 = __clobbered_r9;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3 == NULL) {
        v27 = 0;
    } else {
        v27 = (v13 & 0xffffffffffffff00) | v3->f0x496_8;
    }
    sub_14332a8f0(((struct s_140703c50_45 *)(((char *)((void *)self)) + 40)), v11, v1, v27, self->f0x10_64, ((uint64_t)(((char *)((void *)a2)) + 16)));
    v28 = sub_1452f70d0(v2->f0x0_32, v2->f0x4_32, 0, 0);
    v29 = self->f0x44_32 & 0xfff80000;
    v30 = ((uint32_t)v28 & 0x7ffff) | v29;
    self->f0x44_32 = v30;
    v31 = a2->f0x10_64;
    if (((uint8_t)v31 & 2) == 0) {
        v32 = v30;
    } else {
        v33 = v29 | 2;
        self->f0x44_32 = v33;
        v31 = a2->f0x10_64;
        v32 = v33;
    }
    v34 = self->f0x31_8;
    self->f0x4b_8 = (self->f0x4b_8 & 0xfd) | ((((v34 & 0x10) >> 4) | (uint8_t)((v31 >> 17) & 1)) << 1);
    if (!v7) {
        if (v34 >= 64) {
            if ((v32 & 0x7ffff) == 3 && (a2->f0x10_8 & 2) != 0) {
                v35 = v32 & 0xfff80002;
                self->f0x44_32 = v35;
                v32 = v35;
            }
        }
        v36 = ((struct s_14332afa0_44 *)(*(ptr_u *)local_1e0));
        v37 = v36 == NULL;
        if (v37) {
            v38 = 0;
            v39 = 0;
        } else {
            v40 = (uint32_t)sub_140b734e0(v2->f0x0_32, v2->f0x4_32);
            if (v40 == -1) {
                v41 = *(uint32_u *)(v36->f0x10_64 + 40);
            } else if (v40 >= v36->f0x118_16) {
                v41 = *(uint32_u *)(v36->f0x10_64 + 40);
            } else {
                v42 = ((struct s_14332afa0_45 *)(*(ptr_u *)(v36->f0x110_64 + ((uint64_t)v40 << 3))));
                if (v42 == NULL) {
                    v41 = *(uint32_u *)(v36->f0x10_64 + 40);
                } else {
                    v43 = *(uint32_u *)(v42->f0x10_64 + 224);
                    if (v43 != 0) {
                        v41 = v43;
                    } else {
                        v41 = *(uint32_u *)(v36->f0x10_64 + 40);
                    }
                }
            }
            v38 = v41 == 2;
            if ((((v32 & 0x7ffff) != 7) | v37) != 0) {
                v39 = 0;
            } else {
                v44 = *(uint32_u *)(v36->f0x10_64 + 848);
                v39 = (uint8_t)(v44 >> 18) & 8;
            }
        }
        v45 = a2->f0x3c_8;
        if ((((v45 & 2) == 0) & (v45 ^ 1)) != 0) {
            v46 = 0;
        } else {
            v46 = (((uint8_t)sub_140dbc1b0((uint32_t)((int32_t)(v32 << 13) >> 13), 0) | v38) & 1) == 0 ? (uint32_t)v39 : 8;
        }
        self->f0x4a_8 = (self->f0x4a_8 & 0xf7) | v46;
    }
    if ((v32 & 0x7ffff) == 17) {
        v47 = (struct s_14332afa0_47 *)sub_144dd7540(v11->f0x9c_32);
        v48 = (self->f0x4a_8 & 0x40) != 0;
        if (v48) {
            if (*(uint64_u *)local_1e8 == 0) goto L_b67;
        } else {
            if (v47 == NULL) goto L_b67;
            if ((uint8_t)sub_14501bf10(v47) == 0) goto L_b67;
            if (*(uint64_u *)local_1e8 == 0) {
                if (v48) goto L_b67;
                v49 = v47->f0x898_64;
                *(uint64_u *)local_1e8 = v49;
                if (v49 == 0) goto L_b67;
            }
        }
        v50 = (void *)local_1e8;
        *(uint16_u *)local_1d8 = v1->f0xf8_16;
        sub_14191d3b0(local_1d8, v50);
        self->f0x4a_8 = self->f0x4a_8 | 0x40;
    }
L_b67:
    self->f0x20_64 = ((uint64_t)(sub_1452f7100(a2->f0x18_32, a2->f0x1c_32)));
    self->f0x8_8 = 1;
    self->sub_14332b4a0(((struct class_1462e6510 *)(v11)), v1);
    if ((uint8_t)sub_144e72540(v1->f0x9c_32) != 0) {
        sub_14332b4d0(a2, ((void *)(local_1e0)));
    }
    return;
}

void class_1463eb3e0::sub_14332b4a0(struct class_1462e6510 *a2, struct s_1400016d0_33 *a3)
{
    this->f0x48_8 = this->f0x48_8 | 1;
    this->sub_14332bc10(a2);
    this->sub_14332ba40(a2, a3); return;
}

void sub_14332b4d0(void *a1, void *a2)
{
    struct s_14332b4d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb440 *)((struct class_1463eb440 *)v10))->ctor(a1, *(uint64_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eb440 *class_1463eb440::ctor(void *a2, uint64_t a3)
{
    uint64_t r15;
    uint32_t v1, v5, v7, v8, v14, v17;
    uint8_t v2, v10, v11, v16, v19, v20, v21, v23, v25, v27, v28, v29;
    uint64_t v3, v9, v26, v31, v33, v34;
    struct s_14332b590_32 *v4;
    struct s_14332b590_33 *v6;
    struct s_14332b590_34 *v12;
    struct s_14332b590_35 *v13;
    struct s_14332b590_36 *v15;
    struct s_14332b590_37 *v18;
    struct s_14332b590_38 *v22;
    struct s_14332b590_39 *v24;
    struct s_14332b590_40 *v30;
    int32_t v32;
    uint32_t local_3c;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb440_vtbl *)((void *)&g_1463eb440));
    this->f0x10_64 = a3;
    this->f0x18_32 = 0;
    v1 = this->f0x1c_32 & 0xffffffe0;
    this->f0x1c_32 = v1;
    this->f0x20_64 = 0;
    v2 = this->f0x28_8 & 0xc0;
    v3 = (r15 & 0xffffffffffffff00) | v2;
    this->f0x28_8 = v2;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (v4 == NULL) {
        return this;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144e72540(v5) == 0) {
        return this;
    }
    v6 = (struct s_14332b590_33 *)sub_144fab120(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        this->f0x20_64 = v6->f0x1a0_64;
        v8 = v6->f0xec_32;
        if ((uint8_t)sub_140688e20(v8) == 0) {
            v9 = sub_140005970(((uint64_t)v8 & 0xffffffffffffff00) | v6->f0x1e9_8);
            v10 = ((uint8_t)v9 ^ 1) << 5;
        } else {
            v10 = 0;
        }
        v11 = v2 | v10;
        this->f0x28_8 = v11;
        v7 = v4->f0x9c_32;
        v3 = (r15 & 0xffffffffffffff00) | v11;
    }
    v12 = (struct s_14332b590_34 *)sub_144fa1860(v7);
    if (v12 != NULL) {
        this->f0x28_8 = ((v12->f0xe48_8 >> 4) & 1) | (uint8_t)v3;
    }
    v13 = (struct s_14332b590_35 *)v4->f0x20_64;
    if (v13 == NULL) {
        v14 = 1;
    } else {
        v14 = v13->f0x1c8_32 & 0x1f;
    }
    this->f0x1c_32 = v1 | v14;
    sub_14332b840(&local_3c, v4);
    this->f0x18_32 = local_3c;
    v15 = (struct s_14332b590_36 *)sub_144fab120(v4->f0x9c_32);
    v16 = this->f0x28_8 & 0xf1;
    v17 = (v3 & 0xffffffffffffff00) | v16;
    this->f0x28_8 = v16;
    if (v15 == NULL) {
        this->f0x8_8 = 1;
        return this;
    }
    v18 = (struct s_14332b590_37 *)sub_144da10f0(v4->f0x9c_32);
    if ((uint8_t)sub_144fb8930(((struct s_140833560_38 *)(v15))) == 0) {
        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v15))) == 0) {
            v19 = v17;
        } else {
            v19 = v16 | 4;
            this->f0x28_8 = v19;
        }
    } else {
        v20 = v16 | 2;
        v21 = v20;
        this->f0x28_8 = v20;
        if (v18 != NULL) {
            v22 = (struct s_14332b590_38 *)sub_145203960(((void *)(v18->f0x650_64)), ((void *)(v18->f0x660_64)), 381, 1);
            if (v22 != NULL) {
                v23 = v20 | (((v22->f0xd0_32 & 0x1fc0000) == 0x1c0000) << 3);
                this->f0x28_8 = v23;
                v21 = v23;
            }
        }
        v24 = (struct s_14332b590_39 *)sub_144d9f7c0(v4->f0x9c_32);
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v25 = (uint8_t)sub_144eada70(v24->f0x14_32, v24->f0x40_8, 4);
        }
        v26 = sub_140905200(((struct s_140833560_38 *)(v15)));
        v27 = (uint8_t)v26 & v25;
        v28 = v21 & 0xef;
        v29 = (v27 << 4) | v28;
        v19 = v29;
        this->f0x28_8 = v29;
        if (v27 == 0) {
            v30 = (struct s_14332b590_40 *)sub_144fa1860(v4->f0x9c_32);
            if (v30 != NULL) {
                v31 = v30->f0xe48_64;
                v19 = ((uint8_t)(v31 >> 34) & 0x10) | v28;
                this->f0x28_8 = v19;
            }
        }
    }
    if (__builtin_expect(!!(v18 == NULL || (v19 & 8) != 0), 1)) {
        this->f0x8_8 = 1;
        return this;
    }
    if ((v18->f0x3c1_8 & 2) == 0) {
        this->f0x8_8 = 1;
        return this;
    }
    v32 = v18->f0x3b8_32;
    if (v32 < 1) {
        this->f0x8_8 = 1;
        return this;
    }
    v33 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v33 << 2) + 850) << 16 != 0x90000) {
        v33 = v33 + 1;
        if ((uint64_t)v32 == v33) {
            this->f0x8_8 = 1;
            return this;
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v18->f0x650_64)), 9) != 0) {
        v34 = sub_1416f3c30(*(uint32_u *)(v15->f0x168_64 + 156));
        this->f0x28_8 = (this->f0x28_8 & 0xf7) | ((uint8_t)v34 << 3);
    }
    this->f0x8_8 = 1;
    return this;
}

void sub_14332b840(void *a1, struct s_14332b840_1 *a2)
{
    void *v1, *v9;
    struct s_143998080_0 *v2;
    uint32_t v3, v10, v11, v13, v16;
    uint16_t v4;
    struct s_14332b840_32 *v5, *v7;
    uint64_t v6, v8;
    struct s_14332b840_33 *v12;
    struct s_14332b840_34 *v14;
    struct s_14332b840_35 *v15;
    uint32_t local_30;
    uint32_t local_2c;

    *(uint32_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (void *)(sub_140203e00() + 512);
    v2 = (struct s_143998080_0 *)sub_1450a16e0(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_143998080(v2, &local_2c);
        v3 = local_2c;
        if (v3 != 0) {
            v4 = *(uint16_u *)&g_14a9e8f30;
            if (v4 != 0) {
                v5 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14a9e8f28));
                v6 = v4;
                v7 = v5;
                do {
                    v8 = v6 >> 1;
                    v9 = ((char *)((void *)v7)) + (v8 << 3);
                    v10 = *(uint32_u *)v9;
                    v6 = v10 >= v3 ? v8 : ~v8 + v6;
                    v7 = (struct s_14332b840_32 *)(v10 < v3 ? (uint64_t)v9 + 8 : (uint64_t)v7);
                } while ((int64_t)v6 > 0);
                if ((uint64_t)v7 != (uint64_t)v5 + ((uint64_t)v4 << 3) && v7->f0x0_32 == v3) {
                    sub_14332b970(((struct s_14332b970_0 *)(v1)), &local_30, v7->f0x4_32);
                    v11 = local_30;
                    v12 = (struct s_14332b840_33 *)sub_140203e00();
                    v13 = v12->f0x320_32;
                    if (v13 != 0) {
                        v14 = ((struct s_14332b840_34 *)(*(ptr_u *)(v12->f0x318_64 + ((uint64_t)(v11 % v13) << 3))));
                        for (; v14 != NULL; v14 = ((struct s_14332b840_34 *)(v14->f0x10_64))) {
                            if (v11 == v14->f0x0_32) {
                                *(uint32_u *)a1 = v11;
                                if (v11 == 0) break;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_14332b840_35 *)a2->f0x20_64;
    if (v15 != NULL) {
        v16 = v15->f0x268_32;
        *(uint32_u *)a1 = v16;
        sub_14332b970(((struct s_14332b970_0 *)(v1)), a1, v16);
    }
    return;
}

void sub_14332b970(struct s_14332b970_0 *a1, void *a2, uint64_t a3)
{
    int16_t v1, v10;
    void *v2, *v4, *v8, *v15;
    uint64_t v3, v5, v6, v7, v12, v14;
    uint32_t v9, v16;
    struct s_14332b970_32 *v11, *v13;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)(v2)) + (v3 << 3)) == (uint32_t)a3) {
                    *(uint32_u *)a2 = a3;
                    return;
                }
                v3 = v3 + 1;
            } while (v1 != v3);
        }
    } else if (v1 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = (uint64_t)v4;
        do {
            v7 = v5 >> 1;
            v8 = (void *)(v6 + (v7 << 3));
            v9 = *(uint32_u *)v8;
            v5 = v9 >= (uint32_t)a3 ? v7 : ~v7 + v5;
            v6 = v9 < (uint32_t)a3 ? (uint64_t)v8 + 8 : v6;
        } while ((int64_t)v5 > 0);
        if (v6 != (uint64_t)v4 + ((uint64_t)v1 << 3) && *(uint32_u *)v6 == (uint32_t)a3) {
            *(uint32_u *)a2 = a3;
            return;
        }
    }
    v10 = a1->f0x28_16;
    if (v10 == 0) {
        *(uint32_u *)a2 = a3;
        return;
    }
    v11 = (struct s_14332b970_32 *)a1->f0x20_64;
    v12 = v10;
    v13 = v11;
    do {
        v14 = v12 >> 1;
        v15 = ((char *)((void *)v13)) + (v14 << 3);
        v16 = *(uint32_u *)v15;
        v12 = v16 >= (uint32_t)a3 ? v14 : ~v14 + v12;
        v13 = (struct s_14332b970_32 *)(v16 < (uint32_t)a3 ? (uint64_t)v15 + 8 : (uint64_t)v13);
    } while ((int64_t)v12 > 0);
    if ((uint64_t)v13 == (uint64_t)v11 + ((uint64_t)v10 << 3) || v13->f0x0_32 != (uint32_t)a3) {
        *(uint32_u *)a2 = a3;
        return;
    }
    a3 = v13->f0x4_32;
    *(uint32_u *)a2 = a3;
    return;
}

int32_t class_1463eb440__vf0(void)
{
    return *(uint32_u *)&g_148568f5c;
}

void class_1463eb3e0::sub_14332ba40(struct class_1462e6510 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v3, v11;
    struct s_14332ba40_32 *v2;
    uint8_t v4, v5, v6, v8, v9, v10;
    struct s_14332ba40_33 *v7;
    uint64_t v12, v15;
    struct s_1451d0260_0 *v13;
    struct s_143c96a50_0 *v14;
    uint128_t v16, v17, v18, v19, v20;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x9c_32;
    v2 = (struct s_14332ba40_32 *)sub_144db7b80(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        this->f0x34_32 = v2->f0x490_32;
        v5 = ((this->f0x49_8 & 0xfe) | v2->f0x494_8) ^ 1;
        v4 = this->f0x48_8 & 0x7f;
        this->f0x49_8 = v5;
        v6 = (v5 & 0xfd) | (v2->f0x495_8 << 1);
        this->f0x49_8 = v6;
        this->f0x49_8 = (v6 & 0xfb) | ((v2->f0x2bc_8 << 1) & 4);
        this->f0x48_8 = v4 | (v2->f0x2bc_8 << 7);
        v3 = a3->f0x9c_32;
    }
    v7 = (struct s_14332ba40_33 *)sub_144dd7540(v3);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = ((v7->f0x8e8_64 != 0) & (v7->f0x11_8 >> 3)) << 4;
    }
    v9 = (this->f0x49_8 & 0xef) | v8;
    this->f0x49_8 = v9;
    v10 = (v9 & 0x7f) | ((uint8_t)(a3->f0xb0_32 >> 3) & 0x80);
    this->f0x49_8 = v10;
    v11 = a3->f0x9c_32;
    v12 = *(uint64_u *)&g_14ab56e38;
    v13 = (struct s_1451d0260_0 *)sub_145311f50(v11);
    if (((v12 == 0) | (v13 == NULL)) == 0) {
        if (sub_1451d0260(v13, ((void *)(v12))) != 0) {
            this->f0x49_8 = v10 | 8;
            goto L_b10;
        }
    }
    v14 = (struct s_143c96a50_0 *)sub_1451585e0(v11);
    if (v14 != NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_78)), ((struct s_1400016d0_33 *)(a2)));
        v15 = sub_143c96a50(v14);
        this->f0x49_8 = (this->f0x49_8 & 0xf7) | ((uint8_t)v15 << 3);
    }
L_b10:
    class_1462e6510__vf39(a2, &local_78);
    class_1462e6510__vf39((struct class_1462e6510 *)a3, &local_88);
    v16 = v_fsub32x4(local_78, local_88);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    this->f0x38_32 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    this->f0x4a_8 = (this->f0x4a_8 & 0xfb) | ((0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) << 2);
    return;
}

void class_1463eb3e0::sub_14332bc10(struct class_1462e6510 *a2)
{
    uint32_t v1, v18, v19, v20, v25, v27;
    uint8_t v2, v7, v8, v9, v10, v11, v14, v15, v16;
    struct s_14332bc10_32 *v3;
    struct s_14332bc10_33 *v4;
    struct s_14332bc10_34 *v5;
    struct s_14332bc10_35 *v6;
    struct s_14332bc10_36 *v12;
    struct s_14332bc10_37 *v13;
    struct s_14332bc10_38 *v17;
    struct s_14332bc10_39 *v21;
    struct s_14332bc10_40 *v22;
    uint64_t v23, v28;
    struct s_14332bc10_41 *v24;
    struct s_14332bc10_42 *v26;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52860(v1) == 0), 0)) {
        v2 = this->f0x48_8;
    } else if (this->f0x31_8 > 63) {
        v2 = this->f0x48_8;
    } else {
        v3 = (struct s_14332bc10_32 *)sub_144da6540(v1);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14332bc10_33 *)v3->f0x10b0_64;
        }
        v5 = (struct s_14332bc10_34 *)sub_144da6540(v1);
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_14332bc10_35 *)v5->f0x10b8_64;
        }
        if (v4 == NULL) {
            v7 = 0;
        } else {
            v7 = (v4->f0x15fa_8 & 1) << 2;
        }
        v8 = (this->f0x48_8 & 0xfb) | v7;
        this->f0x48_8 = v8;
        if (v6 == NULL) {
            v9 = v8 & 0xf7;
            this->f0x48_8 = v9;
            v2 = v9;
        } else {
            v10 = (v6->f0x14_8 << 2) & 8;
            v11 = (v8 & 0xf7) | v10;
            v2 = v11;
            this->f0x48_8 = v11;
            if (v10 != 0) goto L_b19;
        }
        v12 = (struct s_14332bc10_36 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v12 != NULL) {
            v13 = (struct s_14332bc10_37 *)v12->f0x1e68_64;
            if (v13 != NULL) {
                v14 = (v2 & 0xf7) | (v13->f0x10_8 << 3);
                this->f0x48_8 = v14;
                v2 = v14;
            }
        }
    }
L_b19:
    v15 = (v2 & 0xef) | ((uint8_t)sub_144e23920(a2->f0x9c_32) << 4);
    this->f0x48_8 = v15;
    v16 = (v15 & 0xfd) | ((uint8_t)sub_144da28f0(a2->f0x9c_32) << 1);
    this->f0x48_8 = v16;
    v17 = (struct s_14332bc10_38 *)this->f0x10_64;
    v18 = a2->f0x9c_32;
    if (v17 == NULL) {
        v19 = v18;
    } else {
        v20 = v17->f0x20_32;
        v21 = (struct s_14332bc10_39 *)sub_144f3a1d0(v18);
        v22 = (struct s_14332bc10_40 *)sub_1450e1520(v18);
        if (v21 == NULL) {
            v19 = v18;
        } else {
            v23 = sub_1405fdc00(((struct s_1400016d0_33 *)(v21->f0x1420_64)));
            if (v22 == NULL || (uint8_t)v23 == 0) {
                v19 = v18;
            } else {
                v24 = (struct s_14332bc10_41 *)v22->f0x90_64;
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    v25 = v24->f0x28_32;
                }
                if (v20 == v25) {
                    this->f0x48_8 = v16 | 0x20;
                    v19 = a2->f0x9c_32;
                } else {
                    v26 = (struct s_14332bc10_42 *)v22->f0xb8_64;
                    if (v26 == NULL) {
                        v27 = 0;
                    } else {
                        v27 = v26->f0x28_32;
                    }
                    if (v20 != v27) {
                        v19 = v18;
                    } else {
                        this->f0x48_8 = v16 | 0x20;
                        v19 = a2->f0x9c_32;
                    }
                }
            }
        }
    }
    v28 = sub_140132810(v19);
    this->f0x48_8 = (this->f0x48_8 & 0xbf) | ((uint8_t)v28 << 6);
    return;
}

struct class_1463eb7a0 *class_1463eb7a0::ctor(struct s_140001440_32 *a2, struct s_140001440_32 *a3, struct s_140005030_32 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5, v6, v7, v8, v9;
    struct s_14332bdc0_32 *v10;

    v1 = a5;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb7a0_vtbl *)((void *)&g_1463eb7a0));
    v2 = ((uint64_t)(sub_1452f7180(a4->f0x4_32)));
    this->f0x10_64 = v2;
    v3 = sub_140b7d930(a4->f0x4_32);
    this->f0x18_64 = v3;
    v4 = ((uint64_t)(sub_1452f7100(a4->f0x0_32, a4->f0x4_32)));
    this->f0x20_64 = v4;
    this->f0x28_32 = v1;
    v5 = this->f0x2c_8;
    this->f0x2c_8 = v5 & 0xe1;
    this->f0x2d_8 = 0;
    if (a3 == NULL) {
        return this;
    }
    if (__builtin_expect(!!(((v4 == 0) | (v2 == 0) | ((v3 == 0) | ((uint8_t)sub_144da28f0(a3->f0x9c_32) ^ 1))) != 0), 0)) {
        return this;
    }
    this->f0x8_8 = 1;
    v6 = (v5 & 0xe0) | (a2 != NULL);
    this->f0x2c_8 = v6;
    if (a2 != NULL) {
        v7 = v6 | ((uint8_t)sub_144e238f0(a2->f0x9c_32) << 1);
        this->f0x2c_8 = v7;
        v8 = ((uint8_t)sub_144da28f0(a2->f0x9c_32) << 2) | v7;
        this->f0x2c_8 = v8;
        v9 = ((uint8_t)sub_144e72530(a2->f0x9c_32) << 3) | v8;
        this->f0x2c_8 = v9;
        this->f0x2c_8 = ((uint8_t)sub_14332bf30(a2->f0x9c_32) << 4) | v9;
    }
    v10 = (struct s_14332bdc0_32 *)sub_144f68b80(a3->f0x9c_32);
    if (v10 != NULL && (int32_t)v10->f0x5f2c_32 >= 1) {
        this->f0x2d_8 = 1;
    }
    return this;
}

int32_t sub_14332bf30(uint32_t a1)
{
    struct s_14332bf30_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = (struct s_14332bf30_32 *)sub_144fc04a0(a1);
    if (v1 != NULL) {
        sub_140019da0(v1->f0x14_32, &local_c);
        v2 = local_c;
        if (v2 != 0) {
            v3 = sub_140c5f790(v2);
            if (v3 != 0) {
                return sub_14190f1b0(*(uint32_u *)v3);
            }
        }
    }
    return 0;
}

int32_t class_1463eb7a0__vf0(void)
{
    return *(uint32_u *)&g_1485690e4;
}

int8_t class_1463eb7a0::vf9()
{
    return (this->f0x2c_8 & 6) == 2;
}

void class_1463eb3e0::sub_14332bfa0(struct s_1400016d0_33 *a2, void *a3, void *a4)
{
    uint64_t v1;
    struct s_14332bfa0_1 *v2;

    *(ptr_u *)a3 = a2;
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        v1 = sub_144eb3750(a2->f0x9c_32);
    } else {
        v2 = (struct s_14332bfa0_1 *)sub_1408309c0(a2);
        *(ptr_u *)a3 = v2;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = sub_144eb3750(v2->f0x9c_32);
        }
    }
    *(uint64_u *)a4 = v1;
    this->f0x4a_8 = this->f0x4a_8 | 0x40;
    return;
}
