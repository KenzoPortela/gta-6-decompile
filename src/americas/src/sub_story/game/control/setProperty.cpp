#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/setProperty.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141857930.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd28c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

struct class_14672f360 *class_14672f360::ctor(struct class_14663e220 *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    v1 = concat256_128(ymm0h, xmm0);
    this->vt = ((struct class_14672f360_vtbl *)((void *)&g_14672f360));
    *(v256_u *)(((char *)((void *)this)) + 64) = v_eq32x8(v1, v1);
    this->f0x60_64 = 0xffffffffffffffff;
    return this;
}

uint64_t class_14672f360::vf3(void *a2, struct s_141126050_2 *a3, struct s_14041fc70_0 *a4)
{
    struct s_144d2d330_32 *v1, *v6;
    struct s_144d2d330_33 *v2;
    struct s_14110bfe0_0 *v3;
    int32_t v4;
    int64_t v5;
    struct s_144d2d330_34 *v7, *v9, *v10;
    void *v8, *v11, *v18;
    uint64_t v12;
    struct s_144d2d330_35 *v13;
    uint32_t v14, v17, v20, v21, v22, v23, v24, v25;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v16;
    uint8_t v19;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_e8[16];
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_88;
    uint64_t local_68;
    uint8_t local_60[16];

    v1 = (struct s_144d2d330_32 *)this->f0x28_64;
    v2 = (struct s_144d2d330_33 *)v1->f0x98_64;
    local_68 = 0xffffffffffffffff;
    v3 = (struct s_14110bfe0_0 *)sub_141126050(v2, v1, a3, &local_68, ((uint64_t)(this)));
    if (v3 == NULL) {
        v4 = this->f0x64_32;
        if (v4 > -1) {
            v5 = (uint32_t)v4;
        } else {
            v5 = sub_144d2ee40(((struct class_14663e220 *)(this->f0x28_64)), ((void *)("setProperty")));
            this->f0x64_32 = v5;
        }
        v6 = (struct s_144d2d330_32 *)this->f0x28_64;
        v7 = (struct s_144d2d330_34 *)v6->f0xb0_64;
        if (v7 == NULL) {
            v8 = *(ptr_u *)(v6->f0x98_64 + 72);
            v9 = (struct s_144d2d330_34 *)VCALL(v8, 10)(v8, 32, 0);
            if (v9 != NULL) {
                sub_140bd6df0(v9, v6);
            }
            v7 = (struct s_144d2d330_34 *)v6->f0xb0_64;
            if (v7 != v9) {
                if (v7 == NULL) {
                    v10 = v9;
                } else if (v6->f0xb8_8 != 1) {
                    v10 = v9;
                } else {
                    v6->f0xb8_8 = 0;
                    local_118 = (uint64_t)a2;
                    local_120 = (uint64_t)v9;
                    v11 = (void *)v7->f0x8_64;
                    v12 = v7->f0x10_64;
                    if (v12 != 0) {
                        v13 = ((struct s_14041fc70_0 *)(((char *)(v11)) + (v12 << 5) - 32));
                        do {
                            v14 = v13->f0x0_32;
                            if ((v14 & 0x1e) <= 9) goto continue_b13;
                            local_128 = (uint64_t)v7;
                            if ((v14 >> 9) & 1) {
                                sub_141a1bbd0(v13);
                            } else {
                                sub_145282af0(v13);
                            }
                            v7 = (struct s_144d2d330_34 *)local_128;
                        continue_b13:
                            v13 = ((struct s_14041fc70_0 *)(((char *)((void *)v13)) - 32));
                            v12 = v12 - 1;
                        } while (v12 != 0);
                        v11 = (void *)v7->f0x8_64;
                    }
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15->vt->vf12__purecall(v15, v11, v7);
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16->vt->vf12__purecall(v16, v7);
                    v10 = (struct s_144d2d330_34 *)local_120;
                    a2 = (void *)local_118;
                }
                v6->f0xb0_64 = (uint64_t)v9;
                v7 = v9;
                v9 = v10;
            }
            v6->f0xb8_8 = v9 != NULL;
            v5 = this->f0x64_32;
        }
        sub_140d3d280(v7->f0x0_64, ((void *)(v7->f0x8_64)), ((struct s_140d3d280_2 *)(&local_a8)), (uint32_t)v5);
        *(uint32_u *)local_108 = 0;
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_e8[8] = 0;
        v17 = a4->f0x0_32;
        *(uint32_u *)local_c8 = v17;
        v18 = (void *)a4->f0x8_64;
        *(ptr_u *)&local_c8[8] = v18;
        *(uint128_t *)&local_c8[16] = *(uint128_u *)(((char *)((void *)a4)) + 16);
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_140d069b0(v18);
            } else {
                sub_145490100(a4);
            }
        }
        sub_144d2eed0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), local_60, a3, ((struct s_14041fc70_0 *)(local_e8)));
        if (*(uint8_t *)local_60 != 1) {
            v19 = 0;
        } else {
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_88)), ((struct class_14663e700 *)(this)));
            *(uint32_u *)local_60 = 0;
            local_10c = 2;
            *(uint64_u *)&local_60[8] = 0;
            sub_1411feaf0(v2, ((struct s_1411feaf0_1 *)(&local_a8)), ((uint64_t)(&local_88)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(&local_10c)), ((uint64_t)(local_e8)), 0, 1);
            sub_140596110(((struct s_14041fc70_0 *)(local_60)), ((struct s_140057970_32 *)(local_108)));
            v20 = *(uint32_u *)local_60;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                }
            }
            v21 = local_88;
            if ((v21 & 0x1e) < 10) {
            } else if ((v21 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
            }
            v19 = v2->f0xb8_8 ^ 1;
        }
        *(uint8_t *)a2 = v19;
        v22 = *(uint32_u *)local_c8;
        if ((v22 & 0x1e) >= 10) {
            if ((v22 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
            }
        }
        v23 = *(uint32_u *)local_e8;
        if ((v23 & 0x1e) >= 10) {
            if ((v23 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
            }
        }
        v24 = *(uint32_u *)local_108;
        if ((v24 & 0x1e) >= 10) {
            if ((v24 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_108)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_108)));
            }
        }
        v25 = local_a8;
        if ((v25 & 0x1e) >= 10) {
            if ((v25 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
            }
        }
    } else {
        sub_14110bfe0(v3, a2, v2, a4, ((uint64_t)(this)));
    }
    return (uint64_t)a2;
}

uint64_t class_14672f360::vf4(void *a2, struct s_141126050_2 *a3, struct s_140057970_32 *a4)
{
    struct s_144d2d700_32 *v1, *v10;
    struct s_144d2d700_33 *v2, *v12;
    struct s_144d2d700_34 *v3;
    uint32_t v4, v7, v18, v22, v23, v24, v25;
    uint16_t v5;
    uint64_t v6, v16;
    int32_t v8;
    int64_t v9;
    struct s_144d2d700_35 *v11, *v14;
    void *v13, *v15;
    struct s_144d2d700_36 *v17;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v20;
    uint8_t v21;
    uint8_t local_e8[56];
    uint32_t local_ac;
    uint8_t local_a8[4];
    uint32_t local_88;
    uint8_t local_68[16];
    uint64_t local_48;

    v1 = (struct s_144d2d700_32 *)this->f0x28_64;
    v2 = (struct s_144d2d700_33 *)v1->f0x98_64;
    local_48 = 0xffffffffffffffff;
    v3 = (struct s_144d2d700_34 *)sub_141126050(v2, v1, a3, &local_48, ((uint64_t)(this)));
    if (v3 != NULL) {
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        sub_141bd28c0(v3->f0x0_32, v3->f0x4_32, local_a8, ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(this)));
        if (*(uint8_t *)local_a8 == 1) {
            sub_140596110(((struct s_14041fc70_0 *)(local_e8)), a4);
            v4 = *(uint32_u *)local_e8;
            *(uint8_t *)a2 = 1;
            if ((v4 & 0x1e) < 10) {
                return (uint64_t)a2;
            }
            v5 = v4;
            v6 = (uint64_t)local_e8;
            goto L_b45;
        }
        v7 = *(uint32_u *)local_e8;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
            }
        }
    }
    v8 = this->f0x4c_32;
    if (v8 > -1) {
        v9 = (uint32_t)v8;
    } else {
        v9 = sub_144d2ee40(((struct class_14663e220 *)(this->f0x28_64)), ((void *)("getProperty")));
        this->f0x4c_32 = v9;
    }
    v10 = (struct s_144d2d700_32 *)this->f0x28_64;
    *(ptr_u *)&local_e8[48] = a4;
    v11 = (struct s_144d2d700_35 *)v10->f0xb0_64;
    if (v11 == NULL) {
        v12 = (struct s_144d2d700_33 *)v10->f0x98_64;
        *(ptr_u *)&local_e8[40] = v2;
        v13 = (void *)v12->f0x48_64;
        v14 = (struct s_144d2d700_35 *)VCALL(v13, 10)(v13, 32, 0);
        if (v14 != NULL) {
            sub_140bd6df0(v14, v10);
        }
        v11 = (struct s_144d2d700_35 *)v10->f0xb0_64;
        if (v11 != v14) {
            if (v11 != NULL) {
                if (v10->f0xb8_8 == 1) {
                    v10->f0xb8_8 = 0;
                    *(ptr_u *)&local_e8[32] = a2;
                    v15 = (void *)v11->f0x8_64;
                    v16 = v11->f0x10_64;
                    if (v16 != 0) {
                        v17 = ((struct s_14041fc70_0 *)(((char *)(v15)) + (v16 << 5) - 32));
                        do {
                            v18 = v17->f0x0_32;
                            if ((v18 & 0x1e) <= 9) goto continue_b19;
                            if ((v18 >> 9) & 1) {
                                sub_141a1bbd0(v17);
                            } else {
                                sub_145282af0(v17);
                            }
                        continue_b19:
                            v17 = ((struct s_14041fc70_0 *)(((char *)((void *)v17)) - 32));
                            v16 = v16 - 1;
                        } while (v16 != 0);
                        v15 = (void *)v11->f0x8_64;
                    }
                    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v19->vt->vf12__purecall(v19, v15);
                    v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v20->vt->vf12__purecall(v20, v11);
                    a2 = *(ptr_u *)&local_e8[32];
                }
            }
            v10->f0xb0_64 = (uint64_t)v14;
            v11 = v14;
        }
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_e8[40]));
        v10->f0xb8_8 = v14 != NULL;
        v9 = this->f0x4c_32;
    }
    sub_140d3d280(v11->f0x0_64, ((void *)(v11->f0x8_64)), ((struct s_140d3d280_2 *)(local_a8)), (uint32_t)v9);
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    sub_144d2eed0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), local_e8, a3, ((struct s_14041fc70_0 *)(local_68)));
    if (*(uint8_t *)local_e8 != 1) {
        v21 = 0;
    } else {
        sub_1405960e0(((struct s_14041fc70_0 *)(&local_88)), ((struct class_14663e700 *)(this)));
        *(uint32_u *)local_e8 = 0;
        local_ac = 1;
        *(uint64_u *)&local_e8[8] = 0;
        sub_1411feaf0(v2, ((struct s_1411feaf0_1 *)(local_a8)), ((uint64_t)(&local_88)), ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(&local_ac)), ((uint64_t)(local_68)), 0, 1);
        sub_140596110(((struct s_14041fc70_0 *)(local_e8)), ((struct s_140057970_32 *)(*(uint64_u *)&local_e8[48])));
        v22 = *(uint32_u *)local_e8;
        if ((v22 & 0x1e) >= 10) {
            if ((v22 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
            }
        }
        v23 = local_88;
        if ((v23 & 0x1e) < 10) {
        } else if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
        v21 = v2->f0xb8_8 ^ 1;
    }
    *(uint8_t *)a2 = v21;
    v24 = *(uint32_u *)local_68;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v25 = *(uint32_u *)local_a8;
    if ((v25 & 0x1e) < 10) {
        return (uint64_t)a2;
    }
    v5 = v25;
    v6 = (uint64_t)local_a8;
L_b45:
    if ((v5 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        return (uint64_t)a2;
    }
    sub_145282af0(((struct s_14041fc70_0 *)(v6)));
    return (uint64_t)a2;
}

int32_t class_14672f360::vf6(struct s_141126050_2 *a2)
{
    uint64_t r14;
    struct s_144d2da90_32 *v1, *v2;
    int32_t v3;
    struct s_144d2da90_33 *v4;
    int64_t v5;
    struct s_144d2da90_34 *v6, *v8;
    void *v7, *v9;
    uint64_t v10;
    struct s_144d2da90_35 *v11;
    uint32_t v12, v15, v16, v17, v18, v19, v20;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint32_t local_c8;
    uint32_t local_a8;
    uint8_t local_88[16];
    uint64_t local_68;
    uint8_t local_60[16];

    local_68 = 0xffffffffffffffff;
    v1 = (struct s_144d2da90_32 *)this->f0x28_64;
    if (sub_141126050(((struct s_1402bc1e0_32 *)(v1->f0x98_64)), v1, a2, &local_68, ((uint64_t)(this))) != 0) {
        return (r14 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_144d2da90_32 *)this->f0x28_64;
    v3 = this->f0x50_32;
    v4 = (struct s_144d2da90_33 *)v2->f0x98_64;
    if (v3 > -1) {
        v5 = (uint32_t)v3;
    } else {
        v5 = sub_144d2ee40(v2, ((void *)("hasProperty")));
        this->f0x50_32 = v5;
        v2 = (struct s_144d2da90_32 *)this->f0x28_64;
    }
    v6 = (struct s_144d2da90_34 *)v2->f0xb0_64;
    if (v6 == NULL) {
        v7 = *(ptr_u *)(v2->f0x98_64 + 72);
        v8 = (struct s_144d2da90_34 *)VCALL(v7, 10)(v7, 32, 0);
        if (v8 != NULL) {
            sub_140bd6df0(v8, v2);
        }
        v6 = (struct s_144d2da90_34 *)v2->f0xb0_64;
        if (v6 != v8) {
            if (v6 != NULL) {
                if (v2->f0xb8_8 == 1) {
                    v2->f0xb8_8 = 0;
                    local_f8 = (uint64_t)v4;
                    v9 = (void *)v6->f0x8_64;
                    v10 = v6->f0x10_64;
                    if (v10 != 0) {
                        v11 = ((struct s_14041fc70_0 *)(((char *)(v9)) + (v10 << 5) - 32));
                        do {
                            v12 = v11->f0x0_32;
                            if ((v12 & 0x1e) <= 9) goto continue_b12;
                            if ((v12 >> 9) & 1) {
                                sub_141a1bbd0(v11);
                            } else {
                                sub_145282af0(v11);
                            }
                        continue_b12:
                            v11 = ((struct s_14041fc70_0 *)(((char *)((void *)v11)) - 32));
                            v10 = v10 - 1;
                        } while (v10 != 0);
                        v9 = (void *)v6->f0x8_64;
                    }
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v13->vt->vf12__purecall(v13, v9);
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14->vt->vf12__purecall(v14, v6);
                    v4 = (struct s_144d2da90_33 *)local_f8;
                }
            }
            v2->f0xb0_64 = (uint64_t)v8;
            v6 = v8;
        }
        v2->f0xb8_8 = v8 != NULL;
        v5 = this->f0x50_32;
    }
    sub_140d3d280(v6->f0x0_64, ((void *)(v6->f0x8_64)), ((struct s_140d3d280_2 *)(&local_c8)), (uint32_t)v5);
    *(uint32_u *)local_e8 = 0;
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_88[8] = 0;
    sub_144d2eed0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), local_60, a2, ((struct s_14041fc70_0 *)(local_88)));
    if (*(uint8_t *)local_60 != 1) {
        v15 = 0;
    } else {
        sub_1405960e0(((struct s_14041fc70_0 *)(&local_a8)), ((struct class_14663e700 *)(this)));
        *(uint32_u *)local_60 = 0;
        local_ec = 1;
        *(uint64_u *)&local_60[8] = 0;
        sub_1411feaf0(v4, ((struct s_1411feaf0_1 *)(&local_c8)), ((uint64_t)(&local_a8)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(&local_ec)), ((uint64_t)(local_88)), 0, 1);
        sub_140596110(((struct s_14041fc70_0 *)(local_60)), ((struct s_140057970_32 *)(local_e8)));
        v16 = *(uint32_u *)local_60;
        if ((v16 & 0x1e) >= 10) {
            if ((v16 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
            }
        }
        v17 = local_a8;
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
            }
        }
        v15 = (uint32_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(local_e8)));
    }
    v18 = *(uint32_u *)local_88;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    v19 = *(uint32_u *)local_e8;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    v20 = local_c8;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    return v15;
}

uint64_t class_14672f360::vf7()
{
    struct s_144d2ddb0_33 *v1;
    uint64_t v2;
    struct s_144d2ddb0_35 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    v2 = sub_1445e36d0(v1, local_20);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        v2 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
    }
    return v2;
}

void *class_14672f360::vf8(void *a2, struct s_141126050_2 *a3)
{
    uint8_t v1, v16;
    struct s_144d2de00_32 *v2;
    int32_t v3;
    struct s_144d2de00_33 *v4;
    int64_t v5;
    struct s_144d2de00_34 *v6, *v8;
    void *v7, *v9;
    uint64_t v10;
    struct s_144d2de00_36 *v11;
    struct s_144d2de00_35 *v12;
    uint32_t v13, v17, v18, v19, v20, v21;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v15;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint32_t local_c0;
    uint8_t local_a0[16];
    uint32_t local_80;
    uint8_t local_60[16];

    sub_1445e9500(((struct class_14663e700 *)(this)), local_a0, a3);
    v1 = 1;
    if (*(uint8_t *)local_a0 != 0) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    v2 = (struct s_144d2de00_32 *)this->f0x28_64;
    v3 = this->f0x44_32;
    v4 = (struct s_144d2de00_33 *)v2->f0x98_64;
    if (v3 > -1) {
        v5 = (uint32_t)v3;
    } else {
        v5 = sub_144d2ee40(v2, ((void *)("deleteProperty")));
        this->f0x44_32 = v5;
        v2 = (struct s_144d2de00_32 *)this->f0x28_64;
    }
    v6 = (struct s_144d2de00_34 *)v2->f0xb0_64;
    if (v6 == NULL) {
        v7 = *(ptr_u *)(v2->f0x98_64 + 72);
        v8 = (struct s_144d2de00_34 *)VCALL(v7, 10)(v7, 32, 0);
        if (v8 != NULL) {
            sub_140bd6df0(v8, v2);
        }
        v6 = (struct s_144d2de00_34 *)v2->f0xb0_64;
        if (v6 != v8) {
            if (v6 != NULL) {
                if (v2->f0xb8_8 == 1) {
                    v2->f0xb8_8 = 0;
                    local_f0 = (uint64_t)v4;
                    local_f8 = (uint64_t)v6;
                    v9 = (void *)v6->f0x8_64;
                    v10 = v6->f0x10_64;
                    if (v10 == 0) {
                        v11 = (struct s_144d2de00_36 *)local_f8;
                    } else {
                        v12 = ((struct s_14041fc70_0 *)(((char *)(v9)) + (v10 << 5) - 32));
                        do {
                            v13 = v12->f0x0_32;
                            if ((v13 & 0x1e) <= 9) goto continue_b12;
                            if ((v13 >> 9) & 1) {
                                sub_141a1bbd0(v12);
                            } else {
                                sub_145282af0(v12);
                            }
                        continue_b12:
                            v12 = ((struct s_14041fc70_0 *)(((char *)((void *)v12)) - 32));
                            v10 = v10 - 1;
                        } while (v10 != 0);
                        v11 = (struct s_144d2de00_36 *)local_f8;
                        v9 = (void *)v11->f0x8_64;
                    }
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14->vt->vf12__purecall(v14, v9);
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15->vt->vf12__purecall(v15, v11);
                    v4 = (struct s_144d2de00_33 *)local_f0;
                }
            }
            v2->f0xb0_64 = (uint64_t)v8;
            v6 = v8;
        }
        v2->f0xb8_8 = v8 != NULL;
        v5 = this->f0x44_32;
    }
    sub_140d3d280(v6->f0x0_64, ((void *)(v6->f0x8_64)), ((struct s_140d3d280_2 *)(&local_c0)), (uint32_t)v5);
    *(uint32_u *)local_e0 = 0;
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_e0[8] = 0;
    *(uint64_u *)&local_60[8] = 0;
    sub_144d2eed0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), local_a0, a3, ((struct s_14041fc70_0 *)(local_60)));
    if (*(uint8_t *)local_a0 == 0) {
        *(uint8_t *)a2 = 0;
        v1 = 0;
        v16 = 1;
    } else {
        sub_1405960e0(((struct s_14041fc70_0 *)(&local_80)), ((struct class_14663e700 *)(this)));
        *(uint32_u *)local_a0 = 0;
        local_e4 = 1;
        *(uint64_u *)&local_a0[8] = 0;
        sub_1411feaf0(v4, ((struct s_1411feaf0_1 *)(&local_c0)), ((uint64_t)(&local_80)), ((struct s_140596330_34 *)(local_a0)), ((uint64_t)(&local_e4)), ((uint64_t)(local_60)), 0, 1);
        sub_140596110(((struct s_14041fc70_0 *)(local_a0)), ((struct s_140057970_32 *)(local_e0)));
        v17 = *(uint32_u *)local_a0;
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
            }
        }
        v18 = local_80;
        if ((v18 & 0x1e) >= 10) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_80)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_80)));
            }
        }
        if (v4->f0xb8_8 != 1) {
            v16 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(local_e0)));
        } else {
            *(uint8_t *)a2 = 0;
            v1 = 0;
            v16 = 1;
        }
    }
    v19 = *(uint32_u *)local_60;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    v20 = *(uint32_u *)local_e0;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e0)));
        }
    }
    v21 = local_c0;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c0)));
        }
    }
    if (v1 == 0) {
        return a2;
    }
    v1 = v16;
    *(uint8_t *)a2 = v1;
    return a2;
}

uint64_t class_14672f360::vf10(void *a2, struct s_141126050_2 *a3, struct s_140596330_34 *a4, uint32_t a5, uint64_t a6)
{
    struct s_141857930_2 *v1;
    uint32_t v2, v16, v21, v22, v23, v24, v25, v28, v29, v30;
    struct s_144d2e140_33 *v3;
    struct s_144d2e140_32 *v4, *v8;
    struct s_144d2e140_34 *v5;
    int32_t v6;
    int64_t v7;
    struct s_144d2e140_37 *v9, *v11;
    void *v10, *v12, *v19;
    uint64_t v13;
    struct s_144d2e140_39 *v14;
    struct s_144d2e140_38 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v18;
    bool v20;
    struct s_144d2e140_40 *v26;
    struct s_144d2e140_36 *v27;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[24];
    uint8_t local_d8[16];
    uint8_t local_b0[16];
    uint32_t local_90;
    uint32_t local_70;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141857930_2 *)a6;
    v2 = a5;
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1405960e0(((struct s_14041fc70_0 *)(&local_90)), ((struct class_14663e700 *)(this)));
    local_48 = 0xffffffffffffffff;
    v4 = (struct s_144d2e140_32 *)this->f0x28_64;
    v5 = (struct s_144d2e140_34 *)sub_141126050(((struct s_1402bc1e0_32 *)(v4->f0x98_64)), v4, a3, &local_48, ((uint64_t)(this)));
    if (v5 == NULL) {
        v6 = this->f0x40_32;
        local_108 = (uint64_t)a4;
        if (v6 > -1) {
            v7 = (uint32_t)v6;
        } else {
            v7 = sub_144d2ee40(((struct class_14663e220 *)(this->f0x28_64)), ((void *)("callProperty")));
            this->f0x40_32 = v7;
        }
        v8 = (struct s_144d2e140_32 *)this->f0x28_64;
        v9 = (struct s_144d2e140_37 *)v8->f0xb0_64;
        if (v9 == NULL) {
            v10 = *(ptr_u *)(v8->f0x98_64 + 72);
            v11 = (struct s_144d2e140_37 *)VCALL(v10, 10)(v10, 32, 0);
            if (v11 != NULL) {
                sub_140bd6df0(v11, v8);
            }
            v9 = (struct s_144d2e140_37 *)v8->f0xb0_64;
            if (v9 != v11) {
                if (v9 != NULL) {
                    if (v8->f0xb8_8 == 1) {
                        v8->f0xb8_8 = 0;
                        local_110 = (uint64_t)a2;
                        local_118 = (uint64_t)v9;
                        v12 = (void *)v9->f0x8_64;
                        v13 = v9->f0x10_64;
                        if (v13 == 0) {
                            v14 = (struct s_144d2e140_39 *)local_118;
                        } else {
                            v15 = ((struct s_14041fc70_0 *)(((char *)(v12)) + (v13 << 5) - 32));
                            do {
                                v16 = v15->f0x0_32;
                                if ((v16 & 0x1e) <= 9) goto continue_b19;
                                if ((v16 >> 9) & 1) {
                                    sub_141a1bbd0(v15);
                                } else {
                                    sub_145282af0(v15);
                                }
                            continue_b19:
                                v15 = ((struct s_14041fc70_0 *)(((char *)((void *)v15)) - 32));
                                v13 = v13 - 1;
                            } while (v13 != 0);
                            v14 = (struct s_144d2e140_39 *)local_118;
                            v12 = (void *)v14->f0x8_64;
                        }
                        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v17->vt->vf12__purecall(v17, v12);
                        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v18->vt->vf12__purecall(v18, v14);
                        a2 = (void *)local_110;
                    }
                }
                v8->f0xb0_64 = (uint64_t)v11;
                v9 = v11;
            }
            v1 = (struct s_141857930_2 *)a6;
            v8->f0xb8_8 = v11 != NULL;
            v7 = this->f0x40_32;
        }
        sub_140d3d280(v9->f0x0_64, ((void *)(v9->f0x8_64)), ((struct s_140d3d280_2 *)(&local_70)), (uint32_t)v7);
        sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(v3->f0x248_64 + 208))), &local_50);
        v19 = (void *)local_50;
        sub_141857930(((struct s_1412aef40_0 *)(((char *)(v19)) + 64)), a5, v1);
        *(uint32_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0;
        sub_140d04cd0(((struct s_1409d5650_0 *)(local_d8)), v19);
        sub_144d2eed0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), local_b0, a3, ((struct s_14041fc70_0 *)(local_f8)));
        v20 = *(uint8_t *)local_b0 == 0;
        if (v20) {
            *(uint8_t *)a2 = 0;
        } else {
            *(uint32_u *)local_b0 = 0;
            local_fc = 2;
            *(uint64_u *)&local_b0[8] = 0;
            sub_1411feaf0(v3, ((struct s_1411feaf0_1 *)(&local_70)), ((uint64_t)(&local_90)), ((struct s_140596330_34 *)(local_b0)), ((uint64_t)(&local_fc)), ((uint64_t)(local_f8)), 0, 1);
            sub_140596110(((struct s_14041fc70_0 *)(local_b0)), ((struct s_140057970_32 *)(local_108)));
            v21 = *(uint32_u *)local_b0;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
                }
            }
        }
        v22 = *(uint32_u *)local_d8;
        if ((v22 & 0x1e) >= 10) {
            if ((v22 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
            }
        }
        v23 = *(uint32_u *)local_f8;
        if ((v23 & 0x1e) >= 10) {
            if ((v23 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
            }
        }
        v24 = local_70;
        if ((v24 & 0x1e) >= 10) {
            if ((v24 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_70)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_70)));
            }
        }
        if (!v20) {
            *(uint8_t *)a2 = v3->f0xb8_8 ^ 1;
        }
    } else {
        *(uint32_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[8] = 0;
        sub_141bd28c0(v5->f0x0_32, v5->f0x4_32, local_b0, ((struct s_140596330_34 *)(local_f8)), ((uint64_t)(this)));
        if (*(uint8_t *)local_b0 == 1) {
            v25 = *(uint32_u *)local_f8 & 0x1f;
            if (v25 != 0) {
                if (v25 == 10) {
                    v26 = ((struct s_140001140_32 *)(*(ptr_u *)&local_f8[16]));
                    if (v26->f0x8_64 + 128 == (uint64_t)v26) goto L_144d2e218;
                } else if (v25 == 12 && *(uint64_u *)&local_f8[16] == 0) goto L_144d2e218;
                *(uint32_u *)local_b0 = v2;
                sub_1411feaf0(v3, ((struct s_1411feaf0_1 *)(local_f8)), ((uint64_t)(&local_90)), a4, ((uint64_t)(local_b0)), ((uint64_t)(v1)), 0, 1);
                goto L_b26;
            }
        L_144d2e218:
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_b0)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
            sub_1445df7b0(v3, local_b0);
            v27 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b0[8]));
            v28 = v27->f0x18_32;
            v27->f0x18_32 = v28 - 1;
            if (v28 == 1) {
                sub_140d0a190(v27, __noarg);
            }
        }
    L_b26:
        v29 = *(uint32_u *)local_f8;
        if ((v29 & 0x1e) < 10) {
            *(uint8_t *)a2 = v3->f0xb8_8 ^ 1;
        } else if ((v29 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
            *(uint8_t *)a2 = v3->f0xb8_8 ^ 1;
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
            *(uint8_t *)a2 = v3->f0xb8_8 ^ 1;
        }
    }
    v30 = local_90;
    if ((v30 & 0x1e) >= 10) {
        if ((v30 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_90)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_90)));
        }
    }
    return (uint64_t)a2;
}

uint64_t class_14672f360::vf20(struct s_140057970_32 *a2, uint32_t a3)
{
    struct s_144d2e620_32 *v1;
    int32_t v2;
    struct s_144d2e620_33 *v3, *v6;
    int64_t v4;
    struct s_144d2e620_34 *v5, *v8;
    void *v7, *v9;
    uint64_t v10, v19;
    struct s_144d2e620_35 *v11;
    uint32_t v12, v15, v16, v17, v18;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[20];
    uint32_t local_a0;
    uint32_t local_80;
    uint8_t local_60[16];

    v1 = (struct s_144d2e620_32 *)this->f0x28_64;
    v2 = this->f0x58_32;
    v3 = (struct s_144d2e620_33 *)v1->f0x98_64;
    if (v2 > -1) {
        v4 = (uint32_t)v2;
    } else {
        v4 = sub_144d2ee40(v1, ((void *)("nextName")));
        this->f0x58_32 = v4;
        v1 = (struct s_144d2e620_32 *)this->f0x28_64;
    }
    v5 = (struct s_144d2e620_34 *)v1->f0xb0_64;
    if (v5 == NULL) {
        v6 = (struct s_144d2e620_33 *)v1->f0x98_64;
        local_e0 = (uint64_t)v3;
        local_d8 = (uint64_t)a2;
        v7 = (void *)v6->f0x48_64;
        v8 = (struct s_144d2e620_34 *)VCALL(v7, 10)(v7, 32, 0);
        if (v8 != NULL) {
            sub_140bd6df0(v8, v1);
        }
        v5 = (struct s_144d2e620_34 *)v1->f0xb0_64;
        if (v5 != v8) {
            if (v5 != NULL) {
                if (v1->f0xb8_8 == 1) {
                    v1->f0xb8_8 = 0;
                    v9 = (void *)v5->f0x8_64;
                    v10 = v5->f0x10_64;
                    if (v10 != 0) {
                        v11 = ((struct s_14041fc70_0 *)(((char *)(v9)) + (v10 << 5) - 32));
                        do {
                            v12 = v11->f0x0_32;
                            if ((v12 & 0x1e) <= 9) goto continue_b11;
                            if ((v12 >> 9) & 1) {
                                sub_141a1bbd0(v11);
                            } else {
                                sub_145282af0(v11);
                            }
                        continue_b11:
                            v11 = ((struct s_14041fc70_0 *)(((char *)((void *)v11)) - 32));
                            v10 = v10 - 1;
                        } while (v10 != 0);
                        v9 = (void *)v5->f0x8_64;
                    }
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v13->vt->vf12__purecall(v13, v9);
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14->vt->vf12__purecall(v14, v5);
                }
            }
            v1->f0xb0_64 = (uint64_t)v8;
            v5 = v8;
        }
        a2 = (struct s_140596110_1 *)local_d8;
        v3 = (struct s_144d2e620_33 *)local_e0;
        v1->f0xb8_8 = v8 != NULL;
        v4 = this->f0x58_32;
    }
    sub_140d3d280(v5->f0x0_64, ((void *)(v5->f0x8_64)), ((struct s_140d3d280_2 *)(&local_80)), (uint32_t)v4);
    *(uint32_u *)local_c8 = 3;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = a3;
    sub_1405960e0(((struct s_14041fc70_0 *)(&local_a0)), ((struct class_14663e700 *)(this)));
    *(uint32_u *)local_60 = 0;
    local_cc = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_1411feaf0(v3, ((struct s_1411feaf0_1 *)(&local_80)), ((uint64_t)(&local_a0)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(&local_cc)), ((uint64_t)(local_c8)), 0, 1);
    sub_140596110(((struct s_14041fc70_0 *)(local_60)), a2);
    v15 = *(uint32_u *)local_60;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    v16 = local_a0;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a0)));
        }
    }
    v17 = *(uint32_u *)local_c8;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    v18 = local_80;
    if ((v18 & 0x1e) < 10) {
        v19 = v18;
    } else if ((v18 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_80,   &v19);
    } else {
        v19 = sub_145282af0(((struct s_14041fc70_0 *)(&local_80)));
    }
    return v19;
}

void *class_14672f360::vf21(void *a2, uint32_t a3)
{
    struct s_144d2e8b0_32 *v1;
    int32_t v2;
    struct s_144d2e8b0_33 *v3;
    int64_t v4;
    struct s_144d2e8b0_34 *v5, *v7;
    void *v6, *v8;
    uint64_t v9;
    struct s_144d2e8b0_35 *v10;
    uint32_t v11, v14, v15, v16, v17, v18, v19;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[4];
    uint8_t local_c8[16];
    uint8_t local_a8[16];
    uint8_t local_88[20];
    uint32_t local_60;

    *(uint32_u *)a2 = 0;
    local_fc = a3;
    v1 = (struct s_144d2e8b0_32 *)this->f0x28_64;
    v2 = this->f0x5c_32;
    v3 = (struct s_144d2e8b0_33 *)v1->f0x98_64;
    if (v2 > -1) {
        v4 = (uint32_t)v2;
    } else {
        v4 = sub_144d2ee40(v1, ((void *)("nextNameIndex")));
        this->f0x5c_32 = v4;
        v1 = (struct s_144d2e8b0_32 *)this->f0x28_64;
    }
    v5 = (struct s_144d2e8b0_34 *)v1->f0xb0_64;
    if (v5 == NULL) {
        v6 = *(ptr_u *)(v1->f0x98_64 + 72);
        v7 = (struct s_144d2e8b0_34 *)VCALL(v6, 10)(v6, 32, 0);
        if (v7 != NULL) {
            sub_140bd6df0(v7, v1);
        }
        v5 = (struct s_144d2e8b0_34 *)v1->f0xb0_64;
        if (v5 != v7) {
            if (v5 != NULL) {
                if (v1->f0xb8_8 == 1) {
                    v1->f0xb8_8 = 0;
                    local_f8 = (uint64_t)a2;
                    v8 = (void *)v5->f0x8_64;
                    v9 = v5->f0x10_64;
                    if (v9 != 0) {
                        v10 = ((struct s_14041fc70_0 *)(((char *)(v8)) + (v9 << 5) - 32));
                        do {
                            v11 = v10->f0x0_32;
                            if ((v11 & 0x1e) <= 9) goto continue_b11;
                            if ((v11 >> 9) & 1) {
                                sub_141a1bbd0(v10);
                            } else {
                                sub_145282af0(v10);
                            }
                        continue_b11:
                            v10 = ((struct s_14041fc70_0 *)(((char *)((void *)v10)) - 32));
                            v9 = v9 - 1;
                        } while (v9 != 0);
                        v8 = (void *)v5->f0x8_64;
                    }
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v12->vt->vf12__purecall(v12, v8);
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v13->vt->vf12__purecall(v13, v5);
                    a2 = (void *)local_f8;
                }
            }
            v1->f0xb0_64 = (uint64_t)v7;
            v5 = v7;
        }
        v1->f0xb8_8 = v7 != NULL;
        v4 = this->f0x5c_32;
    }
    sub_140d3d280(v5->f0x0_64, ((void *)(v5->f0x8_64)), ((struct s_140d3d280_2 *)(&local_60)), (uint32_t)v4);
    v14 = local_fc;
    *(uint32_u *)local_c8 = 0;
    *(uint32_u *)local_88 = 3;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_88[16] = v14;
    sub_1405960e0(((struct s_14041fc70_0 *)(local_e8)), ((struct class_14663e700 *)(this)));
    *(uint32_u *)local_a8 = 0;
    local_ec = 1;
    *(uint64_u *)&local_a8[8] = 0;
    sub_1411feaf0(v3, ((struct s_1411feaf0_1 *)(&local_60)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_a8)), ((uint64_t)(&local_ec)), ((uint64_t)(local_88)), 0, 1);
    sub_140596110(((struct s_14041fc70_0 *)(local_a8)), ((struct s_140057970_32 *)(local_c8)));
    v15 = *(uint32_u *)local_a8;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v16 = *(uint32_u *)local_e8;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    if (v3->f0xb8_8 == 0) {
        sub_140d5fa90(((struct s_140d5fa90_0 *)(local_c8)), local_e8, local_a8);
        if (*(uint8_t *)local_e8 == 1) {
            *(uint32_u *)a2 = *(uint32_u *)local_a8;
        }
    }
    v17 = *(uint32_u *)local_88;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    v18 = *(uint32_u *)local_c8;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    v19 = local_60;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    return a2;
}

uint64_t class_14672f360::vf22(struct s_140057970_32 *a2, uint32_t a3)
{
    struct s_144d2ebb0_32 *v1;
    int32_t v2;
    struct s_144d2ebb0_33 *v3, *v6;
    int64_t v4;
    struct s_144d2ebb0_34 *v5, *v8;
    void *v7, *v9;
    uint64_t v10, v19;
    struct s_144d2ebb0_35 *v11;
    uint32_t v12, v15, v16, v17, v18;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[20];
    uint32_t local_a0;
    uint32_t local_80;
    uint8_t local_60[16];

    v1 = (struct s_144d2ebb0_32 *)this->f0x28_64;
    v2 = this->f0x60_32;
    v3 = (struct s_144d2ebb0_33 *)v1->f0x98_64;
    if (v2 > -1) {
        v4 = (uint32_t)v2;
    } else {
        v4 = sub_144d2ee40(v1, ((void *)("nextValue")));
        this->f0x60_32 = v4;
        v1 = (struct s_144d2ebb0_32 *)this->f0x28_64;
    }
    v5 = (struct s_144d2ebb0_34 *)v1->f0xb0_64;
    if (v5 == NULL) {
        v6 = (struct s_144d2ebb0_33 *)v1->f0x98_64;
        local_e0 = (uint64_t)v3;
        local_d8 = (uint64_t)a2;
        v7 = (void *)v6->f0x48_64;
        v8 = (struct s_144d2ebb0_34 *)VCALL(v7, 10)(v7, 32, 0);
        if (v8 != NULL) {
            sub_140bd6df0(v8, v1);
        }
        v5 = (struct s_144d2ebb0_34 *)v1->f0xb0_64;
        if (v5 != v8) {
            if (v5 != NULL) {
                if (v1->f0xb8_8 == 1) {
                    v1->f0xb8_8 = 0;
                    v9 = (void *)v5->f0x8_64;
                    v10 = v5->f0x10_64;
                    if (v10 != 0) {
                        v11 = ((struct s_14041fc70_0 *)(((char *)(v9)) + (v10 << 5) - 32));
                        do {
                            v12 = v11->f0x0_32;
                            if ((v12 & 0x1e) <= 9) goto continue_b11;
                            if ((v12 >> 9) & 1) {
                                sub_141a1bbd0(v11);
                            } else {
                                sub_145282af0(v11);
                            }
                        continue_b11:
                            v11 = ((struct s_14041fc70_0 *)(((char *)((void *)v11)) - 32));
                            v10 = v10 - 1;
                        } while (v10 != 0);
                        v9 = (void *)v5->f0x8_64;
                    }
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v13->vt->vf12__purecall(v13, v9);
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14->vt->vf12__purecall(v14, v5);
                }
            }
            v1->f0xb0_64 = (uint64_t)v8;
            v5 = v8;
        }
        a2 = (struct s_140596110_1 *)local_d8;
        v3 = (struct s_144d2ebb0_33 *)local_e0;
        v1->f0xb8_8 = v8 != NULL;
        v4 = this->f0x60_32;
    }
    sub_140d3d280(v5->f0x0_64, ((void *)(v5->f0x8_64)), ((struct s_140d3d280_2 *)(&local_80)), (uint32_t)v4);
    *(uint32_u *)local_c8 = 3;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = a3;
    sub_1405960e0(((struct s_14041fc70_0 *)(&local_a0)), ((struct class_14663e700 *)(this)));
    *(uint32_u *)local_60 = 0;
    local_cc = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_1411feaf0(v3, ((struct s_1411feaf0_1 *)(&local_80)), ((uint64_t)(&local_a0)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(&local_cc)), ((uint64_t)(local_c8)), 0, 1);
    sub_140596110(((struct s_14041fc70_0 *)(local_60)), a2);
    v15 = *(uint32_u *)local_60;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    v16 = local_a0;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a0)));
        }
    }
    v17 = *(uint32_u *)local_c8;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    v18 = local_80;
    if ((v18 & 0x1e) < 10) {
        v19 = v18;
    } else if ((v18 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_80,   &v19);
    } else {
        v19 = sub_145282af0(((struct s_14041fc70_0 *)(&local_80)));
    }
    return v19;
}

int32_t sub_144d2ee40(struct s_144d2ee40_0 *a1, void *a2)
{
    struct s_144d2ee40_32 *v1;
    struct s_1409d0020_3 *v2;
    struct s_144d2ee40_34 *v3;
    struct s_144d2ee40_35 *v4;
    uint64_t v5, v8;
    void *v6;
    struct s_144d2ee40_36 *v7;
    uint32_t v9;
    uint64_t local_28;

    v1 = (struct s_144d2ee40_32 *)a1->f0x98_64;
    v2 = (struct s_1409d0020_3 *)v1->f0x1f0_64;
    v3 = (struct s_144d2ee40_34 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))), a2);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = ((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40));
    sub_1409d0020(v4, &local_28, v3, v2);
    v5 = local_28;
    if ((int64_t)v5 < 0) {
        v6 = (void *)__clobbered_rdx;
        v7 = NULL;
    } else {
        for (;;) {
            v8 = v4->f0x0_64;
            if (v8 <= v5) break;
            v4 = (struct s_144d2ee40_35 *)v4->f0x8_64;
        }
        v6 = (void *)v4->f0x10_64;
        v7 = ((struct s_140001550_33 *)(((char *)(v6)) + (((uint32_t)v5 - v8) << 6) + 16));
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, ((uint64_t)(v6)));
    }
    return v7->f0x4_32;
}

void sub_144d2eed0(struct s_144d2eed0_0 *a1, void *a2, struct s_144d2eed0_2 *a3, struct s_145490090_0 *a4)
{
    struct s_144d2eed0_33 *v1;
    bool v2;
    struct s_144d1bd10_3 *v3;
    struct s_144d2eed0_35 *v4;
    struct class_146728620 *v5;
    uint32_t v6, v8;
    struct s_144d2eed0_37 *v7;
    uint64_t local_58;
    uint8_t local_50[16];

    if ((a3->f0x0_8 & 2) != 0) {
        sub_145490090(a4, ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 16)));
    } else {
        v1 = ((struct class_146634c98 *)(*(ptr_u *)(a1->f0x10_64 + 536)));
        local_58 = (uint64_t)v1 + 72;
        v1->f0x60_32 = v1->f0x60_32 + 1;
        sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 16)), local_50, &local_58);
        v2 = *(uint8_t *)local_50 == 0;
        if (v2) {
            *(uint8_t *)a2 = 0;
        } else {
            v3 = (struct s_144d1bd10_3 *)a3->f0x8_64;
            v4 = ((struct class_14663e220 *)(*(ptr_u *)(a1->f0x250_64 + 208)));
            v5 = (struct class_146728620 *)sub_140d04ce0(v4->f0x80_32, ((void *)(*(uint64_u *)(v4->f0x98_64 + 72))));
            if (v5 != NULL) {
                ((struct class_146728620 *)(v5))->ctor_2(v4, &local_58, v3);
            }
            *(uint32_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0;
            sub_140d04cd0(((struct s_1409d5650_0 *)(local_50)), v5);
            sub_145490090(a4, ((struct s_140d5fa90_0 *)(local_50)));
            v6 = *(uint32_u *)local_50;
            if ((v6 & 0x1e) >= 10) {
                if ((v6 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
                }
            }
        }
        v7 = (struct s_144d2eed0_37 *)local_58;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        if (v2) {
            return;
        }
    }
    *(uint8_t *)a2 = a1->f0xb8_8 ^ 1;
    return;
}

struct class_14672f430 *class_14672f430::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146734498)));
    this->vt = ((struct class_14672f430_vtbl *)((void *)&g_14672f430));
    this->f0x90_32 = 22;
    return this;
}

uint64_t class_14672f430__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d2f050_2 *a3)
{
    struct class_14672f360 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672f360 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672f360 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_1467288e0 *class_1467288e0::ctor_33(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146734498)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    this->f0x90_32 = 22;
    return this;
}

void *sub_144d2f130(void *a1, struct s_144d2f130_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672f430 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_33(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672f430 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672f430 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
