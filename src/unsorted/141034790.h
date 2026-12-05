#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141034870_0 s_1410347d0_1
#define s_141034870_32 s_140001550_32

struct s_1410347d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410347d0_0) == 32, "");
struct s_1410347d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410347d0_1) == 112, "");
struct s_141034870_33 {
    uint8_t _pad_0x0[4648];
    uint32_t f0x1228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034870_33) == 4652, "");

struct s_1410347d0_0;
struct s_1410347d0_1;
struct s_1410347d0_1;

void sub_141034790(struct s_1410347d0_1 *a1, uint64_t a2);
void sub_1410347d0(struct s_1410347d0_0 *a1, struct s_1410347d0_1 *a2);
int32_t sub_141034870(struct s_141034870_0 *a1);

#ifdef __cplusplus
}
#endif
