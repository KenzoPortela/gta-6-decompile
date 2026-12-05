#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412267d0_0 s_140936bd0_0

struct s_1412267b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412267b0_0) == 16, "");

struct s_1412267b0_0;
struct s_140936bd0_0;

struct s_1412267b0_0 *sub_1412267b0(struct s_1412267b0_0 *a1);
uint64_t sub_1412267d0(struct s_1412267d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
