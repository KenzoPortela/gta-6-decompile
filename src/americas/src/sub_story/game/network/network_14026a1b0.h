#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026a1b0_33 s_140003fc0_36
#define s_14026a1b0_34 s_140003fc0_36

struct s_14026a1b0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[256];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[9];
            uint8_t f0x129_8;
            uint8_t _pad_0x12a[2];
            uint32_t f0x12c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026a1b0_32) == 304, "");
struct s_14026a1b0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[9];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[2];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026a1b0_35) == 304, "");

extern uint8_t g_146c699c8[];
extern uint8_t g_1498f8558[];
extern uint64_t g_1498f8610;

uint64_t sub_14026a1b0(void *a1);

#ifdef __cplusplus
}
#endif
