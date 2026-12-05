#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140239ef0_32 s_140001550_32
#define s_140239ef0_36 s_140054df0_33

struct s_140239ef0_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[91];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140239ef0_33) == 98, "");
struct s_140239ef0_34 {
    uint8_t _pad_0x0[134856];
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140239ef0_34) == 134864, "");
struct s_140239ef0_35 {
    uint8_t _pad_0x0[49400];
    uint64_t f0xc0f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140239ef0_35) == 49408, "");

extern uint32_t g_14a95dee8;
extern uint64_t g_14a95df00;

void sub_140239ef0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
