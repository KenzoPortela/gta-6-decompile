#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14108e4a0_0 s_140151590_0

struct s_14108e4a0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[248];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint64_t f0x178_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e4a0_2) == 384, "");
#define s_14108e4a0_32 class_146628a10

struct s_140151590_0;
struct s_14108e4a0_2;

uint64_t sub_14108e4a0(struct s_14108e4a0_0 *a1, uint32_t a2, struct s_14108e4a0_2 *a3);

#ifdef __cplusplus
}
#endif
