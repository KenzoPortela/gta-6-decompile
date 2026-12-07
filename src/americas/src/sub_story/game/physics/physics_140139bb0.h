#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140139bb0_0 s_14000bb80_33
#define s_140139bb0_32 s_140001550_32
#define s_140139bb0_33 s_140003a10_33
#define s_140139bb0_35 s_140057c80_38

struct s_140139bb0_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139bb0_34) == 4336, "");
struct s_140139bb0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint16_t f0x1a_16;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t _pad_0x3f[1];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint16_t f0x48_16;
            uint16_t f0x4a_16;
            uint8_t f0x4c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139bb0_36) == 77, "");

struct s_14000bb80_33;

void sub_140139bb0(struct s_140139bb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
