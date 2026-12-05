#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038d090_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d090_0) == 40, "");

struct s_14038d090_0;

int32_t sub_14038d060(struct s_14038d090_0 *a1);
int8_t sub_14038d090(struct s_14038d090_0 *a1);

#ifdef __cplusplus
}
#endif
