#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f466b0_0 s_141c47290_0
#define s_144f466b0_33 s_1400bb5d0_32
#define s_144f466b0_34 s_1400bb5d0_32

struct s_144f466b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[380];
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint8_t _pad_0x184[10];
            uint8_t f0x18e_8;
            uint8_t f0x18f_8;
            uint8_t _pad_0x190[8];
            uint8_t f0x198_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint64_t f0x180_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f466b0_32) == 409, "");

struct s_141c47290_0;

void sub_144f466b0(struct s_144f466b0_0 *a1);

#ifdef __cplusplus
}
#endif
