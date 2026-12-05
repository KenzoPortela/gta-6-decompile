#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14061c920_0 s_140392f60_0

struct s_14061c970_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[388];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c970_0) == 488, "");

struct s_140392f60_0;
struct s_14061c970_0;

extern uint8_t g_147bb8884[];
extern uint8_t g_147bb8888[];

void sub_14061c920(struct s_14061c920_0 *a1);
void sub_14061c970(struct s_14061c970_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
