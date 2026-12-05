#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7e7e0_1 s_1400016d0_33

struct s_140a7e7e0_0 {
    uint8_t _pad_0x0[14478];
    uint8_t f0x388e_8;
    uint8_t f0x388f_8;
    uint8_t f0x3890_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e7e0_0) == 14481, "");

struct s_140a7e7e0_0;
struct s_1400016d0_33;

int8_t sub_140a7e7e0(struct s_140a7e7e0_0 *a1, struct s_140a7e7e0_1 *a2, void *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
