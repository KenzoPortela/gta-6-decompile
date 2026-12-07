#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a34b20_0 s_140007210_32
#define s_140a34b20_32 s_140040480_32
#define s_140a34b60_32 s_14001b020_1
#define s_140a34b60_34 s_1409d8df0_33

struct s_140a34b60_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34b60_33) == 1096, "");

struct s_140007210_32;

void sub_140a34b20(struct s_140a34b20_0 *a1);
void sub_140a34b60(void *a1);

#ifdef __cplusplus
}
#endif
