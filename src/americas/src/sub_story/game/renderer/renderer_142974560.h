#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142974560_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974560_32) == 1096, "");
struct s_142974560_33 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974560_33) == 1328, "");

int32_t sub_142974560(void *a1);

#ifdef __cplusplus
}
#endif
