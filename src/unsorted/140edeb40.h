#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140edeb40_3 s_1404184a0_37
#define s_140edeb40_32 s_1404c0030_35
#define s_140edeb40_34 s_140001440_32
#define s_140edeb40_35 s_1400095a0_32
#define s_140edeb40_38 s_14010e990_37
#define s_140edeb40_41 s_140066dc0_40
#define s_140edeb40_42 s_1400095a0_32
#define s_140edeb40_43 s_1400095a0_32
#define s_140edeb40_46 s_14010e990_37
#define s_140edeb40_49 s_140066dc0_40
#define s_140edeb40_50 s_1400095a0_32
#define s_140edeb40_51 s_140001440_32
#define s_140edeb40_52 s_1400e7bc0_33
#define s_140edeb40_54 s_140001440_32
#define s_140edeb40_55 s_1400095a0_32
#define s_140edeb40_58 s_14010e990_37
#define s_140edeb40_59 s_1400095a0_32
#define s_140edeb40_62 s_140066dc0_40

struct s_140edeb40_33 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_33) == 2200, "");
struct s_140edeb40_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_36) == 16, "");
struct s_140edeb40_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_37) == 40, "");
struct s_140edeb40_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_39) == 16, "");
struct s_140edeb40_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_40) == 40, "");
struct s_140edeb40_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_44) == 16, "");
struct s_140edeb40_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_45) == 40, "");
struct s_140edeb40_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_47) == 16, "");
struct s_140edeb40_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_48) == 40, "");
struct s_140edeb40_53 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[44];
    uint8_t f0x1194_8;
    uint8_t _pad_0x1195[25];
    uint16_t f0x11ae_16;
    uint8_t _pad_0x11b0[224];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
    union { uint32_t f0x1294_32; float f0x1294_f32; };
    uint32_t f0x1298_32;
    uint8_t _pad_0x129c[52];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_53) == 4820, "");
struct s_140edeb40_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_56) == 16, "");
struct s_140edeb40_57 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_57) == 40, "");
struct s_140edeb40_60 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_60) == 16, "");
struct s_140edeb40_61 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edeb40_61) == 40, "");

struct s_1404184a0_37;

void sub_140edeb40(void *a1, void *a2, void *a3, struct s_140edeb40_3 *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
