#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2f070_0 s_1400016d0_33
#define s_140d2f070_33 s_14000e2a0_37
#define s_140d2f070_35 s_1400b3140_34

struct s_140d2f070_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f070_32) == 4288, "");
struct s_140d2f070_34 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f070_34) == 4272, "");

struct s_1400016d0_33;

int32_t sub_140d2f070(struct s_140d2f070_0 *a1);

#ifdef __cplusplus
}
#endif
