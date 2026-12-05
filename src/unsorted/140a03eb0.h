#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a03eb0_1 s_140080e00_33

struct s_140a03eb0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a03eb0_0) == 60, "");

struct s_140a03eb0_0;
struct s_140080e00_33;

void sub_140a03eb0(struct s_140a03eb0_0 *a1, struct s_140a03eb0_1 *a2);

#ifdef __cplusplus
}
#endif
