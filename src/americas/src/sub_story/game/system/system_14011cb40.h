#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011cb40_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011cb40_0) == 18, "");
struct s_14011cb40_32 {
    uint8_t _pad_0x0[3402];
    uint8_t f0xd4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011cb40_32) == 3403, "");
struct s_14011cb40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011cb40_33) == 24, "");

struct s_14011cb40_0;

extern uint8_t g_1487b3358[];
extern uint8_t g_1487b3390[];
extern uint32_t g_1487b3394;
extern uint64_t g_1487b3398;
extern uint32_t g_14999b468;
extern uint32_t g_14999b46c;
extern uint8_t g_14999b470[];

void sub_14011cb40(struct s_14011cb40_0 *a1);

#ifdef __cplusplus
}
#endif
