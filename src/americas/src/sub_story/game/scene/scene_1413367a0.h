#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413367a0_0 s_140724e30_0

struct s_1413367a0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413367a0_2) == 32, "");

struct s_140724e30_0;
struct s_1413367a0_2;

void sub_1413367a0(struct s_1413367a0_0 *a1, uint32_t a2, struct s_1413367a0_2 *a3);

#ifdef __cplusplus
}
#endif
