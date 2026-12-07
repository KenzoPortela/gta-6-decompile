#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6e890_32 s_140001550_32

struct s_141f6e890_33 {
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64;
    uint8_t _pad_0x620[160];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6e890_33) == 1736, "");

int32_t sub_141f6e890(void);

#ifdef __cplusplus
}
#endif
