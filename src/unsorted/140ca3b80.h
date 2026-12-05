#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ca3b80_0 {
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca3b80_0) == 548, "");
struct s_140ca3b80_32 {
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca3b80_32) == 268, "");

struct s_140ca3b80_0;

float sub_140ca3b80(struct s_140ca3b80_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
