#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141666130_32 s_1400095e0_32
#define s_141666130_33 s_14041bc50_35
#define s_141666130_34 s_140072420_39

struct s_141666130_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666130_0) == 20, "");

struct s_141666130_0;

void sub_141666130(struct s_141666130_0 *a1);

#ifdef __cplusplus
}
#endif
