#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f6f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f84c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140198f40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402efc50.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/peds/peds_1403e2150.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6f050.h"
#include "americas/src/sub_story/game/task/ai_140bc73b0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/audio/audio_141171360.h"
#include "americas/src/sub_story/game/animation/animation_141171930.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/renderer/renderer_141831ff0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/physics/physics_14211df10.h"
#include "americas/src/sub_story/game/audio/audio_14211e140.h"
#include "americas/src/sub_story/game/scene/scene_14211e500.h"
#include "americas/src/sub_story/game/streaming/streaming_1424096a0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_145117050.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/stats/stats_1459ca090.h"
#include "americas/src/sub_story/game/peds/peds_145b60480.h"
#include "americas/src/sub_story/game/vfx/vfx_145c33c40.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72c20.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72d40.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72de0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72e10.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72e90.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72f10.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72f90.h"

void class_146682210::dtor()
{
    uint64_t v1, v5;
    void *v2, *v4;
    uint32_t v3;

    this->vt = ((struct class_146682210_vtbl *)((void *)&g_146682210));
    this->vf2();
    this->f0x7d4_32 = 0;
    v1 = this->f0x7d8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x7d0_32 = 0;
    this->f0x7d8_64 = 0;
    this->f0x5e0_64 = 10;
    this->f0x3f0_64 = 10;
    v2 = (void *)this->f0x3e0_64;
    v3 = this->f0x3dc_32;
    if (v3 != 0) {
        v4 = ((char *)(v2)) + 8;
        v5 = (uint64_t)v3 << 5;
        do {
            sub_144fefc30(v4);
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
        v2 = (void *)this->f0x3e0_64;
    }
    this->f0x3dc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->ctor(); return;
}

uint64_t class_146682210::vf2()
{
    struct class_146682210 *self = this;
    uint32_t v1, v2, v5, v9, v10, v16, v20, v22, v24, v32, v34, v36;
    bool v3, v11, v21, v26, v30, v33, v38, v42;
    void *v4, *v6, *v12, *v17;
    uint64_t v7, v8, v13, v14, v15, v18, v19, v31;
    uint64_t v23, v25, v27, v28, v29, v35, v37, v39, v40, v41;
    uint64_t local_40;

    v1 = self->f0x7f0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x7f0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            self->f0x41_8 = 0;
            self->f0x810_16 = 0;
            v4 = (void *)self->f0x3e0_64;
            v5 = self->f0x3dc_32;
            if (v5 != 0) {
                v6 = ((char *)(v4)) + 8;
                v7 = (uint64_t)v5 << 5;
                do {
                    sub_144fefc30(v6);
                    v6 = ((char *)(v6)) + 32;
                    v7 = v7 - 32;
                } while (v7 != 0);
                v4 = (void *)self->f0x3e0_64;
            }
            self->f0x3dc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            self->f0x3e0_64 = 0;
            self->f0x3d8_32 = 0;
            self->f0x3f0_64 = 10;
            self->f0x5e0_64 = 10;
            self->f0x7d4_32 = 0;
            v8 = self->f0x7d8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0x7d8_64 = 0;
            self->f0x7d0_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 2032)));
            v9 = self->f0x3c0_32;
            for (;;) {
            continue_b26:
                if ((v9 & 0x10000ff) == 0) {
                    v10 = atomic_cas32((uint64_t)&self->f0x3c0_32, v9, v9 | 0x1000000);
                    v11 = v9 == v10;
                    if (v9 != v10) {
                        v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                        continue;
                    }
                    ((struct class_146681e90 *)((struct class_146681e90 *)self))->vf2();
                    if (self->f0x3dc_32 == 0) {
                        v12 = (void *)self->f0x3e0_64;
                    } else {
                        v13 = 24;
                        v14 = 0;
                        do {
                            v15 = self->f0x3e0_64 + v13;
                            *(uint64_u *)(v15 - 24) = 0;
                            sub_144fefc30(((void *)(v15 - 16)));
                            *(uint64_u *)(v15 - 12) = 0x7fffffff00000000;
                            *(uint32_u *)(v15 - 4) = 0x7fffffff;
                            *(uint8_t *)v15 = 0;
                            v14 = v14 + 1;
                            v16 = self->f0x3dc_32;
                            v13 = v13 + 32;
                        } while (v14 < v16);
                        v12 = (void *)self->f0x3e0_64;
                        if (v16 != 0) {
                            v17 = ((char *)(v12)) + 8;
                            v18 = (uint64_t)v16 << 5;
                            do {
                                sub_144fefc30(v17);
                                v17 = ((char *)(v17)) + 32;
                                v18 = v18 - 32;
                            } while (v18 != 0);
                            v12 = (void *)self->f0x3e0_64;
                        }
                    }
                    self->f0x3dc_32 = 0;
                    if (v12 != NULL) {
                        sub_144d9c130(((uint64_t)(v12)));
                    }
                    self->f0x3e0_64 = 0;
                    self->f0x3d8_32 = 0;
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 960)))));
                }
                v19 = v9;
                v20 = atomic_cas32((uint64_t)&self->f0x3c0_32, v9, v9 + 0x10000);
                v21 = v9 == v20;
                if (v9 != v20) {
                    v9 = v21 ? v19 : (uint64_t)v20;
                    continue;
                }
                v22 = ((uint32_t)self->f0x3d0_64 >> 7) & 0xffffff;
                v23 = self->f0x3d0_64;
                v24 = v22;
                while (v24 != 0) {
                    if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                        pause();
                        v23 = self->f0x3d0_64;
                    } else {
                        v25 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                        v26 = v23 == v25;
                        v27 = v26 ? v23 : v25;
                        if (v23 == v27) {
                            v9 = v19;
                            goto continue_b26;
                        }
                        v23 = v27;
                    }
                    v24 = v24 - 1;
                }
                v28 = self->f0x3d0_64;
                do {
                    local_40 = v28;
                    for (; v28 <= 4294967295; v28 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 976, 1, &local_40) != 0) {
                            v9 = v19;
                            goto continue_b26;
                        }
                    }
                    v29 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v30 = v28 == v29;
                    v28 = v30 ? v28 : v29;
                } while (local_40 != (uint64_t)v28);
                v9 = v19;
            }
        } else {
            v31 = v1;
            v32 = atomic_cas32((uint64_t)&self->f0x7f0_32, v1, v1 + 0x10000);
            v33 = v1 == v32;
            if (v1 != v32) {
                v1 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)self->f0x800_64 >> 7) & 0xffffff;
            v35 = self->f0x800_64;
            v36 = v34;
            while (v36 != 0) {
                if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                    pause();
                    v35 = self->f0x800_64;
                } else {
                    v37 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) {
                        v1 = v31;
                        goto continue_b1;
                    }
                    v35 = v39;
                }
                v36 = v36 - 1;
            }
            v40 = self->f0x800_64;
            do {
                local_40 = v40;
                for (; v40 <= 4294967295; v40 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 2048, 1, &local_40) != 0) {
                        v1 = v31;
                        goto continue_b1;
                    }
                }
                v41 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v42 = v40 == v41;
                v40 = v42 ? v40 : v41;
            } while (local_40 != (uint64_t)v40);
            v1 = v31;
        }
    }
}

uint64_t class_146682210::vf1()
{
    struct class_146682210 *self = this;
    uint32_t v1, v2, v5, v8, v9, v10, v14, v16, v18, v26, v28, v30;
    bool v3, v11, v15, v20, v24, v27, v32, v36;
    void *v4, *v6;
    uint64_t v7, v12, v13, v25;
    uint64_t v17, v19, v21, v22, v23, v29, v31, v33, v34, v35;
    uint64_t local_40;

    self->f0x40_8 = 0;
    v1 = self->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            ((struct class_146681e90 *)((struct class_146681e90 *)self))->vf1();
            v4 = (void *)self->f0x3e0_64;
            v5 = self->f0x3dc_32;
            if (v5 != 0) {
                v6 = ((char *)(v4)) + 8;
                v7 = (uint64_t)v5 << 5;
                do {
                    sub_144fefc30(v6);
                    v6 = ((char *)(v6)) + 32;
                    v7 = v7 - 32;
                } while (v7 != 0);
                v4 = (void *)self->f0x3e0_64;
            }
            self->f0x3dc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            self->f0x3e0_64 = 0;
            self->f0x3d8_32 = 0;
            v8 = self->f0x64_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_145e72c20(((struct s_145e72c20_0 *)(((char *)((void *)self)) + 984)), v8);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 960)));
            v9 = self->f0x7f0_32;
            for (;;) {
                if ((v9 & 0x10000ff) == 0) {
                    v10 = atomic_cas32((uint64_t)&self->f0x7f0_32, v9, v9 | 0x1000000);
                    v11 = v9 == v10;
                    if (v9 != v10) {
                        v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                        continue;
                    }
                    self->f0x3f0_64 = 10;
                    self->f0x5e0_64 = 10;
                    self->f0x7d4_32 = 0;
                    v12 = self->f0x7d8_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    self->f0x7d8_64 = 0;
                    self->f0x7d0_32 = 0;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 2032)));
                    self->f0x808_64 = 0;
                    self->f0x41_8 = 1;
                    self->f0x810_16 = 0;
                    return sub_14484fda0(1);
                }
                v13 = v9;
                v14 = atomic_cas32((uint64_t)&self->f0x7f0_32, v9, v9 + 0x10000);
                v15 = v9 == v14;
                if (v9 != v14) {
                    v9 = v15 ? v13 : (uint64_t)v14;
                    continue;
                }
                v16 = ((uint32_t)self->f0x800_64 >> 7) & 0xffffff;
                if (v16 != 0) {
                    v17 = self->f0x800_64;
                    v18 = v16;
                    for (;;) {
                        if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                            pause();
                            v17 = self->f0x800_64;
                        } else {
                            v19 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                            v20 = v17 == v19;
                            v21 = v20 ? v17 : v19;
                            if (v17 == v21) goto L_b41;
                            v17 = v21;
                        }
                        if (v18 == 1) break;
                        v18 = v18 - 1;
                    }
                }
                v22 = self->f0x800_64;
                do {
                    local_40 = v22;
                    for (; v22 <= 4294967295; v22 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 2048, 1, &local_40) != 0) goto L_b41;
                    }
                    v23 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v24 = v22 == v23;
                    v22 = v24 ? v22 : v23;
                } while (local_40 != (uint64_t)v22);
            L_b41:
                v9 = v13;
            }
        } else {
            v25 = v1;
            v26 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 + 0x10000);
            v27 = v1 == v26;
            if (v1 != v26) {
                v1 = v27 ? v25 : (uint64_t)v26;
                continue;
            }
            v28 = ((uint32_t)self->f0x3d0_64 >> 7) & 0xffffff;
            if (v28 != 0) {
                v29 = self->f0x3d0_64;
                v30 = v28;
                for (;;) {
                    if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                        pause();
                        v29 = self->f0x3d0_64;
                    } else {
                        v31 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                        v32 = v29 == v31;
                        v33 = v32 ? v29 : v31;
                        if (v29 == v33) goto L_b17;
                        v29 = v33;
                    }
                    if (v30 == 1) break;
                    v30 = v30 - 1;
                }
            }
            v34 = self->f0x3d0_64;
            do {
                local_40 = v34;
                for (; v34 <= 4294967295; v34 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 976, 1, &local_40) != 0) goto L_b17;
                }
                v35 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                v36 = v34 == v35;
                v34 = v36 ? v34 : v35;
            } while (local_40 != (uint64_t)v34);
        L_b17:
            v1 = v25;
        }
    }
}

float sub_14484fda0(uint8_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        v1 = 0x3f800000;
    } else {
        v1 = *(uint32_u *)(g_149e56ea4 + ((uint64_t)*(uint8_t *)&g_149e56eb0 << 2));
    }
    *(uint32_u *)&g_146d81084 = v1;
    return as_f32(v1);
}

uint64_t sub_14484fdd0(uint64_t a1, void *a2, struct s_14484fdd0_2 *a3)
{
    uint64_t v1;

    sub_14484f390(((struct class_146681f30 *)(&g_149edb9c0)));
    v1 = VCALL(a2, 86)(a2, a3->f0x8_32);
    return sub_14484f250(((struct class_146681f30 *)(&g_149edb9c0)), ((void *)(VCALL(a2, 103)(a2))), (uint32_t)v1);
}

int8_t class_146682210::vf17(void *a2, void *a3, struct s_140c91f00_32 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14484fe20_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v10;
    void *v8, *v9;
    uint64_t local_40;
    uint8_t local_38[17];

    if (a4 == NULL) {
        return 0;
    }
    v1 = a5;
    if (v1 == 0 || a4->f0x10_32 != 0) {
        v2 = ((struct s_140072420_39 *)(*(ptr_u *)a2));
        if (v2 == NULL) {
            return 0;
        }
        v3 = a4->f0x10_32;
        if (v3 >= v2->f0x4_32) {
            return 0;
        }
        v4 = (uint64_t)v3 * 576 + v2->f0x8_64;
    } else {
        v4 = *(uint64_u *)a2;
    }
    if (v4 == 0) {
        return 0;
    }
    *(uint64_u *)local_38 = 0xfffffff;
    *(uint64_u *)&local_38[8] = 0x7fffffff7fffffff;
    *(uint8_t *)&local_38[16] = 0;
    local_40 = v4;
    sub_1410a35f0(local_38, a3);
    *(uint8_t *)&local_38[16] = v1;
    *(uint64_u *)&local_38[8] = a4->f0x0_64;
    *(uint32_u *)&local_38[4] = (uint32_t)sub_141832040(((struct s_140005030_32 *)(a4)));
    v5 = this->f0x3dc_32;
    if (__builtin_expect(!!(v5 == this->f0x3d8_32), 0)) {
        v6 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_145e72c20)(((char *)((void *)this)) + 984, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
        v7 = this->f0x3dc_32;
    } else {
        v7 = v5;
    }
    v8 = (void *)this->f0x3e0_64;
    this->f0x3dc_32 = v7 + 1;
    if (v8 != NULL) {
        v9 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 5);
        *(uint64_u *)v9 = local_40;
        sub_1454b5ec0(((char *)(v9)) + 8, local_38);
        v10 = *(uint64_u *)&local_38[9];
        *(uint64_u *)(((char *)(v9)) + 12) = *(uint64_u *)&local_38[4];
        *(uint64_u *)(((char *)(v9)) + 17) = v10;
    }
    sub_144fefc30(local_38);
    return 1;
}

uint64_t class_146682210::vf8()
{
    struct class_146682210 *self = this;
    uint32_t v1, v2, v5, v7, v11, v20, v22, v24;
    bool v3, v21, v26, v30;
    uint64_t v4, v8, v10, v13, v16, v18, v19;
    int32_t v6;
    int64_t v9, v23, v25, v27, v28, v29;
    void *v12, *v14, *v15, *v17;
    uint64_t local_40;

    v1 = self->f0x7f0_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&self->f0x7f0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            self->f0x3f0_64 = 10;
            self->f0x5e0_64 = 10;
            self->f0x7d4_32 = 0;
            v4 = self->f0x7d8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            self->f0x7d8_64 = 0;
            self->f0x7d0_32 = 0;
            self->f0x808_64 = 0;
            v5 = self->f0x3dc_32;
            v6 = v5 - 1;
            if (v6 < 0) {
                v7 = v5;
            } else {
                v8 = ((uint64_t)(uint32_t)v6 << 5) | 0xc;
                v9 = (uint64_t)(uint32_t)v6 + 1;
                for (;;) {
                    v10 = self->f0x3e0_64 + v8;
                    *(uint64_u *)(v10 - 12) = 0;
                    sub_144fefc30(((void *)(v10 - 4)));
                    *(uint64_u *)v10 = 0x7fffffff00000000;
                    *(uint32_u *)(v10 + 8) = 0x7fffffff;
                    *(uint8_t *)(v10 + 12) = 0;
                    v11 = self->f0x3dc_32;
                    v12 = (void *)self->f0x3e0_64;
                    v13 = v11 - 1;
                    if (__builtin_expect(!!((uint32_t)v9 != v11), 0)) {
                        v14 = ((char *)(v12)) + v8;
                        v15 = ((char *)(v12)) + (v13 << 5);
                        *(uint64_u *)(((char *)(v14)) - 12) = *(uint64_u *)v15;
                        sub_144fefc00(((char *)(v14)) - 4, ((char *)(v15)) + 8);
                        v16 = *(uint64_u *)(((char *)(v15)) + 12);
                        *(uint64_u *)(((char *)(v14)) + 5) = *(uint64_u *)(((char *)(v15)) + 17);
                        *(uint64_u *)v14 = v16;
                        v13 = self->f0x3dc_32 - 1;
                        v12 = (void *)self->f0x3e0_64;
                    }
                    self->f0x3dc_32 = v13;
                    sub_144fefc30(((char *)(v12)) + (v13 << 5) + 8);
                    if (v9 > 1) {
                        v8 = v8 - 32;
                        v9 = v9 - 1;
                    } else {
                        break;
                    }
                }
                v7 = self->f0x3dc_32;
            }
            if (v7 != 0) {
                v17 = (void *)(self->f0x3e0_64 + 8);
                v18 = (uint64_t)v7 << 5;
                do {
                    sub_144fefc30(v17);
                    v17 = ((char *)(v17)) + 32;
                    v18 = v18 - 32;
                } while (v18 != 0);
            }
            self->f0x3dc_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 2032)))));
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&self->f0x7f0_32, v1, v1 + 0x10000);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)self->f0x800_64 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = self->f0x800_64;
            v24 = v22;
            for (;;) {
                if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                    pause();
                    v23 = self->f0x800_64;
                } else {
                    v25 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b17;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = self->f0x800_64;
        do {
            local_40 = v28;
            for (; v28 <= 4294967295; v28 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 2048, 1, &local_40) != 0) goto L_b17;
            }
            v29 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (local_40 != (uint64_t)v28);
    L_b17:
        v1 = v19;
    }
}

void class_146682210::vf18(uint32_t a2)
{
    struct class_146682210 *self = this;
    uint64_t v1, v2, v4, v6, v10, v11, v15, v16, v22, v25, v28, v32, v35, v38, v42, v43, v45, v48, v50,
        v56, v57;
    struct s_1448501a0_32 *v3;
    uint32_t v5, v7, v9, v12, v13, v14, v17, v18, v19, v24, v29, v30, v34, v39, v40, v44, v49, v51, v53,
        v58, v59, v61, v63;
    bool v8, v60, v65, v69;
    int32_t v20, v31, v41;
    uint8_t v21;
    void *v23, *v27, *v33, *v37, *v47, *v52, *v54, *v55;
    uint64_t v26, v36, v46, v62, v64, v66, v67, v68;
    uint8_t local_50[8];
    uint8_t local_48[8];

    if (self->f0x3dc_32 <= a2) {
        return;
    }
    v1 = a2;
    v2 = v1 << 5;
    v3 = ((struct s_140005030_32 *)(*(ptr_u *)(self->f0xe8_64 + (v1 << 3))));
    v4 = self->f0x3e0_64 + v2;
    if (*(uint32_u *)(v4 + 16) != v3->f0x0_32) {
        return;
    }
    if (*(uint32_u *)(v4 + 20) != v3->f0x4_32) {
        return;
    }
    *(uint32_u *)&local_48[4] = a2;
    v5 = self->f0x7f0_32;
    for (;;) {
    continue_b4:
        v6 = v5;
        if (__builtin_expect(!!((v5 & 0x10000ff) == 0), 1)) {
            v7 = atomic_cas32((uint64_t)&self->f0x7f0_32, v5, v5 | 0x1000000);
            v8 = v5 == v7;
            if (v5 != v7) {
                v5 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = self->f0x3dc_32;
            if (v9 != 0) {
                v10 = 0;
                v11 = 8;
                v12 = v9;
                do {
                    if (v1 == v10) goto continue_b25;
                    sub_144f16940(((void *)(self->f0x3e0_64 + v11)), local_50);
                    sub_144f16940(((void *)(self->f0x3e0_64 + v2 + 8)), local_48);
                    v13 = *(uint32_u *)local_48 & 0xfffffff;
                    v14 = *(uint32_u *)local_50 & 0xfffffff;
                    if ((uint8_t)(v14 != 0xfffffff ? (uint32_t)((v13 == v14) & (v13 != 0xfffffff)) : (uint32_t)(v13 == 0xfffffff)) != 0) goto L_b31;
                    v12 = self->f0x3dc_32;
                continue_b25:
                    v10 = v10 + 1;
                    v11 = v11 + 32;
                } while (v10 < v12);
            }
            if (self->f0x3a4_32 == 0) {
                sub_144fefc30(((void *)(self->f0x3e0_64 + v2 + 8)));
            } else {
                v15 = 16;
                v16 = 0;
                for (;;) {
                    sub_144f16940(((void *)(self->f0x3a8_64 + v15)), local_50);
                    sub_144f16940(((void *)(self->f0x3e0_64 + v2 + 8)), local_48);
                    v17 = *(uint32_u *)local_48 & 0xfffffff;
                    v18 = *(uint32_u *)local_50 & 0xfffffff;
                    if ((uint8_t)(v18 != 0xfffffff ? (uint32_t)((v17 == v18) & (v17 != 0xfffffff)) : (uint32_t)(v17 == 0xfffffff)) != 0) break;
                    v16 = v16 + 1;
                    if (v16 >= self->f0x3a4_32) {
                        sub_144fefc30(((void *)(self->f0x3e0_64 + v2 + 8)));
                        break;
                    }
                    v15 = v15 + 24;
                }
            }
        L_b31:
            v19 = self->f0x3f4_32;
            v20 = v19 - 1;
            if (v20 < 0) {
                v21 = 0;
            } else {
                v22 = ((uint64_t)(uint32_t)v20 << 4) + ((uint64_t)(uint32_t)v20 << 5);
                v23 = ((char *)((void *)self)) + v22 + 1072;
                v24 = v19;
                v25 = 0xffffffffffffffd0 - v22;
                v21 = 0;
                v26 = (uint64_t)(uint32_t)v20 + 1;
                for (;;) {
                    v27 = ((char *)(v23)) - 48;
                    v28 = self->f0x3e0_64 + v2;
                    if (*(uint32_u *)(((char *)(v23)) - 16) != *(uint32_u *)(v28 + 16)) goto continue_b36;
                    if (*(uint32_u *)(((char *)(v23)) - 12) == *(uint32_u *)(v28 + 20)) {
                        memmove(v27, v23, (uint64_t)v24 * 48 + v25);
                        v29 = self->f0x3f4_32 - 1;
                        self->f0x3f4_32 = v29;
                        v24 = v29;
                        v21 = 1;
                    }
                continue_b36:
                    if (v26 > 1) {
                        v23 = v27;
                        v25 = v25 + 48;
                        v26 = v26 - 1;
                    } else {
                        break;
                    }
                }
            }
            v30 = self->f0x5e4_32;
            v31 = v30 - 1;
            if (v31 >= 0) {
                v32 = ((uint64_t)(uint32_t)v31 << 4) + ((uint64_t)(uint32_t)v31 << 5);
                v33 = ((char *)((void *)self)) + v32 + 1568;
                v34 = v30;
                v35 = 0xffffffffffffffd0 - v32;
                v36 = (uint64_t)(uint32_t)v31 + 1;
                for (;;) {
                    v37 = ((char *)(v33)) - 48;
                    v38 = self->f0x3e0_64 + v2;
                    if (*(uint32_u *)(((char *)(v33)) - 16) != *(uint32_u *)(v38 + 16)) goto continue_b44;
                    if (*(uint32_u *)(((char *)(v33)) - 12) == *(uint32_u *)(v38 + 20)) {
                        memmove(v37, v33, (uint64_t)v34 * 48 + v35);
                        v39 = self->f0x5e4_32 - 1;
                        self->f0x5e4_32 = v39;
                        v34 = v39;
                        v21 = 1;
                    }
                continue_b44:
                    if (v36 > 1) {
                        v33 = v37;
                        v35 = v35 + 48;
                        v36 = v36 - 1;
                    } else {
                        break;
                    }
                }
            }
            v40 = self->f0x7d4_32;
            v41 = v40 - 1;
            if (v41 >= 0) {
                v42 = ((uint64_t)(uint32_t)v41 << 4) + ((uint64_t)(uint32_t)v41 << 5);
                v43 = v42 + 48;
                v44 = v40;
                v45 = 0xffffffffffffffd0 - v42;
                v46 = (uint64_t)(uint32_t)v41 + 1;
                for (;;) {
                    v47 = (void *)(self->f0x7d8_64 + v43);
                    v48 = self->f0x3e0_64 + v2;
                    if (*(uint32_u *)(((char *)(v47)) - 16) != *(uint32_u *)(v48 + 16)) goto continue_b50;
                    if (*(uint32_u *)(((char *)(v47)) - 12) == *(uint32_u *)(v48 + 20)) {
                        memmove(((char *)(v47)) - 48, v47, (uint64_t)v44 * 48 + v45);
                        v49 = self->f0x7d4_32 - 1;
                        self->f0x7d4_32 = v49;
                        v44 = v49;
                    }
                continue_b50:
                    if (v46 > 1) {
                        v43 = v43 - 48;
                        v45 = v45 + 48;
                        v46 = v46 - 1;
                    } else {
                        break;
                    }
                }
            }
            if ((v21 & 1) != 0) {
                self->f0x808_64 = 0;
            }
            v50 = self->f0x3e0_64 + v2;
            *(uint64_u *)v50 = 0;
            sub_144fefc30(((void *)(v50 + 8)));
            v51 = *(uint32_u *)&local_48[4];
            *(uint64_u *)(v50 + 12) = 0x7fffffff00000000;
            *(uint32_u *)(v50 + 20) = 0x7fffffff;
            *(uint8_t *)(v50 + 24) = 0;
            v52 = (void *)self->f0x3e0_64;
            v53 = self->f0x3dc_32 - 1;
            if (v53 != v51) {
                v54 = ((char *)(v52)) + v2;
                v55 = ((char *)(v52)) + ((uint64_t)v53 << 5);
                *(uint64_u *)v54 = *(uint64_u *)v55;
                sub_144fefc00(((char *)(v54)) + 8, ((char *)(v55)) + 8);
                v56 = *(uint64_u *)(((char *)(v55)) + 12);
                *(uint64_u *)(((char *)(v54)) + 17) = *(uint64_u *)(((char *)(v55)) + 17);
                *(uint64_u *)(((char *)(v54)) + 12) = v56;
                v57 = self->f0x3dc_32 - 1;
                v58 = v57;
                v52 = (void *)self->f0x3e0_64;
            } else {
                v57 = v53;
                v58 = v51;
            }
            self->f0x3dc_32 = v58;
            sub_144fefc30(((char *)(v52)) + (v57 << 5) + 8);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 2032))); return;
        }
        v59 = atomic_cas32((uint64_t)&self->f0x7f0_32, v5, v5 + 0x10000);
        v60 = v5 == v59;
        if (v5 != v59) {
            v5 = v60 ? v6 : (uint64_t)v59;
            continue;
        }
        v61 = ((uint32_t)self->f0x800_64 >> 7) & 0xffffff;
        v62 = self->f0x800_64;
        v63 = v61;
        while (v63 != 0) {
            if (__builtin_expect(!!(v62 < 4294967296), 0)) {
                pause();
                v62 = self->f0x800_64;
            } else {
                v64 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                v65 = v62 == v64;
                v66 = v65 ? v62 : v64;
                if (v62 == v66) {
                    v5 = v6;
                    goto continue_b4;
                }
                v62 = v66;
            }
            v63 = v63 - 1;
        }
        v67 = self->f0x800_64;
        do {
            *(uint64_u *)local_50 = v67;
            for (; v67 <= 4294967295; v67 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 2048, 1, local_50) != 0) {
                    v5 = v6;
                    goto continue_b4;
                }
            }
            v68 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
            v69 = v67 == v68;
            v67 = v69 ? v67 : v68;
        } while (*(uint64_u *)local_50 != (uint64_t)v67);
        v5 = v6;
    }
}

uint64_t class_146682210::vf4()
{
    struct class_146682210 *self = this;
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v5;
    uint64_t v6, v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_50;
    uint128_t local_48;

    v1 = self->f0x7f0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x7f0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            self->f0x811_8 = 1;
            self->f0x5e4_32 = 0;
            v4 = self->f0x3f4_32;
            if (v4 != 0) {
                v5 = ((char *)((void *)self)) + 1024;
                v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
                if (self->f0x5e0_32 < v4) {
                    self->f0x5e0_32 = v4;
                }
                memcpy(((char *)((void *)self)) + 1520, v5, v6);
                self->f0x5e4_32 = v4;
            }
            self->f0x7d4_32 = 0;
            self->f0x3f4_32 = 0;
            self->f0x808_32 = 0;
            local_48 = *(uint128_t *)(((char *)((void *)self)) + 2016);
            sub_145117050(((struct class_146681f30 *)(self)), ((struct s_140008a30_3 *)(&local_48)), ((struct s_1400095e0_32 *)(((char *)((void *)self)) + 2000)));
            self->f0x80c_32 = f32_to_i32_trunc((float)(int64_t)(uint64_t)self->f0x7d4_32 / (float)(int64_t)(uint64_t)self->f0x68_32 + 1.0f);
            self->f0x810_16 = 1;
            sub_14484fda0(self->f0x41_8);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 2032)))));
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&self->f0x7f0_32, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)self->f0x800_64 >> 7) & 0xffffff;
        v11 = self->f0x800_64;
        v12 = v10;
        while (v12 != 0) {
            if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                pause();
                v11 = self->f0x800_64;
            } else {
                v13 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                v14 = v11 == v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b16;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = self->f0x800_64;
        do {
            local_50 = v16;
            for (; v16 <= 4294967295; v16 = local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 2048, 1, &local_50) != 0) goto L_b16;
            }
            v17 = atomic_cas64((uint64_t)&self->f0x800_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_50 != (uint64_t)v16);
    L_b16:
        v1 = v7;
    }
}

void sub_144850830(struct s_144850830_0 *a1, struct s_144850830_1 *a2)
{
    a1->f0x8_32 = a2->f0x0_32;
    a1->f0xc_32 = a2->f0x4_32;
    a1->f0x10_64 = a2->f0x8_64;
    a1->f0x20_8 = a2->f0x10_8;
    a1->f0x21_8 = a2->f0x11_8;
    return;
}

struct s_144850860_0 *sub_144850860(struct s_144850860_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146181760;
    a1->f0x20_16 = 0;
    return a1;
}

void sub_144850880(uint32_t a1)
{
    uint64_t v1, v8, v16, v24, v32, v40, v46;
    void *v2, *v9, *v17, *v25, *v33, *v41, *v53, *v60, *v68;
    float v3, v10, v18, v26, v34;
    uint128_t v4, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v35, v36,
        v37, v38, v39, v44, v45, v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v62, v63, v64, v65,
        v66, v67, v69, v70, v71, v72, v73;
    int32_t v5, v6, v7, v42, v47, v54, v61;
    bool v43;
    uint8_t local_e8[48];

    *(uint8_t *)&g_149edb9b9 = 0;
    if (__builtin_expect(!!(a1 == 32), 0)) {
        sub_140a6f260();
        ((struct class_146682210 *)((struct class_146682210 *)&g_149edb9c0))->vf1();
        v1 = 0;
        v2 = (void *)&g_149ed8910;
        do {
            *(uint128_t *)v2 = 0;
            v3 = 0.1308997f * (float)(int32_t)v1;
            *(uint32_u *)v2 = (uint32_t)as_u128(sinf(v3));
            *(uint32_u *)(((char *)(v2)) + 4) = (uint32_t)as_u128(cosf(v3));
            v1 = v1 + 1;
            v2 = ((char *)(v2)) + 16;
        } while (v1 != 48);
        *(v256_t *)&g_149e56d60 = *(v256_t *)&g_146181780;
        *(uint32_u *)&g_149e56d80 = 0xc02f5c29;
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149e56ce0)), 0x4a7aacf9);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149e56d18)), 0x94ce7083);
        if (*(uint8_t *)&g_149edba01 != 0) {
            *(uint64_u *)&g_149e56ee0 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x1e90bfeb, 219)));
        }
        v4 = *(uint128_t *)&g_149e56d60;
        v5 = *(uint32_u *)&g_149e56d68;
        v6 = *(uint32_u *)&g_149e56d74;
        v7 = *(uint32_u *)&g_149e56d78;
        *(uint128_t *)&local_e8[32] = insert128(v4, *(uint64_u *)&g_149e56d7c, 64, 64);
        *(v256_u *)&g_149ed88e0 = v256(0, 0, 0, 0);
        v8 = 0;
        v9 = (void *)&g_149ed8c10;
        do {
            *(uint128_t *)v9 = 0;
            v10 = 0.3926991f * (float)(int32_t)v8;
            *(uint32_u *)v9 = (uint32_t)as_u128(sinf(v10));
            *(uint32_u *)(((char *)(v9)) + 4) = (uint32_t)as_u128(cosf(v10));
            *(uint32_u *)(((char *)(v9)) + 8) = v5;
            v11 = *(uint128_t *)v9;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            *(uint128_t *)v9 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v8 = v8 + 1;
            v9 = ((char *)(v9)) + 16;
        } while (v8 != 16);
        v16 = 0;
        v17 = (void *)&g_149ed8d10;
        do {
            *(uint128_t *)v17 = 0;
            v18 = f32_fma(0.3926991f, (float)(int32_t)v16, 0.19634955f);
            *(uint32_u *)v17 = (uint32_t)as_u128(sinf(v18));
            *(uint32_u *)(((char *)(v17)) + 4) = (uint32_t)as_u128(cosf(v18));
            *(uint32_u *)(((char *)(v17)) + 8) = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
            v19 = *(uint128_t *)v17;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            *(uint128_t *)v17 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v16 = v16 + 1;
            v17 = ((char *)(v17)) + 16;
        } while (v16 != 16);
        v24 = 0;
        v25 = (void *)&g_149ed8e10;
        do {
            *(uint128_t *)v25 = 0;
            v26 = 0.3926991f * (float)(int32_t)v24;
            *(uint32_u *)v25 = (uint32_t)as_u128(sinf(v26));
            *(uint32_u *)(((char *)(v25)) + 4) = (uint32_t)as_u128(cosf(v26));
            *(uint32_u *)(((char *)(v25)) + 8) = v6;
            v27 = *(uint128_t *)v25;
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            *(uint128_t *)v25 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            v24 = v24 + 1;
            v25 = ((char *)(v25)) + 16;
        } while (v24 != 16);
        v32 = 0;
        v33 = (void *)&g_149ed8f10;
        do {
            *(uint128_t *)v33 = 0;
            v34 = f32_fma(0.3926991f, (float)(int32_t)v32, 0.19634955f);
            *(uint32_u *)v33 = (uint32_t)as_u128(sinf(v34));
            *(uint32_u *)(((char *)(v33)) + 4) = (uint32_t)as_u128(cosf(v34));
            *(uint32_u *)(((char *)(v33)) + 8) = v7;
            v35 = *(uint128_t *)v33;
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            *(uint128_t *)v33 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
            v32 = v32 + 1;
            v33 = ((char *)(v33)) + 16;
        } while (v32 != 16);
        v40 = 0;
        v41 = (void *)&g_149ed9010;
        do {
            v42 = *(uint32_u *)(local_e8 + (v40 << 2) + 32);
            *(v256_u *)v41 = v256(0, 0, 0, 0);
            v43 = ((uint8_t)v40 & 1) == 0;
            if (v43) {
                v44 = 0;
            } else {
                v44 = 0x3f490fdb;
            }
            *(uint32_u *)v41 = (uint32_t)as_u128(sinf(v44));
            *(uint32_u *)(((char *)(v41)) + 4) = (uint32_t)as_u128(cosf(v44));
            *(uint32_u *)(((char *)(v41)) + 8) = v42;
            v45 = *(uint128_t *)v41;
            v46 = (uint32_t)v43 << 2;
            v47 = *(uint32_u *)(g_1461817a0 + v46);
            v48 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            *(uint128_t *)v41 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v45);
            v52 = sinf(v47);
            v53 = ((char *)(v41)) + 16;
            *(uint32_u *)v53 = v52;
            *(uint32_u *)(((char *)(v41)) + 20) = (uint32_t)as_u128(cosf(v47));
            *(uint32_u *)(((char *)(v41)) + 24) = v42;
            v54 = *(uint32_u *)(g_1461817a8 + v46);
            v55 = *(uint128_t *)v53;
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            *(uint128_t *)v53 = v_fcmp_olt32x4(0, v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
            v60 = ((char *)(v41)) + 32;
            *(v256_u *)v60 = v256(0, 0, 0, 0);
            *(uint32_u *)v60 = (uint32_t)as_u128(sinf(v54));
            *(uint32_u *)(((char *)(v41)) + 36) = (uint32_t)as_u128(cosf(v54));
            *(uint32_u *)(((char *)(v41)) + 40) = v42;
            v61 = *(uint32_u *)(g_1461817b0 + v46);
            v62 = *(uint128_t *)v60;
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            *(uint128_t *)v60 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
            v67 = sinf(v61);
            v68 = ((char *)(v41)) + 48;
            *(uint32_u *)v68 = v67;
            *(uint32_u *)(((char *)(v41)) + 52) = (uint32_t)as_u128(cosf(v61));
            *(uint32_u *)(((char *)(v41)) + 56) = v42;
            v69 = *(uint128_t *)v68;
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            *(uint128_t *)v68 = v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
            v40 = v40 + 1;
            v41 = ((char *)(v41)) + 64;
        } while (v40 != 4);
        *(uint32_u *)&g_149edd9a0 = 0x1ffff;
        *(uint64_u *)&g_149edd9a4 = 0x3f800000;
        *(uint128_t *)&g_149ed88d0 = 0;
        *(uint64_u *)&g_149edb1a0 = 0;
        *(uint64_u *)&g_149edb1a5 = 0;
        memset(&g_149edb1b0, 0, 2057);
        sub_145e72f90();
        sub_14211e140(((struct s_14211e140_0 *)(&g_149edc1e0)));
        sub_14211e140(((struct s_14211e140_0 *)(&g_149edcd90)));
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56de4)), 0xfe6d9809, 30.0f);
        *(uint32_u *)&g_149eddc78 = 0;
        sub_14211e500();
        sub_144851210();
    } else if (a1 == 2) {
        sub_14211e140(((struct s_14211e140_0 *)(&g_149edc1e0)));
        sub_14211e140(((struct s_14211e140_0 *)(&g_149edcd90)));
        sub_1459ca090();
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149eddac8)), 0x983f07d4);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149eddb00)), 0xbe554d32);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149eddb38)), 0x3dbe772a);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149eddb70)), 0x1d643a99);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149edd9b0)), 0xd1f6a203);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149edd9e8)), 0x34a8e7f);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149edda20)), 0x379da97c);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149edda90)), 0x17abf7ea);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149eddba8)), 0xddf8498e);
        sub_145271bd0(((struct s_140004c80_0 *)(&g_149eddbe0)), 0x42a6f782);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56d94)), 0xe64f14ff, 0.25f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56da4)), 0x7ac248f1, 2.0f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56db4)), 0x5137d450, 30.0f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56dc4)), 0x70c701e7, 0.5f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56dd4)), 0x98788964, 0.5f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56df4)), 0x1d7f8777, 1.0f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e04)), 0x52e1ad2b, 0.0);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e14)), 0x1e1b846b, 0.5f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e74)), 0x29859b7e, 0.5f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e84)), 0xe97c0caa, 1.0f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e94)), 0x9240ecd4, 0.62f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56ea4)), 0x7905a24f, 0.62f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56eb4)), 0xe22d1caf, 0.05f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56ec4)), 0x8e757b72, 1.0f);
        sub_1417ae840(&g_149e56ed8, 0xf5f22a93);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e24)), 0x72e1522e, 0.45f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e34)), 0xa72fa1ad, 0.55f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e44)), 0xfeb516e9, 0.33f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e54)), 0x730a7692, 0.66f);
        sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56e64)), 0xd36b8712, 200.0f);
        sub_145c33c40();
        sub_145e72dc0();
        sub_145e72de0();
        sub_145e72d40();
        sub_145e72e10();
        sub_145e72e90();
        sub_145e72f10(); return;
    }
    return;
}

void sub_144851210(void)
{
    struct s_144851210_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v12, v13, v14;
    void *v3, *v5, *v9, *v11;
    uint64_t v6;
    uint8_t local_48[32];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0xffffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b11;
        v5 = ((char *)(v3)) + v4 * v1->f0x8_32;
        sub_145373ee0(local_48, ((void *)("%u")), *(uint32_u *)(((char *)(v5)) + 240));
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_48,   &v6);
        v7 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)((uint32_t)v6 % *(uint32_u *)&g_14abcc550) << 2));
        if (v7 == -1) {
            v8 = 0x3fffff;
        } else {
            v9 = *(ptr_u *)&g_14abcc538;
            v10 = v7;
            for (;;) {
                v11 = ((char *)(v9)) + (uint64_t)v10 * 12;
                if (*(uint32_u *)v11 == (uint32_t)v6) break;
                v12 = *(uint32_u *)(((char *)(v11)) + 8);
                if (v12 == -1) {
                    v8 = 0x3fffff;
                    goto L_b10;
                }
                v10 = v12;
            }
            v13 = *(uint32_u *)(((char *)(v11)) + 4);
            if (v13 == -1) {
                v8 = 0x3fffff;
            } else {
                v8 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v13 & 0x3fffff);
            }
        }
    L_b10:
        *(uint32_u *)(((char *)(v5)) + 172) = v8;
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
    continue_b11:
        v14 = v2 + 1;
        v2 = v14;
    } while (v2 < v1->f0xc_32);
    return;
}

void sub_144851310(uint32_t a1)
{
    int32_t v1, v5, v7;
    void *v2, *v8, *v23, *v30, *v34, *v36, *v43, *v45, *v59, *v61, *v75, *v77, *v91, *v93;
    uint64_t v3, v11, v16, v18, v20, v28, v31, v49, v51, v53, v65, v67, v69, v81, v83, v85, v97, v99,
        v101;
    struct s_144851310_32 *v4, *v6;
    int64_t v9;
    struct s_14211df10_0 *v10;
    struct s_144851310_38 *v12;
    uint32_t v13, v14, v15, v17, v19, v22, v26, v27, v29, v35, v37, v38, v40, v41, v42, v44, v46, v47,
        v48, v50, v52, v56, v57, v58, v60, v62, v63, v64, v66, v68, v72, v73, v74, v76, v78, v79, v80,
        v82, v84, v88, v89, v90, v92, v94, v95, v96, v98, v100;
    bool v21, v54, v70, v86, v102;
    struct s_144851310_39 *v24, *v25;
    struct s_144851310_33 *v32, *v33;
    struct s_144851310_34 *v39;
    struct s_144851310_35 *v55;
    struct s_144851310_36 *v71;
    struct s_144851310_37 *v87;
    struct s_14591efb0_0 *v103;
    struct s_14591efb0_0 *v104;
    struct s_14591efb0_0 *v105;
    struct s_14591efb0_0 *v106;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_149edd980;
    local_44 = a1;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_149edd978;
        v3 = 0;
        do {
            v4 = ((struct s_144851310_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 == NULL) goto continue_144851351;
            v5 = v1;
            do {
                v6 = (struct s_144851310_32 *)v4->f0x10_64;
                if (v6 == NULL) {
                    v7 = v3 + 1;
                    if (__builtin_expect(!!(v7 < v5), 1)) {
                        v8 = *(ptr_u *)&g_149edd978;
                        v9 = (int64_t)v7 + 1;
                        for (;;) {
                            v6 = ((struct s_144851310_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                            if (v6 != NULL) break;
                            if (v9 < v5) {
                                v9 = v9 + 1;
                            } else {
                                break;
                            }
                        }
                        v3 = v9 - 1;
                    }
                }
                v10 = (struct s_14211df10_0 *)v4->f0x8_64;
                if (v10 == NULL) goto continue_b80;
                v11 = v4->f0x0_64;
                sub_14211df10(v10);
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e56c48));
                v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
                v14 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
                v15 = (v14 & 0x7f000000) != 0 ? v14 : (v13 & 0xffffff) | 0x1000000;
                v16 = v12->f0x20_64;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v15 & 0xffffff;
                v19 = v15 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0xffffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) + 0x100000000) | v18);
                    v21 = v16 == v20;
                    if (v16 != v20) {
                        v16 = v21 ? v16 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v10);
                }
                v22 = *(uint32_u *)&g_149edd980;
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    v5 = 0;
                } else {
                    v23 = (void *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)v11 % v22) << 3));
                    v24 = ((struct s_144851310_39 *)(*(ptr_u *)v23));
                    if (v24 == NULL) {
                        v5 = v22;
                        goto continue_b80;
                    }
                    if (__builtin_expect(!!(v11 != v24->f0x0_64), 0)) {
                        for (;;) {
                            v25 = (struct s_144851310_39 *)v24->f0x10_64;
                            if (v25 == NULL) {
                                v5 = v22;
                                goto continue_b80;
                            }
                            if (v11 == v25->f0x0_64) {
                                v23 = ((char *)((void *)v24)) + 16;
                                v24 = v25;
                                break;
                            }
                            v24 = v25;
                        }
                    }
                    *(uint64_u *)v23 = v24->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
                    *(uint32_u *)&g_149edd988 = *(uint32_u *)&g_149edd988 - 1;
                    v5 = *(uint32_u *)&g_149edd980;
                }
            continue_b80:
                v4 = v6;
            } while (v4 != NULL);
            break;
        continue_144851351:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149e56ee8)));
    v26 = *(uint32_u *)&g_149edd980;
    v27 = *(uint32_u *)&g_149edd988;
    if (((v27 != 0) & (v26 != 0)) == 1) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = *(ptr_u *)&g_149edd978;
            v31 = v28 << 3;
            v32 = ((struct s_144851310_33 *)(*(ptr_u *)(((char *)(v30)) + v31)));
            if (v32 == NULL) goto continue_b9;
            do {
                v33 = (struct s_144851310_33 *)v32->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 24);
                v29 = v29 - 1;
                v32 = v33;
            } while (v32 != NULL);
            v30 = *(ptr_u *)&g_149edd978;
        continue_b9:
            *(uint64_u *)(((char *)(v30)) + v31) = 0;
            v28 = v28 + 1;
        } while (v28 < v26 && v29 != 0);
    }
    *(uint32_u *)&g_149edd988 = 0;
    *(uint32_u *)&g_149e57110 = 0;
    *(uint32_u *)&g_149e57318 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149e56ee8)));
    v34 = *(ptr_u *)&g_149edd998;
    v35 = *(uint32_u *)&g_149edd994;
    v36 = v34;
    v37 = v35;
    while (v37 != 0) {
        if (*(uint64_u *)v36 != 0) {
            v38 = v37 - 1;
            *(uint64_u *)v36 = 0;
            *(uint32_u *)&g_149edd994 = v38;
            v37 = v38;
        }
        v36 = ((char *)(v36)) + 16;
    }
    if (*(uint32_u *)&g_149edd990 != 0) {
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        *(uint64_u *)&g_149edd998 = 0;
        *(uint32_u *)&g_149edd990 = 0;
    }
    sub_140a6f260();
    ((struct class_146682210 *)((struct class_146682210 *)&g_149edb9c0))->vf2();
    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e56c48));
    if (v39 != NULL) {
        v40 = v39->f0xc_32;
        if (v40 != 0) {
            v41 = v40;
            for (;;) {
                v42 = v41 - 1;
                v43 = (void *)v39->f0x0_64;
                v44 = v42 & 0xffffff;
                if (((v43 == NULL) | ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v44 << 2)) & v39->f0x30_32) != 0)) != 0) goto continue_b28;
                v45 = ((char *)(v43)) + v44 * v39->f0x8_32;
                sub_14211df10(((struct s_14211df10_0 *)(v45)));
                v46 = ((uint64_t)v45 - v39->f0x0_64) / v39->f0x8_32;
                v47 = ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v46 << 2)) & 0x7f000000) | v46) + 0x1000000;
                v48 = (v47 & 0x7f000000) != 0 ? v47 : (v46 & 0xffffff) | 0x1000000;
                v49 = v39->f0x20_64;
                v50 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
                v51 = v48 & 0xffffff;
                v52 = v48 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v39->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0xffffff) | v52;
                    v53 = atomic_cas64((uint64_t)&v39->f0x20_64, v49, ((v49 & 0xffffffff00000000) + 0x100000000) | v51);
                    v54 = v49 == v53;
                    if (v49 != v53) {
                        v49 = v54 ? v49 : v53;
                    } else {
                        break;
                    }
                }
                if (v39->f0x18_64 != 0) {
                    sub_140189080(v39, v45);
                }
            continue_b28:
                if (v41 != 1) {
                    v41 = v42;
                } else {
                    break;
                }
            }
        }
    }
    v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575a0));
    if (v55 != NULL) {
        v56 = v55->f0xc_32;
        if (v56 != 0) {
            v57 = v56;
            for (;;) {
                v58 = v57 - 1;
                v59 = (void *)v55->f0x0_64;
                v60 = v58 & 0xffffff;
                if (((v59 == NULL) | ((~*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v60 << 2)) & v55->f0x30_32) != 0)) != 0) goto continue_b37;
                v61 = ((char *)(v59)) + v60 * v55->f0x8_32;
                sub_141171580(v61);
                v62 = ((uint64_t)v61 - v55->f0x0_64) / v55->f0x8_32;
                v63 = ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v62 << 2)) & 0x7f000000) | v62) + 0x1000000;
                v64 = (v63 & 0x7f000000) != 0 ? v63 : (v62 & 0xffffff) | 0x1000000;
                v65 = v55->f0x20_64;
                v66 = atomic_add32((uint64_t)&v55->f0x10_32, 0xffffffff);
                v67 = v64 & 0xffffff;
                v68 = v64 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v55->f0x28_64 + (v67 << 2)) = ((uint32_t)v65 & 0xffffff) | v68;
                    v69 = atomic_cas64((uint64_t)&v55->f0x20_64, v65, ((v65 & 0xffffffff00000000) + 0x100000000) | v67);
                    v70 = v65 == v69;
                    if (v65 != v69) {
                        v65 = v70 ? v65 : v69;
                    } else {
                        break;
                    }
                }
                if (v55->f0x18_64 != 0) {
                    sub_140189080(v55, v61);
                }
            continue_b37:
                if (v57 != 1) {
                    v57 = v58;
                } else {
                    break;
                }
            }
        }
    }
    v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575e0));
    if (v71 != NULL) {
        v72 = v71->f0xc_32;
        if (v72 != 0) {
            v73 = v72;
            for (;;) {
                v74 = v73 - 1;
                v75 = (void *)v71->f0x0_64;
                v76 = v74 & 0xffffff;
                if (((v75 == NULL) | ((~*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v76 << 2)) & v71->f0x30_32) != 0)) != 0) goto continue_b46;
                v77 = ((char *)(v75)) + v76 * v71->f0x8_32;
                VCALL(v77, 0)(v77, 0);
                v78 = ((uint64_t)v77 - v71->f0x0_64) / v71->f0x8_32;
                v79 = ((*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v78 << 2)) & 0x7f000000) | v78) + 0x1000000;
                v80 = (v79 & 0x7f000000) != 0 ? v79 : (v78 & 0xffffff) | 0x1000000;
                v81 = v71->f0x20_64;
                v82 = atomic_add32((uint64_t)&v71->f0x10_32, 0xffffffff);
                v83 = v80 & 0xffffff;
                v84 = v80 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v71->f0x28_64 + (v83 << 2)) = ((uint32_t)v81 & 0xffffff) | v84;
                    v85 = atomic_cas64((uint64_t)&v71->f0x20_64, v81, ((v81 & 0xffffffff00000000) + 0x100000000) | v83);
                    v86 = v81 == v85;
                    if (v81 != v85) {
                        v81 = v86 ? v81 : v85;
                    } else {
                        break;
                    }
                }
                if (v71->f0x18_64 != 0) {
                    sub_140189080(v71, v77);
                }
            continue_b46:
                if (v73 != 1) {
                    v73 = v74;
                } else {
                    break;
                }
            }
        }
    }
    v87 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e57528));
    if (v87 != NULL) {
        v88 = v87->f0xc_32;
        if (v88 != 0) {
            v89 = v88;
            for (;;) {
                v90 = v89 - 1;
                v91 = (void *)v87->f0x0_64;
                v92 = v90 & 0xffffff;
                if (((v91 == NULL) | ((~*(uint32_u *)(v87->f0x28_64 + ((uint64_t)v92 << 2)) & v87->f0x30_32) != 0)) != 0) goto continue_b55;
                v93 = ((char *)(v91)) + v92 * v87->f0x8_32;
                sub_1400f84c0(((struct s_140070be0_0 *)(v93)));
                v94 = ((uint64_t)v93 - v87->f0x0_64) / v87->f0x8_32;
                v95 = ((*(uint32_u *)(v87->f0x28_64 + ((uint64_t)v94 << 2)) & 0x7f000000) | v94) + 0x1000000;
                v96 = (v95 & 0x7f000000) != 0 ? v95 : (v94 & 0xffffff) | 0x1000000;
                v97 = v87->f0x20_64;
                v98 = atomic_add32((uint64_t)&v87->f0x10_32, 0xffffffff);
                v99 = v96 & 0xffffff;
                v100 = v96 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v87->f0x28_64 + (v99 << 2)) = ((uint32_t)v97 & 0xffffff) | v100;
                    v101 = atomic_cas64((uint64_t)&v87->f0x20_64, v97, ((v97 & 0xffffffff00000000) + 0x100000000) | v99);
                    v102 = v97 == v101;
                    if (v97 != v101) {
                        v97 = v102 ? v97 : v101;
                    } else {
                        break;
                    }
                }
                if (v87->f0x18_64 != 0) {
                    sub_140189080(v87, v93);
                }
            continue_b55:
                if (v89 != 1) {
                    v89 = v90;
                } else {
                    break;
                }
            }
        }
    }
    if (a1 != 1) {
        return;
    }
    sub_1424096b0();
    v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e56c48));
    if (__builtin_expect(!!(v103 != NULL), 0)) {
        sub_14591efb0(v103);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v103, 56);
    }
    v104 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575a0));
    *(uint64_u *)&g_149e56c48 = 0;
    if (__builtin_expect(!!(v104 != NULL), 0)) {
        sub_14591efb0(v104);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 56);
    }
    v105 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575e0));
    *(uint64_u *)&g_149e575a0 = 0;
    if (__builtin_expect(!!(v105 != NULL), 0)) {
        sub_14591efb0(v105);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v105, 56);
    }
    v106 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e57528));
    *(uint64_u *)&g_149e575e0 = 0;
    if (__builtin_expect(!!(v106 != NULL), 0)) {
        sub_14591efb0(v106);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v106, 56);
    }
    *(uint64_u *)&g_149e57528 = 0;
    return;
}
