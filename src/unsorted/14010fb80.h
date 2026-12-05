#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14010fb80_1 s_1401013c0_1
#define s_14010fb80_32 s_140001550_32
#define s_14010fb80_35 s_140001440_34
#define s_14010fb80_36 s_140003a10_33
#define s_14010fb80_37 s_140003fc0_33
#define s_14010fb80_38 s_140003a10_33

struct s_14010fb80_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[927];
            uint64_t f0x3b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010fb80_33) == 960, "");
struct s_14010fb80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[428];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010fb80_34) == 517, "");

struct s_1401013c0_1;

void sub_14010fb80(uint64_t a1, struct s_14010fb80_1 *a2);

#ifdef __cplusplus
}
#endif
