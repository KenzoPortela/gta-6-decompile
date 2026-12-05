#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b91d0_0 s_140007b80_0
#define s_1404b91d0_2 s_1400535c0_34

struct s_1404b91d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b91d0_1) == 24, "");
struct s_1404b91d0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b91d0_32) == 40, "");
struct s_1404b91d0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b91d0_33) == 24, "");

struct s_140007b80_0;
struct s_1404b91d0_1;
struct s_1400535c0_34;

extern const uint8_t g_146754fac[];
extern uint64_t g_147f0a420;
extern uint64_t g_147f0a428;

uint64_t sub_1404b91d0(struct s_1404b91d0_0 *a1, struct s_1404b91d0_1 *a2, struct s_1404b91d0_2 *a3);

#ifdef __cplusplus
}
#endif
