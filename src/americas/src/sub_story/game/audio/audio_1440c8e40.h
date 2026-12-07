#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c8e40_0 s_1412a8630_0
#define s_1412a8630_0 s_1400fb5b0_0

struct s_1440c8e40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8e40_32) == 32, "");
struct s_1440c8e40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8e40_33) == 32, "");
struct s_1440c8e40_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8e40_34) == 32, "");

struct s_1400fb5b0_0;

void *sub_1440c8e40(struct s_1440c8e40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
