#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb4190_37 s_140004430_0
#define s_141fb4190_36 s_140032520_39
#define s_141fb4190_32 s_140001550_32
#define s_141fb4190_33 s_140003a10_33
#define s_141fb4190_34 s_1400313f0_36
#define s_141fb4190_35 s_14005a470_37
#define s_141fb4190_38 s_140003a10_33

struct s_141fb4190_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[289];
    uint16_t f0x126_16;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb4190_0) == 304, "");
struct s_141fb4190_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb4190_1) == 16, "");
struct s_141fb4190_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb4190_2) == 56, "");

struct s_141fb4190_0;
struct s_141fb4190_1;
struct s_141fb4190_2;

void sub_141fb4190(struct s_141fb4190_0 *a1, struct s_141fb4190_1 *a2, struct s_141fb4190_2 *a3);

#ifdef __cplusplus
}
#endif
