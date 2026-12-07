#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140100720_1 s_1400016d0_33
#define s_140100720_33 s_140036d30_32

struct s_140100720_32 {
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100720_32) == 772, "");

struct s_1400016d0_33;

int32_t sub_140100720(void *a1, struct s_140100720_1 *a2);

#ifdef __cplusplus
}
#endif
