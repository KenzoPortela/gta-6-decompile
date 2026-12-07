#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410326a0_32 s_140007c20_0
#define s_141032980_32 s_140007c20_0
#define s_141032980_33 s_1401f2f70_45
#define s_141032640_1 s_14001b020_1
#define s_1410326a0_1 s_140004ce0_1
#define s_141032780_1 s_14036e490_2
#define s_141032980_0 s_140051d40_34
#define s_141032980_34 s_14006bc20_32
#define s_141032980_35 s_140052c00_37

struct s_1410326a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410326a0_33) == 48, "");
struct s_141032780_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[24];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[96];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[104];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[41];
            uint8_t f0x1ad_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
            uint8_t _pad1_0x8d[136];
            uint64_t f0x115_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032780_0) == 430, "");
#define s_141032980_1 class_146535930

struct class_146208640;
struct class_146535930;
struct s_14001b020_1;
struct s_140004ce0_1;
struct s_141032780_0;
struct s_14036e490_2;
struct s_140051d40_34;
#define s_141032980_1 class_146535930
struct class_146535930;

void sub_141032780(struct s_141032780_0 *a1, struct s_141032780_1 *a2);
void sub_141032980(struct s_141032980_0 *a1, struct s_141032980_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
