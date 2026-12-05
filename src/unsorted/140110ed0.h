#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140110ed0_0 s_140005030_0

struct s_140110ed0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140110ed0_1) == 40, "");
struct s_140110ed0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140110ed0_32) == 34, "");

struct s_140005030_0;
struct s_140110ed0_1;

int32_t sub_140110ed0(struct s_140110ed0_0 *a1, struct s_140110ed0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
