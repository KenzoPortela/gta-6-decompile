#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_141561ea0_0 s_14052fd40_0
#define s_141561ea0_32 s_14052fd70_32
#define s_141561b30_0 s_140591b00_0
#define s_141561f10_32 s_140003730_35
#define s_141561fb0_32 s_140847270_0
#define s_141561fb0_33 s_140004550_0
#define s_141561fb0_34 s_140253c20_33
#define s_141561fb0_35 s_140004550_0
#define s_141561fb0_36 s_140007b80_0
#define s_141561fb0_37 s_140001550_33
#define s_141561fb0_38 s_1400044d0_16
#define s_14066b190_0 s_140040120_33

#define FD_SLOTS_class_1461ad690 FD_SLOTS_class_1461ad520
struct class_1461ad690_vtbl { FD_SLOTS_class_1461ad690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad690_vtbl) == 64, "");
#define FD_FIELDS_class_1461ad690 FD_FIELDS_class_1461ad520
struct class_1461ad690 { union { struct class_1461ad690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad690 
#ifdef __cplusplus
struct class_1461ad690 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad690) == 16, "");
struct s_141561fb0_39 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561fb0_39) == 36, "");
#define s_141561e30_0 class_1461a2c90

struct class_1461a2c90;
struct class_1461ad690;
struct s_140040120_33;
#define s_141561e30_0 class_1461a2c90
struct class_1461a2c90;
struct s_14052fd40_0;

extern const uint8_t g_1461ad690[];
extern const uint8_t g_146568bb0[];
extern uint32_t g_146865840;
extern uint64_t g_1478aef08;

void *sub_141561e10(void);
void sub_141561e20(void *a1);
void *sub_141561e30(struct s_141561e30_0 *a1);
void *sub_141561ea0(struct s_141561ea0_0 *a1);
void sub_141561f10(struct s_14066b190_0 *a1, uint128_t a2);
int32_t sub_141561fb0(void *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
