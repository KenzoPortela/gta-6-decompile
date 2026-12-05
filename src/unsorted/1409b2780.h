#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409b2780_32 s_1400016d0_33

struct s_1409b2780_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2780_0) == 16, "");
struct s_1409b2780_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[84];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[16];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[1];
            uint8_t f0x82_8;
            uint8_t _pad_0x83[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2780_3) == 136, "");

struct s_1409b2780_0;
struct s_1409b2780_3;

int32_t sub_1409b2780(struct s_1409b2780_0 *a1, void *a2, void *a3, struct s_1409b2780_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
