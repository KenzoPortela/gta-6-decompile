#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14257e850_0 {
    uint8_t _pad_0x0[393628];
    union { uint32_t f0x6019c_32; float f0x6019c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e850_0) == 393632, "");

struct s_14257e850_0;

void sub_14257e850(struct s_14257e850_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
