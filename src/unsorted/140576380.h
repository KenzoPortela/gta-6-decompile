#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140576380_0 s_140575e70_0
#define s_140576380_33 s_14000cce0_41

struct s_140576380_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[316];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576380_32) == 325, "");
struct s_140576380_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576380_34) == 24, "");

struct s_140575e70_0;

void sub_140576380(struct s_140576380_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
