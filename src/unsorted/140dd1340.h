#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd1340_3 s_140dcfda0_33
#define s_140dd1340_32 s_14000c2f0_32

struct s_140dd1340_1 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
    uint8_t _pad_0x1f2[42];
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1340_1) == 548, "");

struct s_140dd1340_1;
struct s_140dcfda0_33;

void sub_140dd1340(void *a1, struct s_140dd1340_1 *a2, uint8_t a3, struct s_140dd1340_3 *a4);

#ifdef __cplusplus
}
#endif
