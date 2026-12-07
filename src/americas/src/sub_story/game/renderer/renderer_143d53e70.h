#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d53e70_0 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[608];
    union { uint32_t f0x484_32; float f0x484_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d53e70_0) == 1160, "");

struct s_143d53e70_0;

uint64_t sub_143d53e70(struct s_143d53e70_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
