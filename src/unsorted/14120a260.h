#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14120a260_32 s_1401aded0_32
#define s_14120a260_35 s_1401a2ec0_34

struct s_14120a260_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a260_33) == 208, "");
struct s_14120a260_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[320];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a260_34) == 368, "");
#define s_14120a260_0 class_146528800

#define s_14120a260_0 class_146528800
struct class_146528800;

void sub_14120a260(struct s_14120a260_0 *a1);

#ifdef __cplusplus
}
#endif
