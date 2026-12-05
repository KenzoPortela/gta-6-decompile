#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408c5260_38 s_140007c20_0
#define s_1408c5260_41 s_14002ca80_1
#define s_1408c5130_0 s_14002cd70_0
#define s_1408c5260_0 s_14002cd70_0
#define s_1408c5260_34 s_14002cd70_0
#define s_1408c5260_40 s_14002cd70_0
#define s_1408c5260_36 s_14002eb40_35
#define s_1408c5260_39 s_14002eb40_35
#define s_1408c5260_35 s_140038650_32
#define s_1408c5260_43 s_140105560_48
#define s_1408c5130_35 s_140031d50_32
#define s_1408c5260_33 s_1401e2bc0_32
#define s_1408c5260_37 s_140001440_32
#define s_1408c5260_42 s_140003c30_33
#define s_1408c5260_45 s_140001440_32
#define s_1408c5260_46 s_14004a9e0_33
#define s_1408c5260_47 s_140106fd0_42
#define s_1408c5260_49 s_1400095a0_32
#define s_1408c5260_51 s_14004a9e0_33
#define s_1408c5260_52 s_140106fd0_42
#define s_1408c5260_53 s_1400095a0_32
#define s_1408c5260_54 s_1408c5260_50
#define s_1408c5260_55 s_1400f3720_54
#define s_1408c5260_56 s_1408c5260_50
#define s_1408c5260_57 s_1400095a0_32
#define s_1408c5260_60 s_140039400_35
#define s_1408c5260_61 s_1400095a0_32
#define s_1408c5260_64 s_140039400_35

struct s_1408c5130_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5130_32) == 256, "");
struct s_1408c5130_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[216];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5130_33) == 256, "");
struct s_1408c5130_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[336];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5130_34) == 376, "");
struct s_1408c5260_50 {
    uint8_t _pad_0x0[521];
    uint8_t f0x209_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5260_50) == 522, "");
struct s_1408c5260_58 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5260_58) == 16, "");
struct s_1408c5260_59 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5260_59) == 40, "");
struct s_1408c5260_62 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5260_62) == 16, "");
struct s_1408c5260_63 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5260_63) == 40, "");
#define s_1408c5130_16 class_1462e6510
#define s_1408c5260_32 class_1462e6510
#define s_1408c5260_44 class_14667b440
#define s_1408c5260_48 class_14667b440

struct s_14002cd70_0;
#define s_1408c5130_16 class_1462e6510
struct class_1462e6510;
struct s_14002cd70_0;

extern const uint8_t g_14615d7d0[];

struct s_1408c5130_16 *sub_1408c5130(struct s_1408c5130_0 *a1, uint128_t a2);
int32_t sub_1408c5240(void *a1, uint32_t a2);
void sub_1408c5260(struct s_1408c5260_0 *a1);

#ifdef __cplusplus
}
#endif
