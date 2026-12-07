#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/scene/scene_140591240.h"
#include "americas/src/sub_story/game/scene/scene_140591250.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/system/system_140f2c3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/frontend/frontend_141619090.h"
#include "americas/src/sub_story/game/frontend/frontend_1416190a0.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260db0.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/control/control_142260f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_142309df0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42470.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/streaming/streaming_14583eed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/network/network_145b48f00.h"

void class_1461a1ac0::vf16(struct s_141b14a60_1 *a2)
{
    struct class_1461a1ac0 *self = this;
    uint32_t v1, v6, v7, v9, v11, v17, v25, v26, v29, v30, v31;
    struct s_141b14a60_33 *v2, *v3;
    void *v4, *v5, *v10, *v18, *v23, *v28;
    uint64_t v8, v14, v15, v19, v20, v21, v27;
    struct s_141b14a60_34 *v12;
    bool v13;
    struct s_142260c90_0 *v16;
    struct s_142260c90_0 *v22;
    struct s_141b14a60_32 *v24;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[17];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    VCALL(a2, 2)(a2, &local_8c);
    sub_140f2c3d0(&local_30);
    v1 = local_2c;
    if (v1 == local_30) {
        v2 = (struct s_141b14a60_33 *)a2->f0x10_64;
        if (v2 == NULL) {
            sub_1422bc530(self);
            v3 = (struct s_141b14a60_33 *)self->f0x2f8_64;
            if (v3 != NULL) {
                v4 = ((char *)((void *)self)) + 456;
                sub_140019da0(v3->f0x4_32, &local_38);
                ((struct class_1461a97d0 *)((struct class_1461a97d0 *)local_88))->ctor(local_38, v4);
                sub_14583f010(self->f0x2f8_64, ((struct s_14131c280_1 *)(local_88)));
            }
            self->f0x2f8_64 = 0;
        } else {
            self->f0x2f8_64 = (uint64_t)v2;
            v5 = ((char *)((void *)self)) + 456;
            sub_140019da0(v2->f0x4_32, &local_34);
            ((struct class_1461a9780 *)((struct class_1461a9780 *)local_88))->ctor(local_34, v5);
            sub_14583f010(self->f0x2f8_64, ((struct s_14131c280_1 *)(local_88)));
            sub_14583f710(self);
        }
        sub_14583f080(((char *)((void *)self)) + 504, a2);
    } else {
        sub_141619090(&local_3c);
        if (v1 == local_3c) {
            v6 = a2->f0x8_32;
            local_90 = v6;
            sub_14583f440(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 648)), ((struct s_1400155c0_1 *)(local_88)), &local_90);
            v7 = *(uint32_u *)&local_88[12];
            if (*(uint8_t *)&local_88[16] == 0) {
                v8 = v7 >> 4;
                v9 = v7 & 0xf;
                v10 = *(ptr_u *)local_88;
            } else {
                v10 = *(ptr_u *)local_88;
                v11 = v7 & 0xf;
                v8 = v7 >> 4;
                *(uint32_u *)(((char *)(v10)) + v8 * 272 + (v11 << 4) + 16) = v6;
                v9 = v11;
            }
            v12 = (struct s_141b14a60_34 *)self->f0x298_64;
            v13 = v12 == NULL;
            if (v13) {
                v14 = (v8 & 0xffffffffffffff00) | 1;
            } else {
                v15 = v8 * 272;
                v14 = (v15 & 0xffffffffffffff00) | (uint8_t)(v12->f0x134_32 != *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + v15 + (v9 << 4) + 24) + 472));
            }
            v16 = ((struct s_140385840_0 *)(*(ptr_u *)&g_1478aef30));
            v17 = self->f0x27c_32;
            if (v17 != 0) {
                v18 = (void *)self->f0x280_64;
                v19 = (uint64_t)v17 << 3;
                v20 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v18)) + v20) == (uint64_t)v12) {
                        v21 = a2->f0x8_32;
                        sub_142260ee0(v16, self, v21);
                        return;
                    }
                    v20 = v20 + 8;
                } while (v19 != v20);
            }
            if (v13) {
                v21 = a2->f0x8_32;
                sub_142260ee0(v16, self, v21);
                return;
            }
            sub_142260c90(v16, self, v14);
            v21 = a2->f0x8_32;
            sub_142260ee0(v16, self, v21);
            return;
        }
        sub_1416190a0(&local_40);
        if (v1 == local_40) {
            if (self->f0x298_64 == 0) {
                return;
            }
            v22 = ((struct s_140385840_0 *)(*(ptr_u *)&g_1478aef30));
            sub_142260c90(v22, self, 1);
            if ((int32_t)self->f0x26c_32 < 2) {
                return;
            }
            sub_142260f70(v22, self);
            return;
        }
        sub_141b14f40(&local_44);
        if (v1 == local_44) {
            sub_142260db0(((struct s_140385840_0 *)(*(uint64_u *)&g_1478aef30)), self);
            return;
        }
        sub_141b14f30(&local_48);
        if (v1 == local_48) {
            ((struct class_146310f80 *)(self))->sub_141b15150();
            sub_14583f050(self);
            return;
        }
        sub_141b14f50(&local_4c);
        if (v1 == local_4c) {
            v23 = *(ptr_u *)&g_149e24da0;
            VCALL(v23, 10)(v23);
            sub_1422bc740(self);
            ((struct class_146310f80 *)(self))->sub_142a42640();
            VCALL(v23, 11)(v23);
            return;
        }
        sub_141b14f60(&local_50);
        if (v1 == local_50) {
            v24 = (struct s_141b14a60_32 *)a2->f0x8_64;
            if (v24 == NULL) {
                return;
            }
            v25 = v24->f0x134_32;
            local_90 = v25;
            sub_14583f440(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 648)), ((struct s_1400155c0_1 *)(local_88)), &local_90);
            if (*(uint8_t *)&local_88[16] != 1) {
                return;
            }
            v26 = *(uint32_u *)&local_88[12];
            v27 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint32_u *)(v27 + 16) = v25;
            *(ptr_u *)(v27 + 24) = v24;
            return;
        }
        sub_141b14f90(&local_54);
        if (v1 != local_54) {
            sub_141b14fa0(&local_58);
            if (v1 == local_58) {
                v28 = *(ptr_u *)&g_149e24da0;
                VCALL(v28, 10)(v28);
                sub_1422bc770(((struct s_14050c330_0 *)(self)), ((struct s_1422bc770_1 *)(self->f0x298_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
                return;
            }
            sub_141b14f70(&local_5c);
            if (v1 == local_5c) {
                sub_14583eed0(self->f0x80_32, a2);
                return;
            }
            sub_141b14f80(&local_60);
            if (v1 == local_60) {
                sub_14583eed0(self->f0x80_32, a2);
                return;
            }
            sub_141b14fb0(&local_64);
            v29 = local_8c;
            if (v29 != local_64) {
                sub_141b14fc0(&local_68);
                if (v29 != local_68) {
                    sub_140591190(((struct s_14050c330_0 *)(self)), ((struct s_140591190_1 *)(a2)));
                    return;
                }
            }
            sub_140591240(&local_6c);
            if (v1 == local_6c) {
                if (a2->f0x8_8 == 1) {
                    v30 = atomic_or32((uint64_t)&self->f0x148_32, 8192);
                }
            } else {
                sub_140591250(&local_70);
                if (v1 == local_70) {
                    self->f0x149_8 = self->f0x149_8 & 0xdf;
                }
            }
            sub_14583eed0(self->f0x80_32, a2);
            return;
        }
        v31 = self->f0x1e0_32;
        if (v31 == 0 || self->f0x298_64 != 0) {
            return;
        }
        v16 = ((struct s_140385840_0 *)(*(ptr_u *)&g_1478aef30));
        v21 = v31;
        sub_142260ee0(v16, self, v21);
    }
    return;
}

void sub_141b14f30(void *a1)
{
    *(uint32_u *)a1 = 0x3439cdd5;
    return;
}

void sub_141b14f40(void *a1)
{
    *(uint32_u *)a1 = 0x3b6793bd;
    return;
}

void sub_141b14f50(void *a1)
{
    *(uint32_u *)a1 = 0x72357e68;
    return;
}

void sub_141b14f60(void *a1)
{
    *(uint32_u *)a1 = 0x82fe968f;
    return;
}

void sub_141b14f70(void *a1)
{
    *(uint32_u *)a1 = 0x36b8543a;
    return;
}

void sub_141b14f80(void *a1)
{
    *(uint32_u *)a1 = 0xc02c9fec;
    return;
}

void sub_141b14f90(void *a1)
{
    *(uint32_u *)a1 = 0xfdec9449;
    return;
}

void sub_141b14fa0(void *a1)
{
    *(uint32_u *)a1 = 0xaeb91a48;
    return;
}

void sub_141b14fb0(void *a1)
{
    *(uint32_u *)a1 = 0xda3af00c;
    return;
}

void sub_141b14fc0(void *a1)
{
    *(uint32_u *)a1 = 0x9846a322;
    return;
}

struct class_1461a9780 *class_1461a9780::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461a9730 *)((struct class_1461a9730 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1461a9780_vtbl *)((void *)&g_1461a9780));
    return this;
}

void sub_141b14ff0(void *a1)
{
    *(uint32_u *)a1 = 0xfc344d4b;
    return;
}

void sub_141b15000(void *a1)
{
    *(uint32_u *)a1 = 0xf27e4d4e;
    return;
}

int32_t sub_141b15010(struct s_141b15010_0 *a1, struct s_141b15010_1 *a2, uint8_t a3)
{
    uint32_t v1, v11;
    uint64_t v2, v4, v7, v9;
    void *v3, *v10, *v12;
    uint16_t v5;
    struct s_141b15010_32 *v6, *v8;

    v1 = a2->f0x8_32;
    v2 = sub_144de8620();
    if (v2 != a1->f0x8_64) {
        if (((uint8_t)sub_145b48f00(a2) | a3) != 1) {
            v3 = ((char *)((void *)a1)) + 80;
            sub_140c75480(((struct s_140c75480_0 *)(v3)));
            if (a1->f0x8f8_8 == 1) {
                v4 = ((uint64_t)(sub_1422fdb70(((struct s_140c75480_0 *)(v3)), VCALL(a2, 3)(a2))));
                if (v4 != 0) {
                    VCALL(a2, 8)(a2, *(uint64_u *)v4);
                }
            }
            sub_144e9b630(((struct s_140c75480_0 *)(v3)));
            return 0;
        }
    }
    v5 = a1->f0x28_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_141b15010_32 *)a1->f0x20_64;
    v7 = v5;
    v8 = v6;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + (v9 << 4);
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v1 ? v9 : ~v9 + v7;
        v8 = (struct s_141b15010_32 *)(v11 < v1 ? (uint64_t)v10 + 16 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v8->f0x0_32 != v1) {
        return 0;
    }
    v12 = (void *)v8->f0x8_64;
    if (v12 == NULL) {
        return 0;
    }
    return sub_14131c260(v12, a2);
}

void sub_141b15100(void *a1)
{
    *(uint32_u *)a1 = 0xc1a7c3de;
    return;
}

void sub_141b15110(void *a1)
{
    *(uint32_u *)a1 = 0x930714bf;
    return;
}

void sub_141b15120(void *a1)
{
    *(uint32_u *)a1 = 0x47ff460e;
    return;
}

void sub_141b15130(void *a1)
{
    *(uint32_u *)a1 = 0x2ef4b9f4;
    return;
}

void sub_141b15140(void *a1)
{
    *(uint32_u *)a1 = 0x53ef73f3;
    return;
}

void class_146310f80::sub_141b15150()
{
    uint32_t v1, v2;
    uint8_t local_20[16];

    v1 = this->f0x1c0_32;
    if (v1 != 0x190f10df) {
        if (this->f0x1c4_32 == -1) {
            v2 = v1;
        } else {
            this->sub_142a42640();
            v2 = this->f0x1c0_32;
        }
        *(ptr_u *)local_20 = (void *)&g_146316e20;
        *(uint32_u *)&local_20[8] = v2;
        *(uint32_u *)&local_20[12] = 0xffffffff;
        sub_14583eed0(this->f0x80_32, local_20);
        this->f0x1c4_32 = *(uint32_u *)&local_20[12];
    }
    return;
}
