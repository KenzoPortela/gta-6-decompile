#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140374e20_1 s_14002cd70_0
#define s_140374e20_34 s_14002eb40_35
#define s_140374e20_33 s_140038650_32
#define s_140374e20_35 s_14036d750_34
#define s_140374e20_32 s_140168500_37
#define s_140374e20_37 s_140001830_35
#define s_140374e20_42 s_14020cea0_33
#define s_140374e20_43 s_1400065c0_32

struct s_140374e20_36 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[5];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374e20_36) == 94, "");
struct s_140374e20_38 {
    uint8_t _pad_0x0[93];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374e20_38) == 94, "");
struct s_140374e20_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374e20_39) == 1096, "");
struct s_140374e20_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374e20_40) == 16, "");
struct s_140374e20_41 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374e20_41) == 1096, "");

struct class_1462e6510;
struct s_14002cd70_0;

uint64_t class_1462e6510__vf103(struct class_1462e6510 *self, struct s_140374e20_1 *a2);

#ifdef __cplusplus
}
#endif
