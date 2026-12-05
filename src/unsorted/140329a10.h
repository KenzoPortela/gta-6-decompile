#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140329a10_0 s_14002d460_32

struct s_140329a10_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329a10_1) == 72, "");
struct s_140329a10_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329a10_32) == 88, "");
struct s_140329a50_0 {
    uint8_t _pad_0x0[1155];
    uint8_t f0x483_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329a50_0) == 1156, "");

struct s_14002d460_32;
struct s_140329a10_1;
struct s_140329a50_0;

void sub_140329a10(struct s_140329a10_0 *a1, struct s_140329a10_1 *a2, uint32_t a3);
int8_t sub_140329a50(struct s_140329a50_0 *a1);

#ifdef __cplusplus
}
#endif
