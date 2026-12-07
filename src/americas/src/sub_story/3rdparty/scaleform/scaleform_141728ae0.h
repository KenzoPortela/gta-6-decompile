#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141728b40_32 s_14041fc70_0
#define s_141728b40_0 s_140e76630_0
#define s_141728af0_0 s_14000b810_32

struct s_141728ae0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728ae0_2) == 24, "");

struct s_14041fc70_0;
struct s_141728ae0_2;
struct s_14000b810_32;
struct s_140e76630_0;

void sub_141728ae0(uint64_t a1, uint64_t a2, struct s_141728ae0_2 *a3, struct s_14041fc70_0 *a4);
void sub_141728af0(struct s_141728af0_0 *a1, struct s_14041fc70_0 *a2);
void sub_141728b40(struct s_141728b40_0 *a1);

#ifdef __cplusplus
}
#endif
