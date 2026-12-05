#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140aca3f0_0 {
    uint8_t _pad_0x0[2366];
    uint8_t f0x93e_8;
    uint8_t _pad_0x93f[10884];
    uint8_t f0x33c3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca3f0_0) == 13252, "");
struct s_140aca430_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1840];
            uint64_t f0x730_64;
            uint32_t f0x738_32;
            uint8_t _pad_0x73c[8];
            uint32_t f0x744_32;
            uint8_t _pad_0x748[2];
            uint64_t f0x74a_64;
            uint8_t _pad_0x752[2];
            uint8_t f0x754_8;
            uint8_t _pad_0x755[3];
            uint64_t f0x758_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1868];
            uint32_t f0x74c_32;
            uint8_t f0x750_8;
            uint8_t f0x751_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca430_0) == 1888, "");
struct s_140aca430_32 {
    uint8_t _pad_0x0[105012];
    uint32_t f0x19a34_32;
    uint32_t f0x19a38_32;
    uint32_t f0x19a3c_32;
    uint32_t f0x19a40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca430_32) == 105028, "");

struct s_140aca3f0_0;
struct s_140aca430_0;

uint64_t sub_140aca3d0(void *a1, uint8_t a2, uint128_t a3, uint128_t a4);
uint64_t sub_140aca3e0(void *a1, uint8_t a2, uint128_t a3, uint128_t a4);
uint128_t sub_140aca3f0(struct s_140aca3f0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4);
int8_t sub_140aca430(struct s_140aca430_0 *a1, uint8_t a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
