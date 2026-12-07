#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419bc980_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[48];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[59];
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bc980_1) == 148, "");

struct s_1419bc980_1;
#define s_144ffa0a0_0 class_1462ea990
struct class_1462ea990;

int8_t sub_1419bc980(struct s_144ffa0a0_0 *a1, struct s_1419bc980_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
