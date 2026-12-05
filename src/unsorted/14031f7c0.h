#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14031f840_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[20];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[128];
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint8_t _pad_0xe2[26];
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t f0x118_8;
            uint8_t f0x119_8;
            uint8_t f0x11a_8;
            uint8_t _pad_0x11b[5];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[8];
            uint64_t f0x130_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint64_t f0x110_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031f840_0) == 312, "");
struct s_14031f860_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031f860_0) == 272, "");
#define s_14031f820_0 class_1461ade80

struct class_1461a9480;
#define s_14031f820_0 class_1461ade80
struct class_1461ade80;
struct s_14031f840_0;
struct s_14031f860_0;

int8_t sub_14031f820(struct s_14031f820_0 *a1);
int32_t sub_14031f840(struct s_14031f840_0 *a1);
int32_t sub_14031f860(struct s_14031f860_0 *a1);

#ifdef __cplusplus
}
#endif
