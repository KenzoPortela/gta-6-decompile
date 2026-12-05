#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ca7f40_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[38];
            uint64_t f0x58_64;
            uint16_t f0x60_16;
            uint8_t _pad_0x62[14];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca7f40_3) == 120, "");

struct s_140ca7f40_3;

int32_t sub_140ca7f40(uint32_t a1, void *a2, uint16_t a3, struct s_140ca7f40_3 *a4);

#ifdef __cplusplus
}
#endif
