#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140cdd020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint8_t _pad_0x36[10];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[51];
            uint8_t f0x33_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd020_0) == 76, "");

struct s_140cdd020_0;

void *sub_140cdd020(struct s_140cdd020_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
