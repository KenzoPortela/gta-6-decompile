#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14554cd50_32 s_140057970_32
#define s_14554cd50_33 s_140057970_32

struct s_14554cd50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[600];
    uint64_t f0x268_64;
    uint16_t f0x270_16;
    uint16_t f0x272_16;
    uint8_t _pad_0x274[4];
    uint64_t f0x278_64;
    uint16_t f0x280_16;
    uint16_t f0x282_16;
    uint8_t _pad_0x284[4];
    uint64_t f0x288_64;
    uint16_t f0x290_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554cd50_0) == 658, "");
struct s_14554cd50_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[600];
            uint64_t f0x268_64;
            uint16_t f0x270_16;
            uint8_t _pad_0x272[6];
            uint64_t f0x278_64;
            uint16_t f0x280_16;
            uint8_t _pad_0x282[6];
            uint64_t f0x288_64;
            uint16_t f0x290_16;
            uint16_t f0x292_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[624];
            uint32_t f0x270_32;
            uint8_t _pad1_0x274[12];
            uint32_t f0x280_32;
            uint8_t _pad1_0x284[12];
            uint32_t f0x290_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554cd50_1) == 660, "");

struct s_14554cd50_0;
struct s_14554cd50_1;

void sub_14554cd50(struct s_14554cd50_0 *a1, struct s_14554cd50_1 *a2);

#ifdef __cplusplus
}
#endif
