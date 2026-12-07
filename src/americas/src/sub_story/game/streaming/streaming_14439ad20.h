#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14439ad20_32 s_1400019e0_34
#define s_14439ad20_33 s_14003d350_38

struct s_14439ad20_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint64_t f0x34_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439ad20_0) == 60, "");

struct s_14439ad20_0;

struct s_14439ad20_0 *sub_14439ad20(struct s_14439ad20_0 *a1, uint16_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
