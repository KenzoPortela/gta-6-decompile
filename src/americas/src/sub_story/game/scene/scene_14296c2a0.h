#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14296c2a0_32 s_1401184e0_32
#define s_14296c2a0_33 s_140014c60_34
#define s_14296c2a0_35 s_14003d350_38

struct s_14296c2a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[122];
            uint16_t f0x7a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296c2a0_0) == 124, "");
struct s_14296c2a0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296c2a0_34) == 341, "");

struct s_14296c2a0_0;

void *sub_14296c2a0(struct s_14296c2a0_0 *a1);

#ifdef __cplusplus
}
#endif
