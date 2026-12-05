#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47e00_0 s_140001440_32

struct s_140d47e90_0 {
    uint8_t _pad_0x0[1193];
    uint8_t f0x4a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47e90_0) == 1194, "");

#define s_14015dfe0_0 class_146535860
struct class_146535860;
struct s_140001440_32;
struct s_140d47e90_0;

void sub_140d47e00(struct s_140d47e00_0 *a1);
void sub_140d47e90(struct s_140d47e90_0 *a1);
void sub_140d47eb0(struct s_14015dfe0_0 *a1);

#ifdef __cplusplus
}
#endif
