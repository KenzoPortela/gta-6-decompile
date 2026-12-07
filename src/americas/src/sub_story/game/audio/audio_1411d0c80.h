#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d0c80_0 s_140300e40_0

struct s_1411d0c80_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0c80_33) == 160, "");
struct s_1411d0c80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[808];
    uint16_t f0x340_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0c80_34) == 834, "");
struct s_1411d0c80_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[824];
    uint16_t f0x340_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0c80_35) == 834, "");
#define s_1411d0c80_32 class_14631d910
#define s_1411d0d10_0 class_14631d910

struct class_14631d910;
struct s_140300e40_0;

void sub_1411d0c80(struct s_1411d0c80_0 *a1);
uint64_t sub_1411d0d10(struct class_14631d910 *a1);

#ifdef __cplusplus
}
#endif
