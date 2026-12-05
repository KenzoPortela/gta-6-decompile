#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404d39a0_32 s_140001550_32
#define s_1404d39a0_33 s_140003a10_33

struct s_1404d39a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[151];
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d39a0_0) == 168, "");

struct s_1404d39a0_0;

void sub_1404d39a0(struct s_1404d39a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
