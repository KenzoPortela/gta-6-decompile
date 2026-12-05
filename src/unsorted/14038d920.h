#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038d930_0 {
    uint8_t _pad_0x0[134764];
    uint32_t f0x20e6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d930_0) == 134768, "");

struct s_14038d930_0;

int32_t sub_14038d920(void);
int32_t sub_14038d930(struct s_14038d930_0 *a1);

#ifdef __cplusplus
}
#endif
