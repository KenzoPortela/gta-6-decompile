#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14034bc70_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034bc70_32) == 56, "");
struct s_14034bc70_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034bc70_33) == 34, "");
struct s_14034bc70_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034bc70_34) == 33, "");

extern const uint8_t g_1465f6d40[];
extern uint64_t g_149c3e0c8;
extern uint64_t g_149c3e0d0;
extern uint64_t g_149c3e0d8;
extern uint64_t g_149c3e0e0;
extern uint64_t g_149c3e0e8;

uint64_t sub_14034bc70(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
