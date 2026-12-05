#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406552d0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406552d0_32) == 72, "");
struct s_1406552d0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[18];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[172];
            uint16_t f0xe4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[54];
            uint8_t f0x36_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406552d0_33) == 230, "");
#define s_1406552d0_0 class_1463e5de0

#define s_1406552d0_0 class_1463e5de0
struct class_1463e5de0;

extern const uint8_t g_146759c78[];

int8_t sub_1406552d0(struct s_1406552d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
