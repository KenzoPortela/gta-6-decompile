#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a9ae10_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ae10_0) == 208, "");

struct class_1466a5a40;
struct s_140a9ae10_0;

void sub_140a9adf0(struct class_1466a5a40 *a1, struct s_140a9ae10_0 *a2, uint32_t a3);
void sub_140a9ae10(struct s_140a9ae10_0 *a1, uint32_t a2, struct class_1466a5a40 *a3);

#ifdef __cplusplus
}
#endif
