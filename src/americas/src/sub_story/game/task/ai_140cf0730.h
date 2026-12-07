#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf0730_38 s_14002cb00_35
#define s_140cf0730_33 s_14004a9e0_33
#define s_140cf0730_35 s_1400682f0_33
#define s_140cf0730_37 s_140055ab0_0
#define s_140cf0730_39 s_1407349a0_36

struct s_140cf0730_32 {
    uint8_t _pad_0x0[1713];
    uint8_t f0x6b1_8;
    uint8_t _pad_0x6b2[6];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0730_32) == 1724, "");
struct s_140cf0730_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0730_34) == 48, "");
struct s_140cf0730_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0730_36) == 32, "");
struct s_140cf0730_40 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0730_40) == 432, "");
struct s_140cf0730_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0730_41) == 32, "");
#define s_140cf0730_0 class_1463e5de0

#define s_140cf0730_0 class_1463e5de0
struct class_1463e5de0;

int32_t sub_140cf0730(struct s_140cf0730_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
