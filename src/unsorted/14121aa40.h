#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121aa40_32 s_14121aa40_16

struct s_14121aa40_16 {
    uint8_t _pad_0x0[238];
    uint16_t f0xee_16;
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[2];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121aa40_16) == 257, "");
#define s_14121aa40_0 class_146528800

#define s_14121aa40_0 class_146528800
struct class_146528800;

void sub_14121aa40(struct s_14121aa40_0 *a1);

#ifdef __cplusplus
}
#endif
