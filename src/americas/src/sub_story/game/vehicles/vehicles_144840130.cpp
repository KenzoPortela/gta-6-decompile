#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0620.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794240.h"
#include "americas/src/sub_story/game/network/network_14079db70.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f3060.h"
#include "americas/src/sub_story/game/peds/peds_141d8bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3030.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_14404cd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456a36b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6ff0.h"
#include "americas/src/sub_story/game/peds/peds_145b60480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1cb0.h"

void class_146681f30::dtor()
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v6;
    uint64_t v4, v8;

    this->vt = ((struct class_146681f30_vtbl *)((void *)&g_146681f30));
    this->vf2();
    v1 = (void *)this->f0x3f0_64;
    v2 = this->f0x3ec_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v1 = (void *)this->f0x3f0_64;
    }
    this->f0x3ec_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x3e8_32 = 0;
    this->f0x3f0_64 = 0;
    v5 = (void *)this->f0x3e0_64;
    v6 = this->f0x3dc_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 8;
        v8 = (uint64_t)v6 << 4;
        do {
            sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        v5 = (void *)this->f0x3e0_64;
    }
    this->f0x3dc_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->ctor(); return;
}

void class_146681fd0::dtor()
{
    void *v1, *v3, *v5, *v7, *v9;
    uint32_t v2, v6;
    uint64_t v4, v8;

    this->vt = ((struct class_146681fd0_vtbl *)((void *)&g_146681fd0));
    this->vf2();
    v1 = (void *)this->f0x850_64;
    v2 = this->f0x84c_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v1 = (void *)this->f0x850_64;
    }
    this->f0x84c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x848_32 = 0;
    this->f0x850_64 = 0;
    v5 = (void *)this->f0x840_64;
    v6 = this->f0x83c_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 8;
        v8 = (uint64_t)v6 << 4;
        do {
            sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        v5 = (void *)this->f0x840_64;
    }
    this->f0x83c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x838_32 = 0;
    this->f0x840_64 = 0;
    ((struct class_146682170 *)((struct class_146682170 *)((uint64_t)this + 1032)))->ctor();
    v9 = ((char *)((void *)this)) + 984;
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1016)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1000)));
    sub_14259ed20(((struct s_1407ab840_0 *)(v9)));
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->ctor(); return;
}

struct class_146681ae0 *class_146681ae0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;

    this->vt = ((struct class_146681ae0_vtbl *)((void *)&g_146681ae0));
    v1 = (void *)this->f0x11fa8_64;
    v2 = this->f0x11fa4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 7;
        v4 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v4 + 32) = 2;
            v4 = v4 + 128;
        } while (v3 != v4);
    }
    this->f0x11fa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x11fa0_32 = 0;
    this->f0x11fa8_64 = 0;
    v5 = (void *)this->f0x11f98_64;
    v6 = this->f0x11f94_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 7;
        v8 = 0;
        do {
            *(uint64_u *)(((char *)(v5)) + v8 + 32) = 2;
            v8 = v8 + 128;
        } while (v7 != v8);
    }
    this->f0x11f94_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x11f90_32 = 0;
    this->f0x11f98_64 = 0;
    this->f0x10d80_64 = 144;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t sub_144840430(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v4;
    void *v2, *v5, *v8;
    uint8_t v3;
    uint64_t v6, v7;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(uint64_u *)a4 = 0;
    if (__builtin_expect(!!(*(uint8_t *)&g_149ed8070 != 1), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_149ed8124 == 0), 0)) {
        return v1;
    }
    local_78 = (uint64_t)a4;
    *(ptr_u *)&local_70[8] = local_60;
    *(uint64_u *)local_70 = 8;
    if ((uint8_t)sub_1456a36b0(((struct class_146681f30 *)(&g_149ed8030)), a1, a2, ((struct s_140003fc0_0 *)(local_70))) == 0) {
        v2 = *(ptr_u *)&local_70[8];
        v3 = 1;
    } else {
        v4 = *(uint32_u *)&local_70[4];
        v2 = *(ptr_u *)&local_70[8];
        if (v4 == 0) {
            v3 = 1;
        } else {
            v5 = *(ptr_u *)&g_149ed8458;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v2)) + (v6 << 2));
                v8 = *(ptr_u *)(((char *)(v5)) + (v7 << 4));
                if ((uint32_t)sub_144e79430(v8, a3, 0) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 1) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 2) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 3) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 4) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 5) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 6) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 7) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 8) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 9) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 10) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 11) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 12) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 13) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 14) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 15) != 254) {
                    *(uint64_u *)local_78 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149ed8128 + (v7 << 3)) + 24);
                    v3 = 0;
                    goto L_b25;
                }
            continue_b21:
                v6 = v6 + 1;
            } while (v4 != v6);
            v3 = 1;
        }
    }
L_b25:
    *(uint32_u *)&local_70[4] = 0;
    if (__builtin_expect(!!((void *)local_60 != v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    if (v3 == 0) {
        return v1;
    }
    return 0;
}

void sub_1448406d0(void *a1, uint32_t a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v10;
    uint32_t v3, v7;
    uint64_t v5, v6, v8;
    int32_t v9;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (void *)a6;
    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 1)) {
        *(uint64_u *)local_50 = 8;
        *(ptr_u *)&local_50[8] = local_40;
        if ((uint8_t)sub_1456a36b0(((struct class_146681f30 *)(&g_149ed7c28)), a2, a3, ((struct s_140003fc0_0 *)(local_50))) == 0) {
            v2 = *(ptr_u *)&local_50[8];
        } else {
            v3 = *(uint32_u *)&local_50[4];
            v2 = *(ptr_u *)&local_50[8];
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_149ed7d20;
                v5 = *(uint64_u *)a1;
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(((char *)(v2)) + (v6 << 2));
                    if (*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)v7 << 3)) + 24) == v5) break;
                    v6 = v6 + 1;
                    if (v3 == v6) goto L_b13;
                }
                *(uint32_u *)v1 = v7;
            }
        }
    L_b13:
        *(uint32_u *)&local_50[4] = 0;
        if ((void *)local_40 == v2) goto L_b14;
    } else {
        *(ptr_u *)&local_50[8] = local_40;
        *(uint64_u *)local_50 = 8;
        v8 = sub_1456a36b0(((struct class_146681f30 *)(&g_149ed7c28)), a2, a3, ((struct s_140003fc0_0 *)(local_50)));
        v2 = *(ptr_u *)&local_50[8];
        if ((uint8_t)v8 != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v2;
        }
        *(uint32_u *)&local_50[4] = 0;
        if ((void *)local_40 == v2) goto L_b14;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
L_b14:
    v9 = *(uint32_u *)v1;
    if (v9 >= 0) {
        v10 = *(ptr_u *)(*(uint64_u *)&g_149ed8478 + ((int64_t)v9 << 4));
        if (v10 != NULL) {
            *(uint64_u *)a5 = *(uint64_u *)(((char *)(v10)) + ((int64_t)a4 << 3));
        }
    }
    return;
}

uint64_t class_146681fd0::vf2()
{
    struct class_146681fd0 *self = this;
    uint32_t v1, v2, v15, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v4, v5, v6, v8, v9, v13, v17, v18;
    void *v7, *v10, *v11, *v12, *v14, *v16;
    uint64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    v1 = self->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            ((struct class_146681e90 *)((struct class_146681e90 *)self))->vf2();
            ((struct class_146681e90 *)((struct class_146681e90 *)((uint64_t)self + 1032)))->class_146682170__vf2_off1();
            if (self->f0x83c_32 == 0) {
                v4 = 0;
            } else {
                v5 = 8;
                v6 = 0;
                do {
                    v7 = (void *)(self->f0x840_64 + v5);
                    *(uint64_u *)(((char *)(v7)) - 8) = 0;
                    sub_144fefc30(v7);
                    v4 = self->f0x83c_32;
                    v6 = v6 + 1;
                    v5 = v5 + 16;
                } while (v6 < v4);
            }
            if (self->f0x84c_32 != 0) {
                v8 = 8;
                v9 = 0;
                do {
                    v10 = (void *)(self->f0x850_64 + v8);
                    *(uint64_u *)(((char *)(v10)) - 8) = 0;
                    sub_144fefc30(v10);
                    v9 = v9 + 1;
                    v8 = v8 + 16;
                } while (v9 < self->f0x84c_32);
                v4 = self->f0x83c_32;
            }
            v11 = (void *)self->f0x840_64;
            if ((uint32_t)v4 != 0) {
                v12 = ((char *)(v11)) + 8;
                v13 = (uint64_t)(uint32_t)v4 << 4;
                do {
                    sub_144fefc30(v12);
                    v12 = ((char *)(v12)) + 16;
                    v13 = v13 - 16;
                } while (v13 != 0);
                v11 = (void *)self->f0x840_64;
            }
            self->f0x83c_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            self->f0x840_64 = 0;
            self->f0x838_32 = 0;
            v14 = (void *)self->f0x850_64;
            v15 = self->f0x84c_32;
            if (v15 != 0) {
                v16 = ((char *)(v14)) + 8;
                v17 = (uint64_t)v15 << 4;
                do {
                    sub_144fefc30(v16);
                    v16 = ((char *)(v16)) + 16;
                    v17 = v17 - 16;
                } while (v17 != 0);
                v14 = (void *)self->f0x850_64;
            }
            self->f0x84c_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            self->f0x850_64 = 0;
            self->f0x848_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 960)))));
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)self->f0x3d0_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = self->f0x3d0_64;
            v23 = v21;
            for (;;) {
                if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                    pause();
                    v22 = self->f0x3d0_64;
                } else {
                    v24 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = self->f0x3d0_64;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

void class_146682170::ctor()
{
    void *v1, *v3, *v5, *v7, *v9;
    uint32_t v2, v6;
    uint64_t v4, v8;

    this->vt = ((struct class_146682170_vtbl *)((void *)&g_146682170));
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->class_146682170__vf2_off1();
    v1 = (void *)this->f0x428_64;
    v2 = this->f0x424_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v1 = (void *)this->f0x428_64;
    }
    this->f0x424_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    v5 = (void *)this->f0x418_64;
    v6 = this->f0x414_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 8;
        v8 = (uint64_t)v6 << 4;
        do {
            sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        v5 = (void *)this->f0x418_64;
    }
    this->f0x414_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x410_32 = 0;
    this->f0x418_64 = 0;
    v9 = ((char *)((void *)this)) + 984;
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1016)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1000)));
    sub_14259ed20(((struct s_1407ab840_0 *)(v9)));
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->ctor(); return;
}

void class_146681e90::ctor()
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v14;
    uint32_t v2, v8;
    uint64_t v4, v6, v10, v12, v15, v16, v17, v18, v19, v20;

    this->vt = ((struct class_146681e90_vtbl *)((void *)&g_146681e90));
    this->vf2();
    v1 = (void *)this->f0x3b8_64;
    v2 = this->f0x3b4_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 16;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_144fefc30(v3);
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)this->f0x3b8_64;
    }
    this->f0x3b4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x3b0_32 = 0;
    this->f0x3b8_64 = 0;
    v7 = (void *)this->f0x3a8_64;
    v8 = this->f0x3a4_32;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + 16;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            sub_144fefc30(v9);
            *(uint32_u *)(((char *)(v9)) - 12) = 0;
            v11 = ((char *)(v9)) - 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v9)) - 16) = 0;
            *(uint64_u *)v11 = 0;
            v9 = ((char *)(v9)) + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
        v7 = (void *)this->f0x3a8_64;
    }
    this->f0x3a4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x3a0_32 = 0;
    this->f0x3a8_64 = 0;
    this->f0x254_32 = 0;
    v13 = (void *)this->f0x258_64;
    if (((v13 == NULL) | ((uint64_t)this + 608 == (uint64_t)v13)) == 0) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x250_32 = 8;
    this->f0x258_64 = 0;
    this->f0x104_32 = 0;
    v14 = (void *)this->f0x108_64;
    if (((v14 == NULL) | ((uint64_t)this + 272 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x100_32 = 8;
    this->f0x108_64 = 0;
    this->f0xf4_32 = 0;
    v15 = this->f0xf8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xe4_32 = 0;
    v16 = this->f0xe8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 208)));
    v17 = this->f0xd8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 192)));
    v18 = this->f0xc8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 188);
    sub_144fefc30(((char *)((void *)this)) + 176);
    this->f0x9c_32 = 0;
    v19 = this->f0xa0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v20 = this->f0x90_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 128);
    sub_144fefc30(((char *)((void *)this)) + 116); return;
}

void class_146681e90::vf2()
{
    uint64_t v1, v2, v3, v7, v9, v10, v14, v16;
    void *v4, *v6, *v8, *v11, *v13, *v15;
    uint32_t v5, v12;

    this->sub_144841060();
    this->f0x70_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 116);
    this->f0xac_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 176);
    this->f0x8c_32 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    this->f0x7c_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 128);
    this->f0xb8_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 188);
    this->f0x9c_32 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    this->f0xe4_32 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xe8_64 = 0;
    this->f0xe0_32 = 0;
    v4 = (void *)this->f0x3a8_64;
    v5 = this->f0x3a4_32;
    if (v5 != 0) {
        v6 = ((char *)(v4)) + 16;
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_144fefc30(v6);
            *(uint32_u *)(((char *)(v6)) - 12) = 0;
            v8 = ((char *)(v6)) - 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v6)) - 16) = 0;
            *(uint64_u *)v8 = 0;
            v6 = ((char *)(v6)) + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v4 = (void *)this->f0x3a8_64;
    }
    this->f0x3a4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x3a8_64 = 0;
    this->f0x3a0_32 = 0;
    this->f0xf4_32 = 0;
    v10 = this->f0xf8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    v11 = (void *)this->f0x3b8_64;
    v12 = this->f0x3b4_32;
    if (v12 != 0) {
        v13 = ((char *)(v11)) + 16;
        v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
        do {
            sub_144fefc30(v13);
            *(uint32_u *)(((char *)(v13)) - 12) = 0;
            v15 = ((char *)(v13)) - 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v13)) - 16) = 0;
            *(uint64_u *)v15 = 0;
            v13 = ((char *)(v13)) + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
        v11 = (void *)this->f0x3b8_64;
    }
    this->f0x3b4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x3b8_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0x41_8 = 0;
    return;
}

uint64_t class_146681e90::sub_144841060()
{
    sub_144841090(((struct s_141e20720_33 *)(((char *)((void *)this)) + 928)));
    return sub_144841090(((struct s_141e20720_33 *)(((char *)((void *)this)) + 944)));
}

uint64_t sub_144841090(struct s_144841090_0 *a1)
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v7, v12;
    int64_t v4;
    void *v6, *v8, *v9, *v10, *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return (uint32_t)v2;
    }
    v3 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    v4 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        sub_1402f0620(((struct s_140070be0_0 *)(a1->f0x8_64 + v3)));
        v5 = a1->f0x4_32;
        v6 = (void *)a1->f0x8_64;
        v7 = v5 - 1;
        if (__builtin_expect(!!((uint32_t)v4 != v5), 0)) {
            v8 = ((char *)(v6)) + v3;
            v9 = ((char *)(v6)) + v7 * 24;
            sub_140af4480(((struct s_14082a380_0 *)(v8)), ((struct s_140058f30_0 *)(v9)));
            sub_144fefc00(((char *)(v8)) + 16, ((char *)(v9)) + 16);
            v7 = a1->f0x4_32 - 1;
            v6 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v7;
        v10 = ((char *)(v6)) + v7 * 24;
        sub_144fefc30(((char *)(v10)) + 16);
        *(uint32_u *)(((char *)(v10)) + 4) = 0;
        v11 = ((char *)(v10)) + 8;
        v12 = *(uint64_u *)v11;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)v10 = 0;
        *(uint64_u *)v11 = 0;
        if (v4 > 1) {
            v3 = v3 - 24;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return (uint64_t)v10;
}

uint64_t class_146681e90::class_146682170__vf2_off1()
{
    struct class_146681e90 *self = this;
    uint32_t v1, v2, v15, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v4, v5, v6, v8, v9, v13, v17, v18;
    void *v7, *v10, *v11, *v12, *v14, *v16;
    uint64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    v1 = self->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            self->vf2();
            if (self->f0x414_32 == 0) {
                v4 = 0;
            } else {
                v5 = 8;
                v6 = 0;
                do {
                    v7 = (void *)(self->f0x418_64 + v5);
                    *(uint64_u *)(((char *)(v7)) - 8) = 0;
                    sub_144fefc30(v7);
                    v4 = self->f0x414_32;
                    v6 = v6 + 1;
                    v5 = v5 + 16;
                } while (v6 < v4);
            }
            if (self->f0x424_32 != 0) {
                v8 = 8;
                v9 = 0;
                do {
                    v10 = (void *)(self->f0x428_64 + v8);
                    *(uint64_u *)(((char *)(v10)) - 8) = 0;
                    sub_144fefc30(v10);
                    v9 = v9 + 1;
                    v8 = v8 + 16;
                } while (v9 < self->f0x424_32);
                v4 = self->f0x414_32;
            }
            v11 = (void *)self->f0x418_64;
            if ((uint32_t)v4 != 0) {
                v12 = ((char *)(v11)) + 8;
                v13 = (uint64_t)(uint32_t)v4 << 4;
                do {
                    sub_144fefc30(v12);
                    v12 = ((char *)(v12)) + 16;
                    v13 = v13 - 16;
                } while (v13 != 0);
                v11 = (void *)self->f0x418_64;
            }
            self->f0x414_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            self->f0x418_64 = 0;
            self->f0x410_32 = 0;
            v14 = (void *)self->f0x428_64;
            v15 = self->f0x424_32;
            if (v15 != 0) {
                v16 = ((char *)(v14)) + 8;
                v17 = (uint64_t)v15 << 4;
                do {
                    sub_144fefc30(v16);
                    v16 = ((char *)(v16)) + 16;
                    v17 = v17 - 16;
                } while (v17 != 0);
                v14 = (void *)self->f0x428_64;
            }
            self->f0x424_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            self->f0x428_64 = 0;
            self->f0x420_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 960)))));
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)self->f0x3d0_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = self->f0x3d0_64;
            v23 = v21;
            for (;;) {
                if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                    pause();
                    v22 = self->f0x3d0_64;
                } else {
                    v24 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = self->f0x3d0_64;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

struct class_146681e90 *class_146681e90::class_146682170__deleting_dtor(uint32_t a2)
{
    ((struct class_146682170 *)((struct class_146682170 *)this))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_146681e90::class_146682170__vf1_off1()
{
    struct class_146681e90 *self = this;
    uint32_t v1, v2, v5, v8, v10, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v4, *v6, *v9, *v11;
    uint64_t v7, v12, v13;
    uint64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = self->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            self->vf1();
            v4 = (void *)self->f0x418_64;
            v5 = self->f0x414_32;
            if (v5 != 0) {
                v6 = ((char *)(v4)) + 8;
                v7 = (uint64_t)v5 << 4;
                do {
                    sub_144fefc30(v6);
                    v6 = ((char *)(v6)) + 16;
                    v7 = v7 - 16;
                } while (v7 != 0);
                v4 = (void *)self->f0x418_64;
            }
            self->f0x414_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            self->f0x418_64 = 0;
            self->f0x410_32 = 0;
            v8 = self->f0x64_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_145bf1cb0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1040)), v8);
            }
            v9 = (void *)self->f0x428_64;
            v10 = self->f0x424_32;
            if (v10 != 0) {
                v11 = ((char *)(v9)) + 8;
                v12 = (uint64_t)v10 << 4;
                do {
                    sub_144fefc30(v11);
                    v11 = ((char *)(v11)) + 16;
                    v12 = v12 - 16;
                } while (v12 != 0);
                v9 = (void *)self->f0x428_64;
            }
            self->f0x424_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            self->f0x428_64 = 0;
            self->f0x420_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 960)))));
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)self->f0x3d0_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = self->f0x3d0_64;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = self->f0x3d0_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = self->f0x3d0_64;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}

struct class_146681fd0 *class_146681fd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_1448415e0(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v8, v10, v11, v12, v13, v32, v37, v42, v44, v59, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v75, v77, v83, v87, v95, v97, v102, v106, v112, v135, v137, v141, v142;
    void *v2, *v9, *v15, *v16, *v22, *v25, *v33, *v34, *v36, *v38, *v41, *v50, *v53, *v62, *v74, *v76,
        *v78, *v79, *v80, *v84, *v88, *v89, *v90, *v92, *v94, *v96, *v100, *v107, *v111, *v114, *v119,
        *v127, *v128, *v130, *v131;
    uint32_t v4, v5, v14, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30, v31, v35, v39, v40, v46, v47,
        v48, v49, v52, v54, v55, v56, v57, v58, v60, v61, v63, v64, v81, v82, v86, v91, v93, v98, v99,
        v101, v103, v104, v108, v109, v110, v113, v115, v117, v118, v121, v122, v123, v124, v125, v129,
        v132, v133, v134, v139, v143, v145, v147;
    bool v6, v45, v140, v144, v149, v153;
    struct s_1448415e0_32 *v7;
    uint128_t v19, v23, v51, v85, v116, v120;
    uint8_t v43;
    struct s_1448415e0_33 *v105;
    struct s_1448415e0_34 *v126;
    struct s_1448415e0_35 *v136;
    struct s_1418f3060_0 *v138;
    int64_t v146, v148, v150, v151, v152;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[40];
    uint64_t local_80;

    v1 = a2;
    v2 = ((char *)(a1)) + v1 * 12;
    if (*(uint32_u *)(((char *)(v2)) + 172) == 2) {
        return;
    }
    v3 = ((uint64_t)(sub_140794120(((struct s_140005030_32 *)(((char *)(v2)) + 168)))));
    local_d8 = v3;
    if (v3 == 0) {
        return;
    }
    local_c8 = v1;
    local_c0 = (uint64_t)a1;
    v4 = *(uint32_u *)&g_149e56968;
    for (;;) {
    continue_b3:
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&g_149e56968, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_1448415e0_32 *)local_d8;
            if (__builtin_expect(!!(v7->f0x4_32 != 0), 1)) {
                v8 = local_c0 + (local_c8 << 4);
                v9 = (void *)(v8 + 192);
                v10 = 0;
                do {
                    v11 = v10 << 5;
                    v12 = v7->f0x8_64 + v11;
                    v13 = *(uint64_u *)(v12 + 24);
                    if (v13 == 0) goto continue_b93;
                    *(uint64_u *)&local_a8[24] = v10;
                    v14 = *(uint32_u *)v9;
                    v15 = (void *)(v8 + 200);
                    v16 = *(ptr_u *)v15;
                    if (__builtin_expect(!!(v14 == 0), 0)) {
                        v17 = v14 << 4;
                    } else {
                        v18 = v14 - 1;
                        v19 = (uint8_t)v13 & 0x7f;
                        v20 = (uint32_t)v13 >> 7;
                        for (;;) {
                            v21 = v20 & v18;
                            v22 = ((char *)(v16)) + (uint64_t)v21 * 400;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v24 != 0) {
                                v25 = ((char *)(v22)) + 16;
                                v26 = (uint16_t)v24;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint64_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != v13) goto continue_144841812;
                                    v28 = v27 | (v21 << 4);
                                    if (v28 == -1) {
                                        v17 = v14 << 4;
                                        goto L_b37;
                                    }
                                    v29 = v14 << 4;
                                    if (v28 == v29) {
                                        v17 = v28;
                                        goto L_b37;
                                    }
                                    v17 = v28;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto L_b37;
                                        v30 = v17 + 1;
                                        if (v29 == v30) {
                                            v17 = v29;
                                            goto L_b37;
                                        }
                                        v17 = v30;
                                    }
                                continue_144841812:
                                    v31 = (v26 - 1) & v26;
                                    v26 = v31;
                                } while (v26 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                            v20 = v21 + 1;
                        }
                        v17 = v14 << 4;
                    }
                L_b37:
                    v32 = (v17 & 0xf) * 24 + (uint64_t)(v17 >> 4) * 400;
                    if (!(v32 != (uint64_t)(v14 & 0xfffffff) * 400)) {
                        local_b8 = v11;
                        v43 = (uint8_t)v13 & 0x7f;
                        local_cc = (uint32_t)v13 >> 7;
                        local_d0 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | v43;
                        *(uint64_u *)&local_a8[32] = v13;
                        v44 = v14;
                        for (;;) {
                            v45 = (uint32_t)v44 == 0;
                            if (v45) {
                                v46 = 0;
                            } else {
                                v47 = v44 - 1;
                                v48 = local_cc;
                                for (;;) {
                                    v49 = v48 & v47;
                                    v50 = ((char *)(v16)) + (uint64_t)v49 * 400;
                                    v51 = *(uint128_t *)v50;
                                    v52 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v51));
                                    if (v52 != 0) {
                                        v53 = ((char *)(v50)) + 16;
                                        v54 = (uint16_t)v52;
                                        do {
                                            v55 = ctz32(v54);
                                            if (*(uint64_u *)(((char *)(v53)) + (uint64_t)v55 * 24) != v13) goto continue_144841904;
                                            v56 = (uint32_t)v44 << 4;
                                            v57 = v55 | (v49 << 4);
                                            if (v57 == v56) goto L_b82;
                                            v58 = v56 - 1;
                                            v59 = v57;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)((uint32_t)v59 >> 4) * 400 + ((uint32_t)v59 & 0xf)))) goto L_b82;
                                                if (v58 == (uint32_t)v59) goto L_b82;
                                                v59 = (uint32_t)(v59 + 1);
                                            }
                                        continue_144841904:
                                            v60 = (v54 - 1) & v54;
                                            v54 = v60;
                                        } while (v54 != 0);
                                    }
                                    v61 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                    if (v61 != 0) break;
                                    v48 = v49 + 1;
                                }
                                v62 = (void *)(v8 + 196);
                                v63 = *(uint32_u *)v62;
                                if (v63 != (uint32_t)v44 * 1392 / 100) break;
                                v46 = v63;
                            }
                            v64 = v46 << 1;
                            local_b0 = (uint64_t)v16;
                            v65 = mulhi_u64((uint64_t)(v64 < 17 ? 16 : v64) * 100 + 86, 0x2f149902f149903) - 1;
                            v66 = (v65 >> 1) | v65;
                            v67 = (v66 >> 2) | v66;
                            v68 = (v67 >> 4) | v67;
                            v69 = (v68 >> 8) | v68;
                            v70 = ((v69 >> 16) | v69) + 1;
                            v71 = (v70 >> 4) * 400;
                            v72 = sub_144d9c140(16, v71);
                            *(uint64_u *)v15 = v72;
                            *(uint32_u *)v9 = (uint32_t)(v70 >> 4);
                            v73 = 0;
                            do {
                                *(uint64_u *)(v72 + v73) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v72 + v73))) + 8) = 0x8080808080808080;
                                v73 = v73 + 400;
                            } while (v71 != v73);
                            if (!v45) {
                                v74 = (void *)local_b0;
                                v75 = (uint64_t)(uint32_t)v44 * 400 + (uint64_t)v74;
                                do {
                                    v76 = ((char *)(v74)) + 16;
                                    v77 = 0;
                                    do {
                                        v78 = ((char *)(v74)) + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b62;
                                        v79 = *(ptr_u *)v15;
                                        v80 = ((char *)(v76)) + v77 * 24;
                                        v81 = *(uint64_u *)v80;
                                        v82 = *(uint32_u *)v9 - 1;
                                        v83 = (v81 >> 7) & v82;
                                        for (;;) {
                                            v84 = ((char *)(v79)) + v83 * 400;
                                            v85 = *(uint128_t *)v84;
                                            v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                            if (v86 != 0) break;
                                            v83 = ((uint32_t)v83 + 1) & v82;
                                        }
                                        v87 = ctz32(v86);
                                        *(uint8_t *)(((char *)(v84)) + v87) = (uint8_t)v81 & 0x7f;
                                        v88 = ((char *)(v84)) + v87 * 24;
                                        *(uint64_u *)(((char *)(v88)) + 16) = *(uint64_u *)v80;
                                        v89 = ((char *)(v88)) + 24;
                                        *(uint128_u *)v89 = 0;
                                        v90 = ((char *)(v80)) + 12;
                                        v91 = *(uint32_u *)v90;
                                        v92 = ((char *)(v80)) + 8;
                                        v93 = *(uint32_u *)v92;
                                        if (__builtin_expect(!!(((v93 != 0) | (v91 == 0)) != 1), 0)) {
                                            sub_1456d6ff0(((struct s_140058f30_0 *)(v89)), v91);
                                            v94 = ((char *)(v88)) + 32;
                                            memcpy(((void *)(*(uint64_u *)v94)), ((void *)(*(uint64_u *)(((char *)(v80)) + 16))), (uint64_t)*(uint32_u *)v90 << 5);
                                            v95 = *(uint64_u *)v94;
                                            *(uint64_u *)v89 = *(uint64_u *)v92;
                                            *(uint64_u *)v92 = 0;
                                            if (v95 != 0) {
                                                sub_144d9c130(v95);
                                            }
                                        } else {
                                            *(uint32_u *)v89 = v93;
                                            *(uint32_u *)(((char *)(v88)) + 28) = v91;
                                            *(uint32_u *)v90 = 0;
                                        }
                                        v96 = ((char *)(v88)) + 32;
                                        *(uint64_u *)v96 = 0;
                                        *(uint64_u *)v96 = *(uint64_u *)(((char *)(v80)) + 16);
                                        *(uint8_t *)v78 = 128;
                                        *(uint128_u *)v92 = 0;
                                    continue_b62:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v74 = ((char *)(v74)) + 400;
                                } while ((uint64_t)v74 != v75);
                            }
                            v97 = local_b0;
                            if (v97 != 0) {
                                sub_144d9c130(v97);
                            }
                            v44 = *(uint32_u *)v9;
                            v16 = *(ptr_u *)v15;
                            v13 = *(uint64_u *)&local_a8[32];
                        }
                        v98 = ctz32(v61);
                        v99 = (v49 << 4) | v98;
                        *(uint8_t *)(((char *)(v50)) + v98) = local_d0;
                        *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                        v100 = *(ptr_u *)v15;
                        v101 = *(uint32_u *)v9 << 4;
                        if (v99 != v101) {
                            v102 = local_b8;
                            v103 = v99;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v100)) + (uint64_t)(v103 >> 4) * 400 + (v103 & 0xf)))) break;
                                v104 = v103 + 1;
                                if (v101 == v104) {
                                    v103 = v101;
                                    break;
                                }
                                v103 = v104;
                            }
                        } else {
                            v103 = v99;
                            v102 = local_b8;
                        }
                        v105 = (struct s_1448415e0_33 *)local_d8;
                        v106 = (uint64_t)v100 + (uint64_t)(v103 >> 4) * 400 + (uint64_t)(v103 & 0xf) * 24;
                        v107 = (void *)(v106 + 24);
                        v34 = (void *)(v106 + 28);
                        *(uint64_u *)(v106 + 16) = v13;
                        *(uint128_u *)v107 = 0;
                        v12 = v102 + v105->f0x8_64;
                        v108 = *(uint32_u *)v34;
                        if (__builtin_expect(!!(v99 != v101), 1)) {
                            v37 = v108;
                            v38 = *(ptr_u *)(v106 + 32);
                        } else {
                            v109 = (v108 < 2 ? 1 : v108 >> 1) + v108;
                            v38 = (void *)sub_144d9c140(8, (uint64_t)v109 << 5);
                            v110 = *(uint32_u *)v34;
                            if (v110 != 0) {
                                memcpy(v38, ((void *)(*(uint64_u *)(v106 + 32))), (uint64_t)v110 << 5);
                            }
                            v111 = (void *)(v106 + 32);
                            v112 = *(uint64_u *)v111;
                            if (v112 != 0) {
                                sub_144d9c130(v112);
                            }
                            *(ptr_u *)v111 = v38;
                            *(uint32_u *)v107 = v109;
                            v37 = *(uint32_u *)v34;
                        }
                    } else {
                        v33 = ((char *)(v16)) + v32;
                        v34 = ((char *)(v33)) + 28;
                        v35 = *(uint32_u *)v34;
                        v36 = ((char *)(v33)) + 24;
                        if (__builtin_expect(!!(v108 != *(uint32_u *)v107), 0)) {
                            v37 = v35;
                            v38 = *(ptr_u *)(((char *)(v33)) + 32);
                        } else {
                            v39 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                            v38 = (void *)sub_144d9c140(8, (uint64_t)v39 << 5);
                            v40 = *(uint32_u *)v34;
                            if (v40 != 0) {
                                memcpy(v38, ((void *)(*(uint64_u *)(((char *)(v33)) + 32))), (uint64_t)v40 << 5);
                            }
                            v41 = ((char *)(v33)) + 32;
                            v42 = *(uint64_u *)v41;
                            if (v42 != 0) {
                                sub_144d9c130(v42);
                            }
                            *(ptr_u *)v41 = v38;
                            *(uint32_u *)v36 = v39;
                            v37 = *(uint32_u *)v34;
                        }
                    }
                    *(uint32_u *)v34 = v37 + 1;
                    *(v256_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 5)) = *(v256_u *)v12;
                L_b82:
                    v113 = *(uint32_u *)&g_149e56958;
                    v7 = (struct s_1448415e0_32 *)local_d8;
                    v10 = *(uint64_u *)&local_a8[24];
                    if (v113 != 0) {
                        v114 = *(ptr_u *)&g_149e56960;
                        v115 = v113 - 1;
                        v116 = (uint8_t)v13 & 0x7f;
                        v117 = (uint32_t)v13 >> 7;
                        for (;;) {
                            v118 = v117 & v115;
                            v119 = ((char *)(v114)) + (uint64_t)v118 * 144;
                            v120 = *(uint128_t *)v119;
                            v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16(v116, v116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v121 != 0) {
                                v122 = (uint16_t)v121;
                                do {
                                    v123 = ctz32(v122);
                                    if (*(uint64_u *)(((char *)(v119)) + ((uint64_t)v123 << 3) + 16) == v13) {
                                        if ((v123 | (v118 << 4)) != -1) goto continue_b93;
                                        goto break_b91;
                                    }
                                    v124 = (v122 - 1) & v122;
                                    v122 = v124;
                                } while (v122 != 0);
                            }
                            if (movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0)) != 0) break;
                            v117 = v118 + 1;
                        }
                    }
                break_b91:
                    local_80 = v13;
                    sub_14404cd50(((struct s_1400598b0_0 *)(&g_149e56958)), ((struct s_1400155c0_1 *)(local_a8)), &local_80);
                    if (*(uint8_t *)&local_a8[16] == 1) {
                        v125 = *(uint32_u *)&local_a8[12];
                        *(uint64_u *)((uint64_t)(v125 >> 4) * 144 + *(uint64_u *)local_a8 + ((uint64_t)(v125 & 0xf) << 3) + 16) = v13;
                    }
                continue_b93:
                    v10 = v10 + 1;
                } while (v10 < v7->f0x4_32);
            }
            v126 = (struct s_1448415e0_34 *)local_c0;
            v127 = ((char *)((void *)v126)) + (local_c8 << 4);
            v128 = ((char *)(v127)) + 192;
            v129 = *(uint32_u *)v128;
            v130 = ((char *)(v127)) + 200;
            v131 = *(ptr_u *)v130;
            v132 = v129 << 4;
            if (v132 == 0) {
                v133 = 0;
            } else {
                v133 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v131)) + (uint64_t)(v133 >> 4) * 400 + (v133 & 0xf)))) break;
                    v134 = v133 + 1;
                    if (v132 == v134) {
                        v133 = v132;
                        break;
                    }
                    v133 = v134;
                }
            }
            v135 = (uint64_t)(v133 >> 4) * 400 + (v133 & 0xf) * 24;
            if (v135 != (uint64_t)(v129 & 0xfffffff) * 400) {
                v136 = ((struct s_1448415e0_35 *)(((char *)(v131)) + (v135 + 16)));
                do {
                    v138 = (struct s_1418f3060_0 *)v136->f0x10_64;
                    v137 = v136->f0xc_32;
                    sub_1418f3060(v138, ((struct s_1418f3060_0 *)(((char *)((void *)v138)) + (v137 << 5))), v137);
                    if (v133 == v132) {
                        v139 = v132;
                        goto continue_b123;
                    }
                    v139 = v133 + 1;
                    for (;;) {
                        v140 = v139 == v132;
                        if (v139 >= v132) {
                            if (v140) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v131)) + (uint64_t)(v139 >> 4) * 400 + (v139 & 0xf)))) goto continue_b123;
                        v139 = v139 + 1;
                    }
                    v139 = v132;
                continue_b123:
                    v141 = (uint64_t)(v139 >> 4) * 400 + (uint64_t)v131 + (uint64_t)(v139 & 0xf) * 24;
                    v136 = (struct s_1448415e0_35 *)(v141 + 16);
                    v133 = v139;
                } while (v141 != (uint64_t)(*(uint32_u *)v128 & 0xfffffff) * 400 + *(uint64_u *)v130);
            }
            sub_140794240(v126);
            VCALL(v126, 9)(v126);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e56968))); return;
        }
        v142 = v4;
        v143 = atomic_cas32((uint64_t)&g_149e56968, v4, v4 + 0x10000);
        v144 = v4 == v143;
        if (v4 != v143) {
            v4 = v144 ? v142 : (uint64_t)v143;
            continue;
        }
        v145 = ((uint32_t)*(uint64_u *)&g_149e56978 >> 7) & 0xffffff;
        v146 = *(uint64_u *)&g_149e56978;
        v147 = v145;
        while (v147 != 0) {
            if (__builtin_expect(!!(v146 < 4294967296), 0)) {
                pause();
                v146 = *(uint64_u *)&g_149e56978;
            } else {
                v148 = atomic_cas64((uint64_t)&g_149e56978, (uint64_t)v146, (uint64_t)(v146 + -4294967296));
                v149 = v146 == v148;
                v150 = v149 ? v146 : v148;
                if (v146 == v150) {
                    v4 = v142;
                    goto continue_b3;
                }
                v146 = v150;
            }
            v147 = v147 - 1;
        }
        v151 = *(uint64_u *)&g_149e56978;
        do {
            *(uint64_u *)local_a8 = v151;
            for (; v151 <= 4294967295; v151 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_149e56978, 1, local_a8) != 0) {
                    v4 = v142;
                    goto continue_b3;
                }
            }
            v152 = atomic_cas64((uint64_t)&g_149e56978, (uint64_t)v151, (uint64_t)(v151 + -4294967296));
            v153 = v151 == v152;
            v151 = v153 ? v151 : v152;
        } while (*(uint64_u *)local_a8 != (uint64_t)v151);
        v4 = v142;
    }
}

void sub_144841f60(struct s_144841f60_0 *a1)
{
    void *v1, *v9, *v14, *v32, *v39, *v45;
    uint32_t v2, v3, v8, v10, v12, v13, v16, v17, v18, v19, v21, v23, v25, v33, v34, v40, v43, v44, v47,
        v48, v49, v50, v52, v54, v56;
    bool v4, v22, v27, v31, v35, v53, v58, v62;
    int32_t v5, v36;
    int64_t v6, v24, v26, v28, v29, v30, v38, v55, v57, v59, v60, v61;
    uint64_t v7, v20, v37, v41, v51;
    uint128_t v11, v15, v42, v46;
    uint64_t local_40;

    if (a1->f0x40_8 == 0) {
        if (a1->f0xe4_32 == 0) {
            return;
        }
        v1 = ((char *)((void *)a1)) + 224;
        v2 = *(uint32_u *)&g_149e56968;
        for (;;) {
        continue_b22:
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149e56968, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0xe4_32 - 1;
                if (v5 < 0) break;
                v6 = (uint32_t)v5;
                for (;;) {
                    v7 = *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + (v6 << 3)) + 24);
                    if (v7 == 0) goto continue_b65;
                    v8 = *(uint32_u *)&g_149e56948;
                    if (v8 == 0) {
                        sub_14079db70(a1, (uint32_t)v6, ((struct s_1400095e0_32 *)(v1)));
                    } else {
                        v9 = *(ptr_u *)&g_149e56950;
                        v10 = v8 - 1;
                        v11 = (uint8_t)v7 & 0x7f;
                        v12 = (uint32_t)v7 >> 7;
                        for (;;) {
                            v13 = v12 & v10;
                            v14 = ((char *)(v9)) + (uint64_t)v13 * 144;
                            v15 = *(uint128_t *)v14;
                            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v16 != 0) {
                                v17 = (uint16_t)v16;
                                do {
                                    v18 = ctz32(v17);
                                    if (*(uint64_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v7) goto continue_1448422d3;
                                    if ((v18 | (v13 << 4)) != -1) goto continue_b65;
                                    sub_14079db70(a1, (uint32_t)v6, ((struct s_1400095e0_32 *)(v1)));
                                    goto continue_b65;
                                continue_1448422d3:
                                    v19 = (v17 - 1) & v17;
                                    v17 = v19;
                                } while (v17 != 0);
                            }
                            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                            v12 = v13 + 1;
                        }
                        sub_14079db70(a1, (uint32_t)v6, ((struct s_1400095e0_32 *)(v1)));
                    }
                continue_b65:
                    if (v6 <= 0) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e56968))); return;
                    }
                    v6 = v6 - 1;
                }
            } else {
                v20 = v2;
                v21 = atomic_cas32((uint64_t)&g_149e56968, v2, v2 + 256);
                v22 = v2 == v21;
                if (v2 != v21) {
                    v2 = v22 ? v20 : (uint64_t)v21;
                    continue;
                }
                v23 = ((uint32_t)*(uint64_u *)&g_149e56970 >> 7) & 0xffffff;
                v24 = *(uint64_u *)&g_149e56970;
                v25 = v23;
                while (v25 != 0) {
                    if (v24 < 4294967296) {
                        pause();
                        v24 = *(uint64_u *)&g_149e56970;
                    } else {
                        v26 = atomic_cas64((uint64_t)&g_149e56970, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                        v27 = v24 == v26;
                        v28 = v27 ? v24 : v26;
                        if (v24 == v28) {
                            v2 = v20;
                            goto continue_b22;
                        }
                        v24 = v28;
                    }
                    v25 = v25 - 1;
                }
                v29 = *(uint64_u *)&g_149e56970;
                do {
                    local_40 = v29;
                    for (; v29 <= 4294967295; v29 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149e56970, 1, &local_40) != 0) {
                            v2 = v20;
                            goto continue_b22;
                        }
                    }
                    v30 = atomic_cas64((uint64_t)&g_149e56970, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v31 = v29 == v30;
                    v29 = v31 ? v29 : v30;
                } while (local_40 != (uint64_t)v29);
                v2 = v20;
            }
        }
    } else {
        if (a1->f0xf4_32 == 0) {
            return;
        }
        v32 = ((char *)((void *)a1)) + 240;
        v33 = *(uint32_u *)&g_149e56968;
        for (;;) {
        continue_b3:
            if (__builtin_expect(!!((v33 & 0x1ff0000) == 0), 1)) {
                v34 = atomic_cas32((uint64_t)&g_149e56968, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 != v34) {
                    v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                    continue;
                }
                v36 = a1->f0xf4_32 - 1;
                if (v36 < 0) break;
                v38 = (uint32_t)v36;
                v37 = *(uint32_u *)&g_149e56948;
                for (;;) {
                    if ((uint32_t)v37 == 0) {
                        sub_14079db70(a1, (uint32_t)v38, ((struct s_1400095e0_32 *)(v32)));
                        v37 = *(uint32_u *)&g_149e56948;
                    } else {
                        v39 = *(ptr_u *)&g_149e56950;
                        v40 = v37 - 1;
                        v41 = *(uint64_u *)(*(uint64_u *)(a1->f0xf8_64 + (v38 << 3)) + 24);
                        v42 = (uint8_t)v41 & 0x7f;
                        v43 = (uint32_t)v41 >> 7;
                        for (;;) {
                            v44 = v43 & v40;
                            v45 = ((char *)(v39)) + (uint64_t)v44 * 144;
                            v46 = *(uint128_t *)v45;
                            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v47 != 0) {
                                v48 = (uint16_t)v47;
                                do {
                                    v49 = ctz32(v48);
                                    if (*(uint64_u *)(((char *)(v45)) + ((uint64_t)v49 << 3) + 16) != v41) goto continue_144842205;
                                    if ((v49 | (v44 << 4)) != -1) goto continue_b51;
                                    sub_14079db70(a1, (uint32_t)v38, ((struct s_1400095e0_32 *)(v32)));
                                    v37 = *(uint32_u *)&g_149e56948;
                                    goto continue_b51;
                                continue_144842205:
                                    v50 = (v48 - 1) & v48;
                                    v48 = v50;
                                } while (v48 != 0);
                            }
                            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                            v43 = v44 + 1;
                        }
                        sub_14079db70(a1, (uint32_t)v38, ((struct s_1400095e0_32 *)(v32)));
                        v37 = *(uint32_u *)&g_149e56948;
                    }
                continue_b51:
                    if (v38 > 0) {
                        v38 = v38 - 1;
                    } else {
                        break;
                    }
                }
                break;
            }
            v51 = v33;
            v52 = atomic_cas32((uint64_t)&g_149e56968, v33, v33 + 256);
            v53 = v33 == v52;
            if (v33 != v52) {
                v33 = v53 ? v51 : (uint64_t)v52;
                continue;
            }
            v54 = ((uint32_t)*(uint64_u *)&g_149e56970 >> 7) & 0xffffff;
            v55 = *(uint64_u *)&g_149e56970;
            v56 = v54;
            while (v56 != 0) {
                if (__builtin_expect(!!(v55 < 4294967296), 0)) {
                    pause();
                    v55 = *(uint64_u *)&g_149e56970;
                } else {
                    v57 = atomic_cas64((uint64_t)&g_149e56970, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                    v58 = v55 == v57;
                    v59 = v58 ? v55 : v57;
                    if (v55 == v59) {
                        v33 = v51;
                        goto continue_b3;
                    }
                    v55 = v59;
                }
                v56 = v56 - 1;
            }
            v60 = *(uint64_u *)&g_149e56970;
            do {
                local_40 = v60;
                for (; v60 <= 4294967295; v60 = local_40) {
                    if ((uint8_t)sub_140006180(&g_149e56970, 1, &local_40) != 0) {
                        v33 = v51;
                        goto continue_b3;
                    }
                }
                v61 = atomic_cas64((uint64_t)&g_149e56970, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                v62 = v60 == v61;
                v60 = v62 ? v60 : v61;
            } while (local_40 != (uint64_t)v60);
            v33 = v51;
        }
    }
    sub_140323580(((struct s_14002cd70_36 *)(&g_149e56968))); return;
}

int8_t sub_144842330(uint8_t a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 == 0), 0)) {
        return a3 < 16;
    }
    return a3 != a2;
}

uint64_t class_146681f30::vf2()
{
    struct class_146681f30 *self = this;
    uint32_t v1, v2, v15, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v4, v5, v6, v8, v9, v13, v17, v18;
    void *v7, *v10, *v11, *v12, *v14, *v16;
    uint64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    v1 = self->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            ((struct class_146681e90 *)((struct class_146681e90 *)self))->vf2();
            if (self->f0x3dc_32 == 0) {
                v4 = 0;
            } else {
                v5 = 8;
                v6 = 0;
                do {
                    v7 = (void *)(self->f0x3e0_64 + v5);
                    *(uint64_u *)(((char *)(v7)) - 8) = 0;
                    sub_144fefc30(v7);
                    v4 = self->f0x3dc_32;
                    v6 = v6 + 1;
                    v5 = v5 + 16;
                } while (v6 < v4);
            }
            if (self->f0x3ec_32 != 0) {
                v8 = 8;
                v9 = 0;
                do {
                    v10 = (void *)(self->f0x3f0_64 + v8);
                    *(uint64_u *)(((char *)(v10)) - 8) = 0;
                    sub_144fefc30(v10);
                    v9 = v9 + 1;
                    v8 = v8 + 16;
                } while (v9 < self->f0x3ec_32);
                v4 = self->f0x3dc_32;
            }
            v11 = (void *)self->f0x3e0_64;
            if ((uint32_t)v4 != 0) {
                v12 = ((char *)(v11)) + 8;
                v13 = (uint64_t)(uint32_t)v4 << 4;
                do {
                    sub_144fefc30(v12);
                    v12 = ((char *)(v12)) + 16;
                    v13 = v13 - 16;
                } while (v13 != 0);
                v11 = (void *)self->f0x3e0_64;
            }
            self->f0x3dc_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            self->f0x3e0_64 = 0;
            self->f0x3d8_32 = 0;
            v14 = (void *)self->f0x3f0_64;
            v15 = self->f0x3ec_32;
            if (v15 != 0) {
                v16 = ((char *)(v14)) + 8;
                v17 = (uint64_t)v15 << 4;
                do {
                    sub_144fefc30(v16);
                    v16 = ((char *)(v16)) + 16;
                    v17 = v17 - 16;
                } while (v17 != 0);
                v14 = (void *)self->f0x3f0_64;
            }
            self->f0x3ec_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            self->f0x3f0_64 = 0;
            self->f0x3e8_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 960)))));
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)self->f0x3d0_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = self->f0x3d0_64;
            v23 = v21;
            for (;;) {
                if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                    pause();
                    v22 = self->f0x3d0_64;
                } else {
                    v24 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = self->f0x3d0_64;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

struct class_146681f30 *class_146681f30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
