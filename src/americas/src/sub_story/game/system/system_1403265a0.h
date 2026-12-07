#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403265a0_32 s_1401a3360_32
#define s_144dd2e20_1 s_1400016d0_33

struct s_1403265a0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1184];
            uint64_t f0x4a0_64;
            uint32_t f0x4a8_32;
            uint32_t f0x4ac_32;
            uint32_t f0x4b0_32;
            uint32_t f0x4b4_32;
            uint32_t f0x4b8_32;
            uint32_t f0x4bc_32;
            uint32_t f0x4c0_32;
            uint8_t _pad_0x4c4[8];
            uint8_t f0x4cc_8;
            uint8_t _pad_0x4cd[7];
            uint8_t f0x4d4_8;
            uint8_t f0x4d5_8;
            uint8_t f0x4d6_8;
            uint8_t f0x4d7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1228];
            uint32_t f0x4cc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403265a0_2) == 1240, "");

struct s_1403265a0_2;
struct s_1400016d0_33;

int32_t sub_1403265a0(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_1403265a0_2 *a3);

#ifdef __cplusplus
}
#endif
