#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d764b0_0 s_1400016d0_33
#define s_140d76530_0 s_1401180c0_34

struct s_140d764b0_32 {
    uint8_t _pad_0x0[5356];
    uint32_t f0x14ec_32;
    uint32_t f0x14f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d764b0_32) == 5364, "");

struct s_1400016d0_33;
struct s_1401180c0_34;

void sub_140d764b0(struct s_140d764b0_0 *a1, struct s_140d76530_0 *a2);
void *sub_140d76530(struct s_140d76530_0 *a1);

#ifdef __cplusplus
}
#endif
