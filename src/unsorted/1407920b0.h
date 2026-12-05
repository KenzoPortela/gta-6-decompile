#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140792150_2 {
    uint8_t _pad_0x0[1840];
    uint16_t f0x730_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792150_2) == 1842, "");

struct s_140792150_2;

int32_t sub_1407920b0(void *a1, void *a2, struct s_140792150_2 *a3, void *a4);
int32_t sub_140792100(void *a1, void *a2, struct s_140792150_2 *a3, void *a4);
int32_t sub_140792150(void *a1, void *a2, struct s_140792150_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
