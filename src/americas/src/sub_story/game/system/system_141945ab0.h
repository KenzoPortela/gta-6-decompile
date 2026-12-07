#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141945ab0_32 s_14005d3e0_43

struct s_141945b40_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[32];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945b40_0) == 224, "");
#define s_141945b60_0 class_146333ee0

struct class_146333ee0;
struct s_141945b40_0;

void sub_141945b40(struct s_141945b40_0 *a1);
void sub_141945b60(struct class_146333ee0 *a1);

#ifdef __cplusplus
}
#endif
