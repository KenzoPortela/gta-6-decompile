#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011c6a0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011c6a0_32) == 25, "");
#define s_14011c6a0_1 class_1462ea990

#define s_14011c6a0_1 class_1462ea990
struct class_1462ea990;
#define s_1408b0940_2 class_14651ebd0
struct class_14651ebd0;

int32_t sub_14011c6a0(struct s_1408b0940_2 *a1, struct s_14011c6a0_1 *a2);

#ifdef __cplusplus
}
#endif
