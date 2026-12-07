#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c68300_0 s_140094bc0_1

struct s_140c682e0_0 {
    uint8_t _pad_0x0[1572];
    uint32_t f0x624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c682e0_0) == 1576, "");

struct s_140c682e0_0;
struct s_140094bc0_1;

void sub_140c682e0(struct s_140c682e0_0 *a1, void *a2, int32_t a3);
void sub_140c68300(struct s_140c68300_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
