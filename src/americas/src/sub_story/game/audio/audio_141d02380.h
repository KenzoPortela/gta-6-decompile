#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d026d0_33 s_141d026d0_16

struct s_141d02380_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d02380_0) == 50, "");
struct s_141d026d0_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d026d0_16) == 52, "");
struct s_141d026d0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d026d0_32) == 50, "");

struct s_141d02380_0;

extern uint64_t g_147127470;
extern uint8_t g_147127478[];
extern uint16_t g_14712747a;

void sub_141d02380(struct s_141d02380_0 *a1);
void sub_141d026d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
