#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140068880_32 s_1400682f0_32
#define s_140068880_33 s_1400682f0_33
#define s_140068880_34 s_140067900_32
#define s_140068880_35 s_1400682f0_32
#define s_140068880_36 s_1400682f0_33
#define s_140068880_37 s_14001b020_1
#define s_140068880_39 s_140004550_0

struct s_140068880_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068880_1) == 16, "");
struct s_140068880_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068880_2) == 24, "");
struct s_140068880_38 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[113];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068880_38) == 442, "");

struct s_140068880_1;
struct s_140068880_2;

void class_146376aa0__vf5(uint64_t a1, struct s_140068880_1 *a2, struct s_140068880_2 *a3);

#ifdef __cplusplus
}
#endif
