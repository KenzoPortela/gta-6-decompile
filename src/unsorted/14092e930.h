#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14092e950_0 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e950_0) == 370, "");

struct s_14092e950_0;

int32_t sub_14092e930(struct s_14092e950_0 *a1);
int32_t sub_14092e950(struct s_14092e950_0 *a1);

#ifdef __cplusplus
}
#endif
