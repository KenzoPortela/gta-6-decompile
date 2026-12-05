#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140653e50_32 s_1400955c0_34
#define s_140653e50_33 s_1403b4110_0
#define s_140653e50_34 s_1400095a0_32
#define s_140653e50_36 s_140166af0_37
#define s_140653e50_37 s_1400955c0_34
#define s_140653e50_38 s_1403b4110_0

struct s_140653e50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653e50_1) == 32, "");
struct s_140653e50_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653e50_35) == 40, "");
struct s_140653e50_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653e50_39) == 48, "");
struct s_140653e50_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[582];
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653e50_40) == 623, "");
#define s_140653e50_0 class_14668af90

#define s_140653e50_0 class_14668af90
struct class_14668af90;
struct s_140653e50_1;

int32_t sub_140653e50(struct s_140653e50_0 *a1, struct s_140653e50_1 *a2);

#ifdef __cplusplus
}
#endif
