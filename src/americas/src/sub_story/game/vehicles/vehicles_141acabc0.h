#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acabc0_1 s_1400016d0_33

struct s_141acabc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint64_t f0x4_64;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acabc0_0) == 16, "");
struct s_141acabc0_32 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acabc0_32) == 4336, "");
struct s_141acac30_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[15];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acac30_0) == 44, "");
struct s_141acac40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acac40_0) == 20, "");

struct s_141acabc0_0;
struct s_1400016d0_33;
struct s_141acac30_0;
struct s_141acac40_0;

void sub_141acabc0(struct s_141acabc0_0 *a1, struct s_141acabc0_1 *a2);
void sub_141acac30(struct s_141acac30_0 *a1);
void sub_141acac40(struct s_141acac40_0 *a1);

#ifdef __cplusplus
}
#endif
