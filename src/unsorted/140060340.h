#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140060340_0 s_140006c10_32

struct s_140060340_1 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140060340_1) == 60, "");

struct s_140006c10_32;
struct s_140060340_1;

void sub_140060340(struct s_140060340_0 *a1, struct s_140060340_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
