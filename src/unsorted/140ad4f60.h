#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ad4f80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[259];
    uint16_t f0x10b_16;
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad4f80_0) == 270, "");

struct s_140ad4f80_0;

extern uint64_t g_1476b8e50;
extern uint8_t g_14908f008[];

void sub_140ad4f60(void *a1);
void sub_140ad4f70(struct s_140ad4f80_0 *a1);
void sub_140ad4f80(struct s_140ad4f80_0 *a1);
void sub_140ad4fe0(uint32_t a1);
void sub_140ad50d0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
