#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395890_34 s_140057970_32

struct s_140395890_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395890_32) == 16, "");
struct s_140395890_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395890_33) == 26, "");

extern uint64_t g_1499a4190;
extern uint8_t g_1499a4198[];
extern uint64_t g_1499a41a8;
extern uint8_t g_1499a41b0[];

void *sub_140395890(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
