#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031ed20_32 s_140164480_33

struct s_14031ed20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[576];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ed20_0) == 592, "");

struct s_14031ed20_0;

void sub_14031ed20(struct s_14031ed20_0 *a1);

#ifdef __cplusplus
}
#endif
