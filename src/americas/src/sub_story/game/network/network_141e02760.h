#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e02760_32 s_140001550_32
#define s_141e02760_33 s_140001440_34
#define s_141e02760_34 s_140003a10_33

struct s_141e02760_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[92];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e02760_1) == 111, "");

struct s_141e02760_1;

void sub_141e02760(uint32_t a1, struct s_141e02760_1 *a2);

#ifdef __cplusplus
}
#endif
