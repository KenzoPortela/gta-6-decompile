#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d3b440_0 s_140966510_0
#define s_143d3b440_1 s_14001b020_1

struct s_143d3b440_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[356];
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[356];
            uint64_t f0x164_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3b440_32) == 368, "");

struct s_140966510_0;
struct s_14001b020_1;

void sub_143d3b440(struct s_143d3b440_0 *a1, struct s_143d3b440_1 *a2, float a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
