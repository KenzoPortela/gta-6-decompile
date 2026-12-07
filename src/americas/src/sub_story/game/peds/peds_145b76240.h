#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b76260_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[35];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b76260_0) == 56, "");

struct s_145b76260_0;

void sub_145b76240(void);
void sub_145b76260(struct s_145b76260_0 *a1);

#ifdef __cplusplus
}
#endif
