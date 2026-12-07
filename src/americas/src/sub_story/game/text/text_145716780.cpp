#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145716780.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/frontend/frontend_140dad8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dad960.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/text/text_1418a2ac0.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1465e5ec0::vf14(struct class_146696f80 *a2)
{
    struct class_1463d19d0 *v1;
    uint64_t v2, v4, v7, v8, v10, v11, v13, v14;
    void *v3, *v5;
    uint32_t v6, v15, v16, v17;
    struct s_145716780_35 *v9;
    struct s_145716780_38 *v12;
    uint32_t local_3d08;
    uint32_t local_3d04;
    uint32_t local_3d00;
    uint32_t local_3cfc;
    uint32_t local_3cf8;
    uint32_t local_3cf4;
    uint32_t local_3cf0;
    uint32_t local_3cec;
    uint32_t local_3ce8;
    uint32_t local_3ce4;
    uint32_t local_3ce0;
    uint32_t local_3cdc;
    uint32_t local_3cd8;
    uint32_t local_3cd4;
    uint32_t local_3cd0;
    uint32_t local_3ccc;
    uint32_t local_3cc8;
    uint32_t local_3cc4;
    uint32_t local_3cc0;
    uint32_t local_3cbc;
    uint32_t local_3cb8;
    uint32_t local_3cb4;
    uint32_t local_3cb0;
    uint32_t local_3cac;
    uint32_t local_3ca8;
    uint32_t local_3ca4;
    uint32_t local_3ca0;
    uint32_t local_3c9c;
    uint32_t local_3c98;
    uint32_t local_3c94;
    uint32_t local_3c90;
    uint32_t local_3c8c;
    uint32_t local_3c88;
    uint32_t local_3c84;
    uint32_t local_3c80;
    uint32_t local_3c7c;
    uint32_t local_3c78;
    uint32_t local_3c74;
    uint32_t local_3c70;
    uint32_t local_3c6c;
    uint32_t local_3c68;
    uint32_t local_3c64;
    uint32_t local_3c60;
    uint32_t local_3c5c;
    uint32_t local_3c58;
    uint32_t local_3c54;
    uint32_t local_3c50;
    uint32_t local_3c4c;
    uint32_t local_3c48;
    uint32_t local_3c44;
    uint32_t local_3c40;
    uint32_t local_3c3c;
    uint32_t local_3c38;
    uint32_t local_3c34;
    uint32_t local_3c30;
    uint32_t local_3c2c;
    uint32_t local_3c28;
    uint32_t local_3c24;
    uint32_t local_3c20;
    uint32_t local_3c1c;
    uint32_t local_3c18;
    uint32_t local_3c14;
    uint32_t local_3c10;
    uint32_t local_3c0c;
    uint32_t local_3c08;
    uint32_t local_3c04;
    uint32_t local_3c00;
    uint32_t local_3bfc;
    uint32_t local_3bf8;
    uint32_t local_3bf4;
    uint32_t local_3bf0;
    uint32_t local_3bec;
    uint32_t local_3be8;
    uint32_t local_3be4;
    uint32_t local_3be0;
    uint32_t local_3bdc;
    uint8_t local_3bd8[64];
    uint64_t local_3b98;
    uint8_t local_3b88[15144];

    __chkstk();
    v1 = ((struct class_1463d19d0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24)));
    v1->vt->vf42(v1, &local_3bdc);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3bdc);
    v1->vt->vf98(v1, &local_3be0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3be0);
    v1->vt->vf100(v1, &local_3be4);
    v2 = sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3be4);
    v3 = (void *)(uint64_t)v1->vt;
    local_3cfc = v2;
    ((struct class_1463d19d0_vtbl *)v3)->vf102(v1, &local_3be8);
    if ((uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3be8) != 0) {
        v1->vt->vf102(v1, &local_3bec);
        sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3bec);
    }
    v1->vt->vf70(v1, &local_3bf0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3bf0);
    v1->vt->vf99(v1, &local_3bf4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3bf4);
    v1->vt->vf101(v1, &local_3bf8);
    v4 = sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3bf8);
    v5 = (void *)(uint64_t)v1->vt;
    local_3d00 = v4;
    ((struct class_1463d19d0_vtbl *)v5)->vf103(v1, &local_3bfc);
    if ((uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3bfc) != 0) {
        v1->vt->vf103(v1, &local_3c00);
        sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c00);
    }
    v1->vt->vf112(v1, &local_3c04);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c04);
    v1->vt->vf118(v1, &local_3c08);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c08);
    v1->vt->vf120(v1, &local_3c0c);
    local_3d04 = (uint32_t)sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c0c);
    v1->vt->vf115(v1, &local_3c10);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c10);
    v1->vt->vf119(v1, &local_3c14);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c14);
    v1->vt->vf121(v1, &local_3c18);
    local_3d08 = (uint32_t)sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c18);
    v1->vt->vf123(v1, &local_3c1c);
    v6 = (uint32_t)sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c1c);
    v1->vt->vf124(v1, &local_3c20);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c20);
    v1->vt->vf125(v1, &local_3c24);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c24);
    v1->vt->vf126(v1, &local_3c28);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c28);
    v1->vt->vf178(v1, &local_3c2c);
    v7 = sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c2c);
    v1->vt->vf181(v1, &local_3c30);
    v8 = sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c30);
    v1->vt->vf182(v1, &local_3c34);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c34);
    v1->vt->vf183(v1, &local_3c38);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c38);
    v1->vt->vf184(v1, &local_3c3c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c3c);
    v1->vt->vf185(v1, &local_3c40);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c40);
    v1->vt->vf186(v1, &local_3c44);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c44);
    v1->vt->vf187(v1, &local_3c48);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c48);
    v1->vt->vf180(v1, &local_3c4c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c4c);
    v1->vt->vf153(v1, &local_3c50);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c50);
    v1->vt->vf154(v1, &local_3c54);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c54);
    v1->vt->vf155(v1, &local_3c58);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c58);
    v1->vt->vf156(v1, &local_3c5c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c5c);
    v1->vt->vf157(v1, &local_3c60);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c60);
    v1->vt->vf158(v1, &local_3c64);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c64);
    v1->vt->vf159(v1, &local_3c68);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c68);
    v1->vt->vf160(v1, &local_3c6c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c6c);
    v1->vt->vf161(v1, &local_3c70);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c70);
    v1->vt->vf162(v1, &local_3c74);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c74);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3bd8)), ((struct s_140075a70_38 *)(*(uint64_u *)(a2->f0x10_64 + 136))), 0, 0, 1);
    ((struct class_146699020 *)((struct class_146699020 *)&local_3b98))->ctor_2(a2, ((struct s_140034e90_1 *)(local_3bd8)));
    sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8))));
    v9 = (struct s_145716780_35 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8))));
    v10 = VCALL(&local_3b98, 4)(&local_3b98, v9->f0x30_32);
    if ((uint32_t)v10 == -1) {
        v11 = 0;
    } else {
        v11 = (uint64_t)&local_3b98;
    }
    sub_1401a1510(((void *)(v11)), (uint32_t)v10, ((uint64_t)(&local_3c78)));
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c78);
    sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8))));
    v12 = (struct s_145716780_38 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8))));
    v13 = VCALL(&local_3b98, 4)(&local_3b98, v12->f0x34_32);
    if ((uint32_t)v13 == -1) {
        v14 = 0;
    } else {
        v14 = (uint64_t)&local_3b98;
    }
    sub_1401a1510(((void *)(v14)), (uint32_t)v13, ((uint64_t)(&local_3c7c)));
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c7c);
    v1->vt->vf43(v1, &local_3c80);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c80);
    v1->vt->vf62(v1, &local_3c84);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c84);
    v1->vt->vf44(v1, &local_3c88);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c88);
    v1->vt->vf63(v1, &local_3c8c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c8c);
    v1->vt->vf45(v1, &local_3c90);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c90);
    v1->vt->vf64(v1, &local_3c94);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c94);
    v1->vt->vf67(v1, &local_3c98);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c98);
    v1->vt->vf65(v1, &local_3c9c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c9c);
    v1->vt->vf68(v1, &local_3ca0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3ca0);
    v1->vt->vf66(v1, &local_3ca4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3ca4);
    v1->vt->vf71(v1, &local_3ca8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3ca8);
    v1->vt->vf90(v1, &local_3cac);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cac);
    v1->vt->vf72(v1, &local_3cb0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cb0);
    v1->vt->vf91(v1, &local_3cb4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cb4);
    v1->vt->vf73(v1, &local_3cb8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cb8);
    v1->vt->vf92(v1, &local_3cbc);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cbc);
    v1->vt->vf95(v1, &local_3cc0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cc0);
    v1->vt->vf93(v1, &local_3cc4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cc4);
    v1->vt->vf96(v1, &local_3cc8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3cc8);
    v1->vt->vf94(v1, &local_3ccc);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3ccc);
    v1->vt->vf202(v1, &local_3cd0);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 13, local_3cd0);
    v1->vt->vf203(v1, &local_3cd4);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 14, local_3cd4);
    v1->vt->vf193(v1, &local_3cd8);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 15, local_3cd8);
    v1->vt->vf204(v1, &local_3cdc);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 15, local_3cdc);
    v1->vt->vf194(v1, &local_3ce0);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 16, local_3ce0);
    v1->vt->vf205(v1, &local_3ce4);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 16, local_3ce4);
    v1->vt->vf195(v1, &local_3ce8);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 11, local_3ce8);
    v1->vt->vf206(v1, &local_3cec);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 11, local_3cec);
    v1->vt->vf236(v1, &local_3cf0);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 18, local_3cf0);
    v1->vt->vf237(v1, &local_3cf4);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 18, local_3cf4);
    v1->vt->vf238(v1, &local_3cf8);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 18, local_3cf8);
    v15 = local_3cfc;
    v16 = local_3d04;
    v17 = local_3d08;
    this->f0x8a0_32 = local_3d00;
    this->f0x8a4_32 = v15;
    this->f0x8a8_32 = v16;
    this->f0x8ac_32 = v17;
    this->f0x8b0_32 = v8;
    this->f0x8b4_32 = v6;
    this->f0x8b8_32 = v7;
    local_3b98 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b88);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3bd8)));
    return;
}
