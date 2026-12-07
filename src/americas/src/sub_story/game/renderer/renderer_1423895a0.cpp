#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/task/ai_141f6d9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351800.h"
#include "americas/src/sub_story/game/frontend/frontend_1423518a0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_1423895a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b58 : 0;
}

uint64_t sub_1423895c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b54 : 0;
}

uint64_t sub_1423895e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b50 : 0;
}

struct class_14659e650 *sub_142389600(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687a548));
}

uint64_t sub_142389610(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b4c : 0;
}

uint64_t sub_142389630(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b48 : 0;
}

uint64_t sub_142389650(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b44 : 0;
}

uint64_t sub_142389670(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b40 : 0;
}

uint64_t sub_142389690(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b3c : 0;
}

uint64_t sub_1423896b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b38 : 0;
}

uint64_t sub_1423896d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b34 : 0;
}

uint64_t sub_1423896f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b30 : 0;
}

struct class_14659e650 *class_1461cc270__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687a348));
}

void sub_142389720(uint64_t a1, struct class_1461cc270 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cc270_vtbl *)((void *)&g_1461cc270));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x30_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

uint64_t sub_142389750(uint64_t a1, struct s_142383010_0 *a2)
{
    return ((uint64_t)(sub_142383010(a2)));
}

uint64_t sub_142389760(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b2c : 0;
}

uint64_t sub_142389780(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b28 : 0;
}

uint64_t sub_1423897a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b24 : 0;
}

uint64_t sub_1423897c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b20 : 0;
}

uint64_t sub_1423897e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b1c : 0;
}

struct class_1461cc270 *class_1461cc270::vf0(uint32_t a2)
{
    sub_142383010(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void *sub_142389830(struct s_142389830_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x20_64;
    return a2;
}

void *class_1461cc270__vf6(uint64_t a1, struct s_142389840_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 2) + 16) = 0xdfbab954;
    v3 = (int32_t)a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = v3;
    return v2;
}

uint64_t class_1461cc270::vf7(uint32_t a2)
{
    if (this->f0x2c_32 <= a2) {
        return 0;
    }
    return *(uint64_u *)(this->f0x30_64 + ((uint64_t)a2 << 3));
}

void *class_1461cc270::vf8(uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1423898c0(this, a2);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(VCALL(v1, 6)(v1)));
}

uint64_t sub_1423898c0(struct class_1461cc270 *a1, uint32_t a2)
{
    return ((struct class_1461cc270 *)(a1))->vf7(a2);
}

struct class_14659e650 *sub_1423898d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691be08));
}

uint64_t sub_1423898e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b18 : 0;
}

uint64_t sub_142389900(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b14 : 0;
}

uint64_t sub_142389920(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b10 : 0;
}

uint64_t sub_142389940(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b0c : 0;
}

uint64_t sub_142389960(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b08 : 0;
}

uint64_t sub_142389980(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b04 : 0;
}

struct class_14659e650 *sub_1423899a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691bdd8));
}

uint64_t sub_1423899b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b00 : 0;
}

uint64_t sub_1423899d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886afc : 0;
}

uint64_t sub_1423899f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886af8 : 0;
}

uint64_t sub_142389a10(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886af4 : 0;
}

struct class_14659e650 *sub_142389a30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691be98));
}

struct s_142389a40_16 *sub_142389a40(void)
{
    struct s_142389a40_16 *v1;

    v1 = (struct s_142389a40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return v1;
}

uint128_t sub_142389a80(uint128_t a1, struct s_142389a80_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_142389aa0(uint64_t a1, struct s_142389aa0_1 *a2)
{
    sub_144fb0750(((void *)(a2->f0x30_64)));
    sub_144fb0750(((void *)(a2->f0x28_64)));
    sub_144fb0750(((void *)(a2->f0x8_64)));
    sub_144fb0750(((void *)(a2->f0x0_64))); return;
}

uint64_t sub_142389ad0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886af0 : 0;
}

uint64_t sub_142389af0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886aec : 0;
}

uint64_t sub_142389b10(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ae8 : 0;
}

uint64_t sub_142389b30(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ae4 : 0;
}

uint64_t sub_142389b50(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ae0 : 0;
}

uint64_t sub_142389b70(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886adc : 0;
}

uint64_t sub_142389b90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ad8 : 0;
}

uint64_t sub_142389bb0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ad4 : 0;
}

uint64_t sub_142389bd0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ad0 : 0;
}

uint64_t sub_142389bf0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886acc : 0;
}

uint64_t sub_142389c10(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ac8 : 0;
}

uint64_t sub_142389c30(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ac4 : 0;
}

struct class_14659e650 *sub_142389c50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146879c48));
}

void *sub_142389c60(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_140cab6e0(v1);
    }
    return v1;
}

void sub_142389c90(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140cab6e0(a2); return;
}

uint64_t sub_142389ca0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ac0 : 0;
}

uint64_t sub_142389cc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886abc : 0;
}

uint64_t sub_142389ce0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ab8 : 0;
}

uint64_t sub_142389d00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ab0 : 0;
}

uint64_t sub_142389d20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886aac : 0;
}

uint64_t sub_142389d40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886aa8 : 0;
}

uint64_t sub_142389d60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886aa4 : 0;
}

uint64_t sub_142389d80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886aa0 : 0;
}

uint64_t sub_142389da0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a9c : 0;
}

uint64_t sub_142389dc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a98 : 0;
}

uint64_t sub_142389de0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a94 : 0;
}

struct class_14659e650 *class_1461cbbd0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468799a0));
}

uint64_t sub_142389e10(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a90 : 0;
}

struct class_14659e650 *sub_142389e30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146879940));
}

uint64_t sub_142389e40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a8c : 0;
}

uint64_t sub_142389e60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a88 : 0;
}

struct class_14659e650 *sub_142389e80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146879878));
}

uint64_t sub_142389e90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a84 : 0;
}

uint64_t sub_142389eb0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a80 : 0;
}

struct class_14659e650 *sub_142389ed0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146879768));
}

uint64_t sub_142389ee0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a7c : 0;
}

uint64_t sub_142389f00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a78 : 0;
}

uint64_t sub_142389f20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a74 : 0;
}

uint64_t sub_142389f40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a70 : 0;
}

uint64_t sub_142389f60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a6c : 0;
}

struct class_14659e650 *sub_142389f80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146879620));
}

struct class_14659e650 *sub_142389f90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146879450));
}

uint64_t sub_142389fa0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a50 : 0;
}

uint64_t sub_142389fc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a4c : 0;
}

uint64_t sub_142389fe0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a48 : 0;
}

uint64_t sub_14238a000(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a44 : 0;
}

uint64_t sub_14238a020(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a40 : 0;
}

uint64_t sub_14238a040(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a3c : 0;
}

uint64_t sub_14238a060(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a38 : 0;
}

uint64_t sub_14238a080(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a34 : 0;
}

uint64_t sub_14238a0a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a30 : 0;
}

uint64_t sub_14238a0c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a2c : 0;
}

uint64_t sub_14238a0e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a28 : 0;
}

uint64_t sub_14238a100(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a24 : 0;
}

uint64_t sub_14238a120(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a20 : 0;
}

uint64_t sub_14238a140(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a1c : 0;
}

uint64_t sub_14238a160(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a18 : 0;
}

uint64_t sub_14238a180(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a14 : 0;
}

uint64_t sub_14238a1a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a10 : 0;
}

uint64_t sub_14238a1c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a0c : 0;
}

uint64_t sub_14238a1e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a08 : 0;
}

uint64_t sub_14238a200(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a04 : 0;
}

uint64_t sub_14238a220(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886a00 : 0;
}

struct class_14659e650 *class_1461c3fb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146878ed8));
}

uint64_t sub_14238a250(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869fc : 0;
}

uint64_t sub_14238a270(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869f8 : 0;
}

uint64_t sub_14238a290(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869f4 : 0;
}

uint64_t sub_14238a2b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869f0 : 0;
}

uint64_t sub_14238a2d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869ec : 0;
}

uint64_t sub_14238a2f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869e8 : 0;
}

uint64_t sub_14238a310(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869e4 : 0;
}

uint64_t sub_14238a330(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869e0 : 0;
}

uint64_t sub_14238a350(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869dc : 0;
}

uint64_t sub_14238a370(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869d8 : 0;
}

uint64_t sub_14238a390(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869d4 : 0;
}

uint64_t sub_14238a3b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869d0 : 0;
}

uint64_t sub_14238a3d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869cc : 0;
}

uint64_t sub_14238a3f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869c8 : 0;
}

uint64_t sub_14238a410(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869c4 : 0;
}

uint64_t sub_14238a430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869c0 : 0;
}

uint64_t sub_14238a450(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869bc : 0;
}

uint64_t sub_14238a470(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869b8 : 0;
}

uint64_t sub_14238a490(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869b4 : 0;
}

uint64_t sub_14238a4b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869b0 : 0;
}

uint64_t sub_14238a4d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869ac : 0;
}

uint64_t sub_14238a4f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869a8 : 0;
}

uint64_t sub_14238a510(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869a4 : 0;
}

uint64_t sub_14238a530(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468869a0 : 0;
}

uint64_t sub_14238a550(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688699c : 0;
}

uint64_t sub_14238a570(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886998 : 0;
}

uint64_t sub_14238a590(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886994 : 0;
}

struct class_14659e650 *sub_14238a5b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691be68));
}

struct s_14238a5c0_16 *sub_14238a5c0(void)
{
    struct s_14238a5c0_16 *v1;

    v1 = (struct s_14238a5c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_16 = 1;
        v1->f0x22_8 = 1;
    }
    return v1;
}

uint128_t sub_14238a600(uint128_t a1, struct s_14238a600_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_16 = 1;
        a2->f0x22_8 = 1;
        a1 = 0;
    }
    return a1;
}

uint64_t sub_14238a620(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886990 : 0;
}

uint64_t sub_14238a640(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688698c : 0;
}

uint64_t sub_14238a660(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886988 : 0;
}

uint64_t sub_14238a680(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886984 : 0;
}

struct class_14659e650 *sub_14238a6a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691be38));
}

struct s_14238a770_0 *sub_14238a6b0(void)
{
    struct s_14238a770_0 *v1;

    v1 = (struct s_14238a770_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 4);
    if (v1 != NULL) {
        sub_14238a770(v1);
    }
    return v1;
}

void sub_14238a6e0(uint64_t a1, struct s_14238a770_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14238a770(a2); return;
}

uint64_t sub_14238a6f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886980 : 0;
}

uint64_t sub_14238a710(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688697c : 0;
}

uint64_t sub_14238a730(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886978 : 0;
}

uint64_t sub_14238a750(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886974 : 0;
}

struct s_14238a770_0 *sub_14238a770(struct s_14238a770_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 92) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x7c_8 = 1;
    return a1;
}

struct class_1461c3ae0 *sub_14238a7a0(void)
{
    struct class_1461c3ae0 *v1;

    v1 = (struct class_1461c3ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461c3ae0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238a7d0(uint64_t a1, struct class_1461c3ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c3ae0 *)(a2))->ctor(); return;
}

uint64_t sub_14238a7e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886970 : 0;
}

uint64_t sub_14238a800(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688696c : 0;
}

uint64_t sub_14238a820(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886968 : 0;
}

uint64_t sub_14238a840(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886964 : 0;
}

uint64_t sub_14238a860(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886960 : 0;
}

uint64_t sub_14238a880(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688695c : 0;
}

uint64_t sub_14238a8a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886958 : 0;
}

uint64_t sub_14238a8c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886954 : 0;
}

uint64_t sub_14238a8e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886950 : 0;
}

uint64_t sub_14238a900(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688694c : 0;
}

uint64_t sub_14238a920(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886948 : 0;
}

uint64_t sub_14238a940(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886944 : 0;
}

uint64_t sub_14238a960(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_147528480 : 0;
}

struct class_1461c3ae0 *class_1461c3ae0::ctor()
{
    struct class_1461c3ae0 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461c3ae0_vtbl *)((void *)&g_1461c3ae0));
    self->f0x10_64 = (uint64_t)&g_1461c3b38;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 88) = 0;
    return self;
}
