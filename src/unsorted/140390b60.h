#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140390b60_1 s_140003a10_33

struct s_140390b60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint32_t f0x9_32;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint32_t f0x19_32;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[12];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390b60_0) == 32, "");

struct s_140390b60_0;
struct s_140003a10_33;

void sub_140390b60(struct s_140390b60_0 *a1, struct s_140390b60_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
