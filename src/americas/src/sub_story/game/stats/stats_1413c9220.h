#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c9220_36 s_140082520_32

struct s_1413c9220_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[322];
    uint16_t f0x162_16;
    uint8_t _pad_0x164[324];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[16];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9220_0) == 712, "");
struct s_1413c9220_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9220_32) == 8, "");
struct s_1413c9220_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9220_33) == 32, "");
struct s_1413c9220_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9220_34) == 40, "");
struct s_1413c9220_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9220_35) == 16, "");
struct s_1413c93e0_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c93e0_0) == 8, "");

struct s_1413c9220_0;
struct s_1413c93e0_0;

extern uint8_t g_149833b80[];
extern uint8_t g_149833ba0[];

void sub_1413c9220(struct s_1413c9220_0 *a1);
void sub_1413c93e0(struct s_1413c93e0_0 *a1);

#ifdef __cplusplus
}
#endif
