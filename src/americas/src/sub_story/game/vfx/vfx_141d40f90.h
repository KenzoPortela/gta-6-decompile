#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d40f90_32 s_140001550_32
#define s_141d40f90_33 s_140054df0_33

struct s_141d40f90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[64];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d40f90_0) == 112, "");

struct s_141d40f90_0;

struct s_141d40f90_0 *sub_141d40f90(struct s_141d40f90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10);

#ifdef __cplusplus
}
#endif
