#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d60ae0_3 s_1407c2e40_1
#define s_140d60ae0_33 s_1400535c0_34
#define s_140d60b70_0 s_140007340_32
#define s_140d60b80_0 s_14004d0b0_0
#define s_140d60b90_0 s_14000bb40_32

struct s_140d60ae0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60ae0_32) == 24, "");

struct s_1407c2e40_1;
struct s_140007340_32;
struct s_14004d0b0_0;
struct s_14000bb40_32;

__regs_t sub_140d60ae0(void *a1, uint32_t a2, uint32_t a3, struct s_140d60ae0_3 *a4);
void sub_140d60b70(struct s_140d60b70_0 *a1);
void sub_140d60b80(struct s_140d60b80_0 *a1);
void sub_140d60b90(struct s_140d60b90_0 *a1);

#ifdef __cplusplus
}
#endif
