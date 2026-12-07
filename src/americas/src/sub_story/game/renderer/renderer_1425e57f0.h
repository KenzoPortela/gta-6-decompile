#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425e57f0_34 s_140148d10_103

struct s_1425e57f0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e57f0_32) == 208, "");
struct s_1425e57f0_33 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e57f0_33) == 408, "");

int8_t sub_1425e57f0(void);

#ifdef __cplusplus
}
#endif
