#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082fee0_32 s_1407c62f0_32

struct s_14082fee0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[20];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[24];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[2];
            uint8_t f0x6e_8;
            uint8_t _pad_0x6f[1];
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[4];
            uint16_t f0x80_16;
            uint8_t _pad_0x82[6];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[122];
            uint64_t f0x7a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fee0_0) == 160, "");
struct s_14082fee0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fee0_33) == 20, "");
struct s_14082fee0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fee0_34) == 56, "");
struct s_14082fee0_35 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[52];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fee0_35) == 112, "");
struct s_14082fee0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fee0_36) == 16, "");

struct s_14082fee0_0;

extern uint8_t g_14abc3d18[];
extern uint8_t g_14abc3d1c[];

int32_t sub_14082fee0(struct s_14082fee0_0 *a1, uint64_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
