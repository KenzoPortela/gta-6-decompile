#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093c440_1 s_1405a6a00_1

struct s_14093c440_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c440_0) == 16, "");

struct s_14093c440_0;
struct s_1405a6a00_1;

void sub_14093c440(struct s_14093c440_0 *a1, struct s_14093c440_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
