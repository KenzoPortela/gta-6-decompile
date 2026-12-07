#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145424dd0_1 s_14002cb00_35
#define s_145423e30_39 s_1447a95b0_0
#define s_145423e30_42 s_1447a95b0_0
#define s_145423e30_45 s_1447a95b0_0
#define s_145423e30_32 s_140050480_35
#define s_145423e30_33 s_140007210_32
#define s_145423e30_34 s_140052c00_37
#define s_145423e30_35 s_14005bce0_47
#define s_145423e30_36 s_140007210_32
#define s_145423e30_37 s_140006000_32
#define s_145423e30_38 s_1447ad310_32
#define s_145423e30_41 s_140006000_32
#define s_145423e30_44 s_140006000_32
#define s_145423e30_46 s_1401f1940_35
#define s_145423e30_47 s_140006000_32
#define s_145423e30_48 s_140006000_32
#define s_145423e30_49 s_140006000_32
#define s_145424dc0_1 s_1401f1940_35
#define s_145424dd0_32 s_140037790_32
#define s_1454253e0_1 s_140052c00_37

struct s_145423e30_40 {
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint8_t _pad_0x46[38];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145423e30_40) == 110, "");
struct s_145423e30_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[56];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145423e30_43) == 110, "");
struct s_145424dd0_33 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[4];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145424dd0_33) == 8, "");
struct s_1454253e0_32 {
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454253e0_32) == 70, "");
struct s_1454253e0_33 {
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454253e0_33) == 70, "");

struct class_14667a2e0;
struct class_14667a960;
struct s_1401f1940_35;
struct s_14002cb00_35;
struct s_140052c00_37;

uint64_t class_14667a960__vf10(uint64_t a1, struct s_145424dc0_1 *a2);

#ifdef __cplusplus
}
#endif
