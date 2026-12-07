#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aaac20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_1411963a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/script/script_1416a3fe0.h"
#include "americas/src/sub_story/game/script/script_1416a4010.h"
#include "americas/src/sub_story/game/script/script_1417940e0.h"
#include "americas/src/sub_story/game/script/script_14183c700.h"
#include "americas/src/sub_story/game/script/script_14183c8d0.h"
#include "americas/src/sub_story/game/script/script_1419cd040.h"
#include "americas/src/sub_story/game/script/script_1419fd540.h"
#include "americas/src/sub_story/game/script/script_141ae1fc0.h"
#include "americas/src/sub_story/game/script/script_141b86360.h"
#include "americas/src/sub_story/game/script/script_141bd5010.h"
#include "americas/src/sub_story/game/script/script_141bde1d0.h"
#include "americas/src/sub_story/game/stats/stats_141d81a70.h"
#include "americas/src/sub_story/game/script/script_141d83250.h"
#include "americas/src/sub_story/game/audio/audio_141fc0200.h"
#include "americas/src/sub_story/game/script/script_142989230.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/script/script_142a8fee0.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/script/script_1459b0760.h"
#include "americas/src/sub_story/game/script/script_145a60940.h"
#include "americas/src/sub_story/game/script/script_145ce09c0.h"
#include "americas/src/sub_story/game/script/script_145ce09f0.h"

uint64_t class_14631ea30::vf1()
{
    return ((struct class_1463075e0 *)((struct class_1463075e0 *)this))->vf1();
}

struct class_14631eab0 *class_14631eab0::deleting_dtor(uint32_t a2)
{
    sub_14183c8d0(((struct class_14631fba0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_14631eab0::vf1()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->vf1();
}

struct class_14631eaf0 *class_14631eaf0::deleting_dtor(uint32_t a2)
{
    sub_14183c8d0(((struct class_14631fba0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_14631eaf0::vf1()
{
    this->f0x20_64 = 0;
    return ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->vf1();
}

struct class_14631eb90 *class_14631eb90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_14631eb90::vf1()
{
    sub_1459b0760(this);
    ((struct class_14631eb30 *)((struct class_14631eb30 *)this))->vf1();
    return ((uint64_t)(sub_1408925f0(((char *)((void *)this)) + 56)));
}

void class_14631eb90::dtor()
{
    this->vt = ((struct class_14631eb90_vtbl *)((void *)&g_14631eb90));
    sub_1408925f0(((char *)((void *)this)) + 56);
    sub_1459b0760(this);
    sub_14183c8d0(((struct class_14631fba0 *)(this))); return;
}

struct class_146683f40 *class_146683f40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_146683f40 *sub_142aaad80(struct class_146683f40 *a1, uint32_t a2)
{
    ((struct class_146683f40 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

void sub_142aaadb0(struct s_142aaadb0_0 *a1)
{
    struct s_144da31b0_0 *v1;

    v1 = (struct s_144da31b0_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_144877930(v1); return;
    }
    return;
}

void sub_142aaadc0(void)
{
    sub_140223560(((struct s_140223560_0 *)(&g_14a9edaa0)), -1.0f);
    *(ptr_u *)&g_14a9edac8 = (void *)&g_14a9ed810;
    return;
}

void class_14631ecb0::vf4()
{
    struct s_1419fd540_0 *v1;

    v1 = (struct s_1419fd540_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1419fd540(v1); return;
    }
    return;
}

uint64_t class_14631ece0::vf4()
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_140190660_0 *v2;
    struct s_142aaae00_32 *v3;
    void *v8, *v9, *v10, *v13, *v15;
    uint8_t v11, v14;
    struct s_141b868a0_0 *v12;

    v1 = this->f0x28_32;
    v2 = (struct s_140190660_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return (uint64_t)v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140190660_0 *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
    v9 = ((char *)(v8)) + (uint64_t)v2;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 2) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140190660_0 *)VCALL(v9, 44)(v9, v6, v7, v5);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v10 = ((char *)(v9)) + 250;
    v11 = *(uint8_t *)v10;
    if (v11 > 6 || !(((uint32_t)98 >> ((uint32_t)v11 & 0x1f)) & 1)) {
        v12 = (struct s_141b868a0_0 *)(uint64_t)v11;
    } else {
        v13 = (void *)sub_14506c3d0(*(uint32_u *)(((char *)(v9)) + 156));
        v12 = (struct s_141b868a0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v13, 44)(v13))), 0x99896358);
        if (v12 != NULL) {
            v12 = (struct s_141b868a0_0 *)sub_141b868a0(v12);
        }
    }
    v14 = *(uint8_t *)v10 - 5;
    if (v14 > 1) {
        v2 = (struct s_140190660_0 *)(((uint64_t)v12 & 0xffffffffffffff00) | v14);
    } else {
        v15 = (void *)sub_14506c3d0(*(uint32_u *)(((char *)(v9)) + 156));
        v2 = (struct s_140190660_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v15, 44)(v15))), 0xc0ecdc9a);
        if (v2 != NULL) {
            return sub_140190660(v2);
        }
    }
    return (uint64_t)v2;
}

void sub_142aaaf30(struct s_142aaaf30_0 *a1, struct s_142aaaf30_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142aaaf30_32 *v3;

    sub_140223560(((struct s_140223560_0 *)(a1)), 100.0f);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x28_32 = v1;
    return;
}

void sub_142aaafa0(void)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v4, v6, v8, v10, v12;
    uint16_t v3, v7, v11;
    uint8_t local_68[72];

    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0b30)), 0xf11fbff1);
    v1 = 0;
    for (;;) {
        sub_145534890(local_68, ((void *)("SPEECH_%d")), v1);
        v2 = ((uint64_t)(sub_141d83250(local_68)));
        if (v2 == 0) break;
        v3 = *(uint16_u *)&g_149e71550;
        if (v3 != *(uint16_u *)&g_149e71552) {
            v4 = v3;
        } else {
            sub_141bde1d0((uint64_t)v3 + 16, v3);
            v4 = *(uint16_u *)&g_149e71550;
        }
        *(uint16_u *)&g_149e71550 = v4 + 1;
        sub_1416a3fe0(((struct s_140308c10_34 *)(((uint32_t)((uint64_t)(uint16_t)v4 * 3) << 4) + *(uint64_u *)&g_149e71548)), v2);
        v1 = v1 + 1;
    }
    *(uint32_u *)&g_149e71558 = 0;
    v5 = 0;
    for (;;) {
        sub_145534890(local_68, ((void *)("SCRIPT_SPEECH_%d")), v5);
        v6 = ((uint64_t)(sub_141d83250(local_68)));
        if (v6 == 0) break;
        v7 = *(uint16_u *)&g_149e714d8;
        if (v7 != *(uint16_u *)&g_149e714da) {
            v8 = v7;
        } else {
            sub_14183c700((uint64_t)v7 + 16, v7);
            v8 = *(uint16_u *)&g_149e714d8;
        }
        *(uint16_u *)&g_149e714d8 = v8 + 1;
        sub_1416a4010(((struct s_140001830_35 *)(((uint32_t)(uint16_t)v8 << 5) + *(uint64_u *)&g_149e714d0)), v6);
        v5 = v5 + 1;
    }
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_GENERIC_%02d")), 0);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71620)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_GENERIC_%02d")), 1);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71678)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_GENERIC_%02d")), 2);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e716d0)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_GENERIC_%02d")), 3);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71728)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_GENERIC_%02d")), 4);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71780)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_SPECIFIC_%02d")), 0);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e717d8)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_SPECIFIC_%02d")), 1);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71830)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_SPECIFIC_%02d")), 2);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71888)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_SPECIFIC_%02d")), 3);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e718e0)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_BREATHING_%02d")), 0);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71938)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145534890(local_68, ((void *)("SPEECH_VOCALIZATIONS_BANK_BREATHING_%02d")), 1);
    sub_145ce09f0(((struct class_14631ebf0 *)(&g_149e71990)), ((uint64_t)(sub_141d83250(local_68))));
    sub_145a60940();
    sub_142aab350(((struct s_140123730_33 *)(&g_149e71500)), ((uint64_t)("AMBIENT_SCRIPT_SLOT_SMALL_")), &g_149e71520);
    sub_142aab350(((struct s_140123730_33 *)(&g_149e71510)), ((uint64_t)("AMBIENT_SCRIPT_SLOT_")), &g_149e71524);
    v9 = 0;
    for (;;) {
        sub_145534890(local_68, ((void *)("RADIO_SPEECH_%d")), v9);
        v10 = ((uint64_t)(sub_141d83250(local_68)));
        if (v10 == 0) break;
        v11 = *(uint16_u *)&g_149e71c10;
        if (v11 != *(uint16_u *)&g_149e71c12) {
            v12 = v11;
        } else {
            sub_141bd5010((uint64_t)v11 + 16, v11);
            v12 = *(uint16_u *)&g_149e71c10;
        }
        *(uint16_u *)&g_149e71c10 = v12 + 1;
        sub_145ce09c0(((struct s_1400095e0_35 *)(((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 3) + *(uint64_u *)&g_149e71c08)), v10);
        v9 = v9 + 1;
    }
    *(uint32_u *)&g_149e71c18 = 0;
    return;
}

void sub_142aab350(struct s_142aab350_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v5, v6;
    struct s_142aab350_32 *v2;
    uint16_t v3;
    uint64_t v4;
    uint8_t local_78[64];

    v1 = 0;
    for (;;) {
        sub_145534890(local_78, ((void *)("%s%d")), a2, v1);
        v2 = (struct s_142aab350_32 *)sub_141d83250(local_78);
        if (v2 == NULL) goto continue_b5;
        v3 = a1->f0x8_16;
        if (v3 != a1->f0xa_16) {
            v4 = v3;
        } else {
            sub_1419cd040(a1, (uint64_t)v3 + 16, v3);
            v4 = a1->f0x8_16;
        }
        a1->f0x8_16 = v4 + 1;
        sub_1417940e0(((struct class_14631ebf0 *)(((uint32_t)((uint64_t)(uint16_t)v4 * 9) << 3) + a1->f0x0_64)), v2);
        v5 = *(uint32_u *)a3;
        v6 = *(uint32_u *)(v2->f0x8_64 + 32);
        *(uint32_u *)a3 = v5 < v6 ? v5 : v6;
    continue_b5:
        if (((v1 == 0) | (v2 != NULL)) != 0) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142aab410(void)
{
    uint64_t v1, v2, v7, v8, v9, v14, v15, v16, v21, v22, v23, v28, v29, v30, v34;
    void *v3, *v5, *v6, *v10, *v12, *v13, *v17, *v19, *v20, *v24, *v26, *v27, *v32, *v33;
    uint16_t v4, v11, v18, v25, v31;

    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71a00)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71a28)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71a50)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71a78)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71aa0)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71ac8)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71af0)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71b18)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71b40)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71b68)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71b90)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71bb8)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e71be0)));
    sub_14068ae90(((struct s_1402249b0_0 *)(&g_149e719e8)));
    if (*(uint16_u *)&g_149e714d8 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(*(uint64_u *)&g_149e714d0 + v1);
            VCALL(v3, 1)(v3);
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < *(uint16_u *)&g_149e714d8);
    }
    v4 = *(uint16_u *)&g_149e714da;
    v5 = *(ptr_u *)&g_149e714d0;
    if (v4 != 0) {
        v6 = v5;
        v7 = (uint32_t)v4 << 5;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(uint64_u *)&g_149e714d0 = 0;
    *(uint32_u *)&g_149e714d8 = 0;
    if (*(uint16_u *)&g_149e71508 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)(*(uint64_u *)&g_149e71500 + v8);
            VCALL(v10, 1)(v10);
            v9 = v9 + 1;
            v8 = v8 + 72;
        } while (v9 < *(uint16_u *)&g_149e71508);
    }
    v11 = *(uint16_u *)&g_149e7150a;
    v12 = *(ptr_u *)&g_149e71500;
    if (v11 != 0) {
        v13 = v12;
        v14 = (uint64_t)((uint32_t)v11 << 3) * 9;
        do {
            VCALL(v13, 0)(v13, 0);
            v13 = ((char *)(v13)) + 72;
            v14 = v14 - 72;
        } while (v14 != 0);
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    *(uint64_u *)&g_149e71500 = 0;
    *(uint32_u *)&g_149e71508 = 0;
    if (*(uint16_u *)&g_149e71518 != 0) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = (void *)(*(uint64_u *)&g_149e71510 + v15);
            VCALL(v17, 1)(v17);
            v16 = v16 + 1;
            v15 = v15 + 72;
        } while (v16 < *(uint16_u *)&g_149e71518);
    }
    v18 = *(uint16_u *)&g_149e7151a;
    v19 = *(ptr_u *)&g_149e71510;
    if (v18 != 0) {
        v20 = v19;
        v21 = (uint64_t)((uint32_t)v18 << 3) * 9;
        do {
            VCALL(v20, 0)(v20, 0);
            v20 = ((char *)(v20)) + 72;
            v21 = v21 - 72;
        } while (v21 != 0);
    }
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    *(uint64_u *)&g_149e71510 = 0;
    *(uint32_u *)&g_149e71518 = 0;
    if (*(uint16_u *)&g_149e71550 != 0) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = (void *)(*(uint64_u *)&g_149e71548 + v22);
            VCALL(v24, 1)(v24);
            v23 = v23 + 1;
            v22 = v22 + 48;
        } while (v23 < *(uint16_u *)&g_149e71550);
    }
    v25 = *(uint16_u *)&g_149e71552;
    v26 = *(ptr_u *)&g_149e71548;
    if (v25 != 0) {
        v27 = v26;
        v28 = (uint64_t)((uint32_t)v25 << 4) * 3;
        do {
            VCALL(v27, 0)(v27, 0);
            v27 = ((char *)(v27)) + 48;
            v28 = v28 - 48;
        } while (v28 != 0);
    }
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    *(uint64_u *)&g_149e71548 = 0;
    *(uint32_u *)&g_149e71550 = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71620 + 8))(&g_149e71620);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71678 + 8))(&g_149e71678);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e716d0 + 8))(&g_149e716d0);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71728 + 8))(&g_149e71728);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71780 + 8))(&g_149e71780);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e717d8 + 8))(&g_149e717d8);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71830 + 8))(&g_149e71830);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71888 + 8))(&g_149e71888);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e718e0 + 8))(&g_149e718e0);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71938 + 8))(&g_149e71938);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e71990 + 8))(&g_149e71990);
    if (*(uint16_u *)&g_149e71c10 != 0) {
        v29 = 0;
        v30 = 0;
        do {
            ((struct class_14631eaf0 *)((struct class_14631eaf0 *)(*(uint64_u *)&g_149e71c08 + v29)))->vf1();
            v30 = v30 + 1;
            v29 = v29 + 40;
        } while (v30 < *(uint16_u *)&g_149e71c10);
    }
    v31 = *(uint16_u *)&g_149e71c12;
    v32 = *(ptr_u *)&g_149e71c08;
    if (v31 != 0) {
        v33 = v32;
        v34 = (uint64_t)((uint32_t)v31 << 3) * 5;
        do {
            VCALL(v33, 0)(v33, 0);
            v33 = ((char *)(v33)) + 40;
            v34 = v34 - 40;
        } while (v34 != 0);
    }
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    *(uint64_u *)&g_149e71c08 = 0;
    *(uint32_u *)&g_149e71c10 = 0;
    return;
}
