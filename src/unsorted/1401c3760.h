#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c3760_32 s_140001550_32
#define s_1401c3760_33 s_1401c2cd0_33
#define s_1401c3760_37 s_1401c3760_36
#define s_1401c3760_38 s_1401c3760_36
#define s_1401c3760_40 s_1401c3760_36
#define s_1401c3760_41 s_1401c3760_39
#define s_1401c3760_42 s_1401c3760_39

struct s_1401c3760_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3760_0) == 32, "");
struct s_1401c3760_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3760_2) == 24, "");
struct s_1401c3760_3 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[6088];
    uint32_t f0x1820_32;
    uint32_t f0x1824_32;
    uint64_t f0x1828_64;
    uint8_t _pad_0x1830[4];
    uint32_t f0x1834_32;
    uint64_t f0x1838_64;
    uint8_t _pad_0x1840[144];
    uint64_t f0x18d0_64;
    uint64_t f0x18d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3760_3) == 6368, "");
struct s_1401c3760_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3760_34) == 40, "");
struct s_1401c3760_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[98];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3760_35) == 115, "");
struct s_1401c3760_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3760_36) == 88, "");
struct s_1401c3760_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3760_39) == 88, "");

struct s_1401c3760_0;
struct s_1401c3760_2;
struct s_1401c3760_3;

void sub_1401c3760(struct s_1401c3760_0 *a1, uint64_t a2, struct s_1401c3760_2 *a3, struct s_1401c3760_3 *a4);

#ifdef __cplusplus
}
#endif
