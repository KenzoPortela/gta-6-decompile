#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145454950_1 s_140cac2c0_32

struct s_145454950_0 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[96];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145454950_0) == 1004, "");

struct s_145454950_0;
struct s_140cac2c0_32;

void *sub_145454950(struct s_145454950_0 *a1, struct s_145454950_1 *a2);

#ifdef __cplusplus
}
#endif
