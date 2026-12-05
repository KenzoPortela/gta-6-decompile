#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9b700_0 s_1400016d0_33
#define s_140b9b700_33 s_140080cb0_32
#define s_140b9b700_35 s_140002320_36

struct s_140b9b700_32 {
    uint8_t _pad_0x0[2864];
    uint32_t f0xb30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b700_32) == 2868, "");
struct s_140b9b700_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[107];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[90];
            uint8_t f0xfa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b700_34) == 251, "");

struct s_1400016d0_33;

void *sub_140b9b700(struct s_140b9b700_0 *a1);

#ifdef __cplusplus
}
#endif
