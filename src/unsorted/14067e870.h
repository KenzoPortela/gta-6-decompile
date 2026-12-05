#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067e870_32 s_1400016d0_33
#define s_14067e870_1 s_140001550_33
#define s_14067e870_3 s_140201750_32
#define s_14067e870_34 s_140003340_34
#define s_14067e870_35 s_140384c90_32
#define s_14067e870_36 s_140003340_34

struct s_14067e870_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[7];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[2084];
    uint32_t f0x85c_32;
    uint8_t _pad_0x860[132];
    uint32_t f0x8e4_32;
    uint8_t _pad_0x8e8[132];
    uint32_t f0x96c_32;
    uint8_t _pad_0x970[128];
    uint64_t f0x9f0_64;
    uint8_t _pad_0x9f8[60];
    uint32_t f0xa34_32;
    uint8_t f0xa38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e870_0) == 2617, "");
struct s_14067e870_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e870_33) == 80, "");

struct s_14067e870_0;
struct s_140001550_33;
struct s_140201750_32;

void sub_14067e870(struct s_14067e870_0 *a1, struct s_14067e870_1 *a2, uint32_t a3, struct s_14067e870_3 *a4);

#ifdef __cplusplus
}
#endif
