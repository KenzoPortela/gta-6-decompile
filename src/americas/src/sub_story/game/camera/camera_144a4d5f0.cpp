#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152f10.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/stats/stats_1420893b0.h"
#include "americas/src/sub_story/game/camera/camera_14389faa0.h"
#include "americas/src/sub_story/game/stats/stats_143c83330.h"
#include "americas/src/sub_story/game/stats/stats_143c83350.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

struct class_1466cad90 *class_1466cad90::vf4()
{
    struct s_144a4d5f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v13;
    void *v9, *v15;
    struct class_1466cad90 *v10;
    uint128_t v12;
    struct s_144a4e080_1 *v14;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[80];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466cad90 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x200_32;
            local_b0 = this->f0x228_64;
            local_b4 = this->f0x224_32;
            v12 = this->f0x248_32;
            v13 = this->f0x24c_32;
            sub_141302cd0(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_141302cd0_1 *)(((char *)((void *)this)) + 320)));
            ((struct class_1466cad90 *)(v10))->ctor_2(((char *)((void *)this)) + 544, ((struct s_141302cd0_1 *)(local_a8)), v12, v13, ((uint64_t)(&local_b4)), ((uint64_t)(&local_b0)), v11);
            v14 = (struct s_144a4e080_1 *)this->f0x238_64;
            if (v14 != NULL) {
                sub_144a4e080(v10, v14);
            }
            sub_1416f9460(v10, this->f0x190_64, this->f0x198_32, this->f0x19c_32, this->f0x1a0_32);
            if ((this->f0xc5_8 & 8) != 0) {
                v15 = ((char *)((void *)v10)) + 197;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 560) = this->f0x230_32;
            *(uint32_u *)(((char *)((void *)v10)) + 628) = this->f0x274_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466cad90::vf21()
{
    struct s_144a4d790_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a4d790_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 2 || (this->f0x224_8 & 0x40) == 0), 1)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        sub_14531dd40(v1, 1, 1, 0);
    }
    sub_144ecf9b0();
    return v2;
}

int32_t class_1466cad90::vf32(uint32_t a2, struct s_1420893b0_0 *a3, void *a4)
{
    uint64_t rbp;
    bool v1;
    uint32_t v2, v3;
    uint64_t v4, v6, v8;
    struct s_144a4d7e0_32 *v5, *v7;

    v1 = a3 == NULL;
    if (v1) {
        if ((uint8_t)sub_143c83330(this->f0x1dc_32) == 0) goto L_b14;
    } else {
        if ((this->f0x226_8 & 0x20) != 0) {
            v2 = a3->f0x10_32;
            if (v2 == 32 || v2 == 75) {
                rbp = 0;
                return (uint64_t)(uint32_t)rbp;
            }
            rbp = 0;
        }
        if ((uint8_t)sub_143c83330(this->f0x1dc_32) == 0) {
            if (a3->f0x10_32 != 373) goto L_b14;
            v3 = this->f0x190_32;
            if (v3 == 0) goto L_b14;
            v4 = a3->f0x130_64;
            if (v3 != (uint32_t)v4) {
                rbp = 0;
                return (uint64_t)(uint32_t)rbp;
            }
            if (this->f0x194_32 == (uint32_t)(v4 >> 32)) {
                rbp = 0;
                goto L_b14;
            }
            rbp = 0;
            return (uint64_t)(uint32_t)rbp;
        }
    }
    *(uint32_u *)a4 = 4;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    v5 = (struct s_144a4d7e0_32 *)this->f0x10_64;
    if (v5->f0x30_8 != 3) {
        return (uint64_t)(uint32_t)rbp;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v5->f0x9c_32))) + 98) = 1;
    v6 = sub_144f3aef0(v5->f0x9c_32);
    if (v6 == 0) {
        return (uint64_t)(uint32_t)rbp;
    }
    sub_145478af0(((void *)(v6 + 16)), 128, *(uint32_u *)&g_14abbef40);
    return (uint64_t)(uint32_t)rbp;
L_b14:
    if (a2 != 1) {
        if (!v1) {
            if ((this->f0x224_32 & 0x10) != 0) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1420893b0)(a3, this->f0x10_64)   != 0) {
                    rbp = 0;
                    return (uint64_t)(uint32_t)rbp;
                }
            }
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (a2 != 0) {
            return (uint64_t)(uint32_t)rbp;
        }
    }
    v7 = (struct s_144a4d7e0_32 *)this->f0x10_64;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v7 == NULL || v7->f0x30_8 != 3) {
        return (uint64_t)(uint32_t)rbp;
    }
    v8 = sub_143c83350(((struct s_14034bbb0_0 *)(((char *)((void *)this)) + 440)), a2, ((struct s_141aa3d70_1 *)(a3)), v7, ((uint64_t)(this)), ((uint64_t)(a4)));
    return v8;
}

void sub_144a4d940(struct class_1466cad90 *a1, struct s_14389faa0_0 *a2)
{
    struct s_144a4d940_32 *v1;
    uint64_t v2;
    uint8_t local_38[28];

    v1 = (struct s_144a4d940_32 *)a1->f0x208_64;
    if (v1 != NULL) {
        if (v1->f0x5_8 == 1) {
            v2 = sub_1450c9840(a2);
            if (((uint8_t)sub_14389faa0(a2) | (uint8_t)v2) == 1) {
                *(uint64_u *)&local_38[16] = 0x200000001;
                *(uint32_u *)&local_38[24] = 0;
                *(ptr_u *)&local_38[8] = a2;
                *(uint32_u *)local_38 = a1->f0x198_32;
                a1->f0x254_16 = 257;
                sub_141431370(a1->f0x190_64, ((struct s_1400262f0_0 *)(local_38)), 1);
            }
        }
    }
    return;
}

int8_t sub_144a4d9d0(uint32_t a1, float a2)
{
    return (a2 > 0.0f) | ((a1 & 3) == 2);
}

void sub_144a4d9f0(struct s_14112fcd0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1 != NULL) {
        sub_14112fcd0(a1, a2, a3); return;
    }
    return;
}

void sub_144a4da00(struct s_144a4da00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140a0d870_0 *v1;
    struct s_1453de340_3 *v2;

    v1 = (struct s_140a0d870_0 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (a3 == 0) {
        v2 = NULL;
    } else if (a4 == 0 || a4 == 0x540bb62) {
        v2 = NULL;
    } else {
        v2 = (struct s_1453de340_3 *)((void * (*)(FD_ANYARGS))sub_1402a23d0)(a4, a3, 0);
        a2 = (uint32_t)a2;
    }
    sub_140a0d870(v1, a2, v2); return;
}

void *sub_144a4da50(struct s_144a4da50_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_144a4da50_32 *v12, *v13;
    struct s_144a4da50_33 *v20;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_144a4da50_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_144a4da50_32 *)v12->f0x28_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x28_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = ((char *)(v7)) + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144a4da50_33 *)sub_144f97130(48);
    if (v20 != NULL) {
        v20->f0x0_32 = v16;
        sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)v20)) + 16)));
        v20->f0x8_32 = 0;
        v20->f0x28_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(a1->f0x0_64 + v17);
}

uint64_t sub_144a4dbc0(struct s_144a4dbc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v16, v18, v24;
    uint64_t v3, v7, v11, v12, v19, v20, v26;
    void *v4, *v13, *v17, *v23;
    int32_t v10;
    struct s_144a4dbc0_32 *v14, *v15;
    struct s_144a4dbc0_33 *v21, *v22;
    struct s_144a4dbc0_34 *v25;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x264_32;
    if (v2 != a1->f0x260_32) {
        v3 = v2;
        v4 = (void *)a1->f0x268_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x264_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x268_64)), (uint64_t)v6 << 2);
        }
        v7 = a1->f0x268_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x268_64 = (uint64_t)v4;
        a1->f0x260_32 = v5;
        v3 = a1->f0x264_32;
    }
    a1->f0x264_32 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = v1;
    v8 = a1->f0x110_32;
    if (v8 != 0) {
        v9 = v8;
    } else {
        v10 = (uint32_t)sub_1400f6200(10);
        a1->f0x110_32 = v10;
        a1->f0x108_64 = sub_144f97130(v10 > -1 ? (uint64_t)(uint32_t)v10 << 3 : 0xffffffffffffffff);
        if (v10 != 0) {
            v11 = 0;
            do {
                *(uint64_u *)(a1->f0x108_64 + (v11 << 3)) = 0;
                v11 = v11 + 1;
            } while ((uint32_t)v10 != v11);
        }
        a1->f0x11f_8 = 1;
        v9 = v10;
    }
    v12 = v1 % v9;
    v13 = (void *)a1->f0x108_64;
    v14 = ((struct s_144a4dbc0_32 *)(*(ptr_u *)(((char *)(v13)) + (v12 << 3))));
    v15 = v14;
    while (v15 != NULL) {
        if (v1 == v15->f0x0_32) {
            return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)v15)) + 16)))));
        }
        v15 = (struct s_144a4dbc0_32 *)v15->f0x28_64;
    }
    v16 = a1->f0x118_32 + 1;
    a1->f0x118_32 = v16;
    if (v16 != v9 || a1->f0x11f_8 == 0) {
        v17 = v13;
    } else {
        v18 = (uint32_t)sub_1400f6200(v9);
        v19 = (uint64_t)v18 << 3;
        v17 = (void *)sub_144f97130((int32_t)v18 > -1 ? v19 : 0xffffffffffffffff);
        memset(v17, 0, v19);
        v20 = 0;
        do {
            v21 = ((struct s_144a4dbc0_33 *)(*(ptr_u *)(((char *)(v13)) + (v20 << 3))));
            while (v21 != NULL) {
                v22 = (struct s_144a4dbc0_33 *)v21->f0x28_64;
                v23 = ((char *)(v17)) + ((uint64_t)(v21->f0x0_32 % v18) << 3);
                v21->f0x28_64 = *(uint64_u *)v23;
                *(ptr_u *)v23 = v21;
                v21 = v22;
            }
            v20 = v20 + 1;
        } while (v20 != v9);
        a1->f0x110_32 = v18;
        if (v13 == NULL) {
            v24 = v18;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v24 = a1->f0x110_32;
        }
        a1->f0x108_64 = (uint64_t)v17;
        v12 = v1 % v24;
        v14 = ((struct s_144a4dbc0_32 *)(*(ptr_u *)(((char *)(v17)) + (v12 << 3))));
    }
    v25 = (struct s_144a4dbc0_34 *)sub_144f97130(48);
    if (v25 != NULL) {
        v25->f0x0_32 = v1;
        sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)v25)) + 16)));
        v25->f0x8_32 = 0;
        v25->f0x28_64 = (uint64_t)v14;
    }
    v26 = v12 << 3;
    *(ptr_u *)(((char *)(v17)) + v26) = v25;
    v15 = ((struct s_144a4dbc0_32 *)(*(ptr_u *)(a1->f0x108_64 + v26)));
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)v15)) + 16)))));
}

void sub_144a4de10(struct s_144a4de10_0 *a1, struct s_144a3f220_2 *a2)
{
    sub_144a3f210(a1->f0x190_32, a1->f0x194_32, a2); return;
}

struct class_1466cad90 *class_1466cad90::ctor_2(void *a2, struct s_141302cd0_1 *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct class_1466cad90 *self = this;
    uint32_t v1, v4, v10, v11;
    void *v2, *v3;
    uint64_t v5, v6;
    struct class_14633ab50 *v7;
    bool v8;
    struct class_14633d7c0 *v9, *v12;

    v1 = a8;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466cad90_vtbl *)((void *)&g_1466cad90));
    self->f0x100_64 = (uint64_t)&g_1466cb1b0;
    self->f0x11f_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_32 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 288)));
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)self)) + 320)), a3);
    sub_14525fbb0(((char *)((void *)self)) + 400);
    self->f0x198_64 = 0;
    self->f0x1a0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    ((struct class_14653d710 *)((struct class_14653d710 *)((uint64_t)self + 440)))->ctor();
    self->f0x200_32 = v1;
    *(uint128_u *)(((char *)((void *)self)) + 516) = 0;
    *(uint128_u *)&self->f0x210_64 = 0;
    self->f0x220_32 = *(uint32_u *)a2;
    self->f0x224_32 = *(uint32_u *)v2;
    self->f0x228_64 = *(uint64_u *)v3;
    self->f0x230_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 568) = 0;
    self->f0x248_32 = as_u32(a4);
    self->f0x24c_32 = v4;
    self->f0x250_64 = 0;
    self->f0x258_16 = 256;
    self->f0x25a_8 = self->f0x25a_8 & 0xfc;
    self->f0x270_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 608) = 0;
    self->f0x274_64 = 0x1ffff0001ffff;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x8d;
    if ((*(uint8_t *)&g_14a955021 & 0x20) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955020, 8192);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 0x20) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550a0, 8192);
    }
    self->f0xc5_8 = self->f0xc5_8 | 1;
    v7 = (struct class_14633ab50 *)sub_1401379f0(96);
    v8 = v7 == NULL;
    if (!v8) {
        ((struct class_14633ab50 *)(v7))->ctor();
    }
    v9 = (struct class_14633d7c0 *)self->f0x218_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            v9->vt->vf1(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                v9->vt->vf2(v9);
            }
        }
    }
    self->f0x210_64 = (uint64_t)v7;
    if (!v8) {
        v12 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v12 != NULL) {
            v12->f0x8_64 = 0x100000001;
            v12->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v12->f0x10_64 = (uint64_t)v7;
            self->f0x218_64 = (uint64_t)v12;
            return self;
        }
    }
    v12 = NULL;
    self->f0x218_64 = (uint64_t)v12;
    return self;
}

void sub_144a4e080(struct class_1466cad90 *a1, struct s_144a4e080_1 *a2)
{
    struct s_144a4e080_32 *v1, *v18;
    struct s_144a4e080_33 *v2;
    struct s_144a4e080_37 *v3;
    uint32_t v4, v5, v8, v9, v12, v13, v16, v17;
    struct s_144a4e080_34 *v6;
    struct s_144a4e080_38 *v7;
    struct s_144a4e080_35 *v10;
    struct s_144a4e080_39 *v11;
    struct s_144a4e080_36 *v14;
    struct s_144a4e080_40 *v15;
    int32_t v19, v20, v21, v22, v23, v24, v25;

    v1 = (struct s_144a4e080_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144a4e080_33 *)v1->f0x3d8_64;
        if (v2 != NULL) {
            v3 = (struct s_144a4e080_37 *)v2->f0x18_64;
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            if (v3 != NULL) {
                v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
        }
        v6 = (struct s_144a4e080_34 *)v1->f0x3c8_64;
        if (v6 != NULL) {
            v7 = (struct s_144a4e080_38 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        v10 = (struct s_144a4e080_35 *)v1->f0x3b8_64;
        if (v10 != NULL) {
            v11 = (struct s_144a4e080_39 *)v10->f0x18_64;
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v11 != NULL) {
                v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            }
        }
        v14 = (struct s_144a4e080_36 *)v1->f0x3a8_64;
        if (v14 != NULL) {
            v15 = (struct s_144a4e080_40 *)v14->f0x18_64;
            v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
            if (v15 != NULL) {
                v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 248);
    }
    v18 = (struct s_144a4e080_32 *)sub_144f97130(1016);
    v18->f0x0_32 = 0;
    v18->f0x8_32 = 0;
    v18->f0x10_32 = 0;
    v18->f0x18_32 = 0;
    v18->f0x20_32 = 0;
    v18->f0x28_32 = 0;
    v18->f0x30_32 = 0;
    v18->f0x38_32 = 0;
    v18->f0x40_32 = 0;
    v18->f0x48_32 = 0;
    v18->f0x50_32 = 0;
    v18->f0x58_32 = 0;
    v18->f0x60_32 = 0;
    v18->f0x68_32 = 0;
    v18->f0x70_32 = 0;
    v18->f0x78_32 = 0;
    v18->f0x80_64 = 0;
    v18->f0x8c_32 = 0;
    v18->f0x94_32 = 0;
    v18->f0x9c_32 = 0;
    v18->f0xa4_32 = 0;
    v18->f0xac_32 = 0;
    v18->f0xb4_32 = 0;
    v18->f0xbc_32 = 0;
    v18->f0xc4_32 = 0;
    v18->f0xcc_32 = 0;
    v18->f0xd4_32 = 0;
    v18->f0xdc_32 = 0;
    v18->f0xe4_32 = 0;
    v18->f0xec_32 = 0;
    v18->f0xf4_32 = 0;
    v18->f0xfc_32 = 0;
    v18->f0x104_64 = 0;
    v18->f0x110_32 = 0;
    v18->f0x118_32 = 0;
    v18->f0x120_32 = 0;
    v18->f0x128_32 = 0;
    v18->f0x130_32 = 0;
    v18->f0x138_32 = 0;
    v18->f0x140_32 = 0;
    v18->f0x148_32 = 0;
    v18->f0x150_32 = 0;
    v18->f0x158_32 = 0;
    v18->f0x160_32 = 0;
    v18->f0x168_32 = 0;
    v18->f0x170_32 = 0;
    v18->f0x178_32 = 0;
    v18->f0x180_32 = 0;
    v18->f0x3a0_32 = 0;
    v18->f0x3a8_64 = 0;
    v18->f0x3b0_32 = 0;
    v18->f0x3b8_64 = 0;
    v18->f0x3c0_32 = 0;
    v18->f0x3c8_64 = 0;
    v18->f0x3d0_32 = 0;
    v18->f0x3d8_64 = 0;
    v18->f0x3e0_32 = 0;
    v18->f0x3f0_32 = 0;
    memset(((char *)((void *)v18)) + 392, 0, 532);
    a1->f0x238_64 = (uint64_t)v18;
    if ((void *)v18 == a2) {
        v18->f0x3e8_64 = a2->f0x3e8_64;
        return;
    }
    v19 = a2->f0x80_32;
    v18->f0x80_32 = v19;
    if (v19 != 0) {
        memcpy(v18, a2, (int64_t)v19 << 3);
    }
    v20 = a2->f0x104_32;
    v18->f0x104_32 = v20;
    if (v20 != 0) {
        memcpy(((char *)((void *)v18)) + 132, ((char *)((void *)a2)) + 132, (int64_t)v20 << 3);
    }
    v21 = a2->f0x188_32;
    v18->f0x188_32 = v21;
    if (v21 != 0) {
        memcpy(((char *)((void *)v18)) + 264, ((char *)((void *)a2)) + 264, (int64_t)v21 << 3);
    }
    v22 = a2->f0x20c_32;
    v18->f0x20c_32 = v22;
    if (v22 != 0) {
        memcpy(((char *)((void *)v18)) + 396, ((char *)((void *)a2)) + 396, (int64_t)v22 << 3);
    }
    v23 = a2->f0x290_32;
    v18->f0x290_32 = v23;
    if (v23 != 0) {
        memcpy(((char *)((void *)v18)) + 528, ((char *)((void *)a2)) + 528, (int64_t)v23 << 3);
    }
    v24 = a2->f0x354_32;
    v18->f0x354_32 = v24;
    if (v24 != 0) {
        memcpy(((char *)((void *)v18)) + 660, ((char *)((void *)a2)) + 660, (uint64_t)((int64_t)v24 * 12 - 12) / 12 * 12 + 12);
    }
    v25 = a2->f0x398_32;
    v18->f0x398_32 = v25;
    if (v25 != 0) {
        memcpy(((char *)((void *)v18)) + 856, ((char *)((void *)a2)) + 856, (int64_t)v25 << 2);
    }
    v18->f0x3e8_64 = a2->f0x3e8_64;
    return;
}

void sub_144a4e4f0(struct class_1466cad90 *a1, struct s_144a4e4f0_1 *a2)
{
    v256_t v1;
    uint32_t v2;
    struct s_1415a53f0_0 *v3;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 336) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 320) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 368)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
    v2 = a2->f0x4b_32;
    a1->f0x188_32 = a2->f0x48_32;
    a1->f0x18b_32 = v2;
    v3 = (struct s_1415a53f0_0 *)a1->f0x240_64;
    if (v3 == NULL) {
        return;
    }
    sub_1415a53f0(v3, a2); return;
}

void sub_144a4e560(struct class_1466cad90 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144a4e560_32 *v2;
    struct s_144a4e560_33 *v3;
    struct class_14633ab50 *v4;
    uint128_t v5;
    uint64_t v6;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    local_7c = a2;
    v1 = a1->f0x110_32;
    if (v1 != 0) {
        v2 = ((struct s_144a4e560_32 *)(*(ptr_u *)(a1->f0x108_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_144a4e560_32 *)(v2->f0x28_64))) {
            if (v2->f0x0_32 == a2) {
                return;
            }
        }
    }
    v3 = (struct s_144a4e560_33 *)sub_144a4da50(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 264)), &local_7c);
    sub_1408e4be0(((struct class_1465b4690 *)(&local_68[8])));
    v3->f0x8_32 = *(uint32_u *)local_68;
    *(uint32_u *)local_68 = a2;
    *(uint128_u *)(((char *)((void *)v3)) + 12) = *(uint128_u *)&local_68[4];
    v3->f0x1c_64 = *(uint64_u *)&local_68[20];
    v3->f0x24_32 = *(uint32_u *)&local_68[28];
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(&local_68[8])));
    v4 = (struct class_14633ab50 *)a1->f0x210_64;
    *(ptr_u *)local_78 = (void *)sub_144a4dbc0;
    *(uint32_u *)&local_78[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), a1, 0, local_78, 16);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b5120;
    v5 = *(uint128_u *)local_68;
    v6 = *(uint64_u *)&local_68[24];
    *(uint64_u *)&local_48[24] = v6;
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_68[16];
    *(uint128_u *)local_48 = v5;
    sub_140a53010(((struct s_14020d810_34 *)(v4->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)v3)) + 16)), a2, local_48, 1);
    return;
}
