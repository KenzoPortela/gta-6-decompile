#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f603f0_32 s_1400535c0_34

struct s_140f603f0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[16];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[120];
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[164];
            uint16_t f0xa4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f603f0_1) == 166, "");
struct s_140f603f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[392];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f603f0_33) == 408, "");
struct s_140f603f0_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1163];
    uint8_t f0x4a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f603f0_34) == 1192, "");

struct s_140f603f0_1;

extern uint64_t g_1499fece0;
extern uint8_t g_14a02cf68[];

void sub_140f603f0(uint64_t a1, struct s_140f603f0_1 *a2);

#ifdef __cplusplus
}
#endif
