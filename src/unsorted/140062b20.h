#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140062b20_0 {
    uint8_t _pad_0x0[288];
    uint16_t f0x120_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140062b20_0) == 290, "");

struct s_140062b20_0;

int64_t sub_140062b20(struct s_140062b20_0 *a1);

#ifdef __cplusplus
}
#endif
