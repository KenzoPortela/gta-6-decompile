#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_14085e860_32 s_14005bce0_47

#define FD_SLOTS_class_146203910 FD_SLOTS_class_1465b5ac0
struct class_146203910_vtbl { FD_SLOTS_class_146203910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203910_vtbl) == 96, "");
#define FD_FIELDS_class_146203910 FD_FIELDS_class_1465b5ac0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[24]; \
    uint32_t f0x3c_32;
struct class_146203910 { union { struct class_146203910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203910 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(uint32_t a2, void *a3); int8_t vf11(struct class_146203910 *a2, uint32_t a3); struct class_146203910 * ctor(uint32_t a2); struct class_146203910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203910) == 64, "");
struct s_14085ed50_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[208];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[144];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[184];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[144];
    uint32_t f0x304_32;
    uint8_t _pad_0x308[360];
    uint32_t f0x470_32;
    uint32_t f0x474_32;
    uint8_t _pad_0x478[8];
    uint32_t f0x480_32;
    uint32_t f0x484_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ed50_0) == 1160, "");

struct s_14085ed50_0;

extern const uint8_t g_146205180[];
extern uint8_t g_1468becc4[];
extern uint8_t g_1468becc5;
extern uint8_t g_1468becc8[];
extern uint32_t g_1468beccc;
extern uint8_t g_146ceda30[];
extern uint8_t g_146cedad8[];
extern uint8_t g_146cedae0[];
extern uint8_t g_146dd09b0[];
extern uint64_t g_147451758;
extern uint8_t g_147451760[];
extern uint64_t g_147451768;
extern uint32_t g_1476cf4f8;
extern uint32_t g_1476cf530;
extern uint8_t g_1476cf568[];
extern uint8_t g_1478ac9c8[];
extern uint32_t g_1478aeef8;
extern uint32_t g_147bd2318;
extern uint8_t g_149ab17e8[];
extern uint32_t g_149ab1ae8;

void sub_14085e800(void);
void sub_14085e830(void);
void sub_14085e840(void);
void sub_14085e860(void);
void sub_14085ea30(void);
void *sub_14085ec20(void *a1);
uint64_t class_1465f1cc0__vf1(void);
uint64_t class_1466d2b30__vf1(void);
uint64_t sub_14085ec90(void *a1);
void sub_14085ece0(void *a1, void *a2);
int32_t sub_14085ed50(struct s_14085ed50_0 *a1);
void sub_14085ee20(uint32_t a1);

#ifdef __cplusplus
}
#endif
