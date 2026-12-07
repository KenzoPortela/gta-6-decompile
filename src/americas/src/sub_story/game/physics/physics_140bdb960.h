#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bdb990_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb990_0) == 304, "");
struct s_140bdb990_32 {
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb990_32) == 276, "");

struct s_140bdb990_0;

extern uint32_t g_148d3bc28;

void sub_140bdb960(void);
void sub_140bdb990(struct s_140bdb990_0 *a1);

#ifdef __cplusplus
}
#endif
