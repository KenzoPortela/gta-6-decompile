#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013b300_0 s_14010ae60_0

struct s_14013b300_32 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b300_32) == 84, "");

struct s_14010ae60_0;

void sub_14013b300(struct s_14013b300_0 *a1, void *a2, uint8_t a3, float a4);

#ifdef __cplusplus
}
#endif
