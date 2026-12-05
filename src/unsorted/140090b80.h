#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140090b80_32 {
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090b80_32) == 260, "");

extern v128_t g_147f0dcb0;
extern uint32_t g_14a951ccc;
extern uint64_t g_14a951cd0;
extern uint32_t g_14a951cfc;
extern uint64_t g_14a951d00;

void sub_140090b80(void);

#ifdef __cplusplus
}
#endif
