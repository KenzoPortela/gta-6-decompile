#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f99700_1 s_1400bf480_34
#define s_140f99700_32 s_140073030_34
#define s_140f99700_33 s_1400682f0_33

struct s_140f99700_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f99700_0) == 44, "");

struct s_140f99700_0;
struct s_1400bf480_34;

void sub_140f996b0(struct s_140f99700_1 *a1);
void sub_140f99700(struct s_140f99700_0 *a1, struct s_140f99700_1 *a2);

#ifdef __cplusplus
}
#endif
