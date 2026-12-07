#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440ce700_32 s_140001550_32
#define s_1440ce700_33 s_140040120_33
#define s_1440ce700_36 s_140007210_32
#define s_1440ce700_37 s_1400019e0_34
#define s_1440ce700_38 s_1409a12c0_33
#define s_1440ce700_39 s_140001440_34
#define s_1440ce700_40 s_140ac0b10_32
#define s_1440ce700_41 s_140003a10_33
#define s_1440ce700_42 s_140127da0_36
#define s_1440ce700_43 s_14100e780_34
#define s_1440ce700_44 s_1409a12c0_33
#define s_1440cee70_1 s_140001440_32
#define s_1440cee70_32 s_140001550_32
#define s_1440cee70_33 s_14369e780_34
#define s_1440cee70_35 s_140013a90_34
#define s_1440cee70_36 s_142c23730_32
#define s_1440cee70_38 s_140003a10_33
#define s_1440cee70_39 s_14000bb80_33
#define s_1440cee70_40 s_1400682f0_33
#define s_1440cee70_41 s_142c23730_32

struct s_1440ce700_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[368];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ce700_0) == 385, "");
struct s_1440ce700_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[542];
    uint64_t f0x230_64;
    uint16_t f0x238_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ce700_34) == 570, "");
struct s_1440ce700_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ce700_35) == 24, "");
struct s_1440cee70_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cee70_34) == 28, "");
struct s_1440cee70_37 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cee70_37) == 42, "");

struct s_1440ce700_0;
struct s_140001440_32;

extern uint64_t g_14ab77094;

void sub_1440ce700(struct s_1440ce700_0 *a1, uint32_t a2);
void sub_1440cee70(uint32_t a1, struct s_1440cee70_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
