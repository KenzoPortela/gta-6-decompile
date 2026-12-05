#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c147a0_32 s_140031a00_38

struct s_140c147a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c147a0_0) == 16, "");

struct s_140c147a0_0;

extern uint8_t g_148fc31c0[];
extern uint64_t g_148fc31c8;

int32_t sub_140c146b0(uint64_t a1);
uint32_t sub_140c147a0(struct s_140c147a0_0 *a1);

#ifdef __cplusplus
}
#endif
