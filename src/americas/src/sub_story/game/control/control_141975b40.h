#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141975ba0_32 s_140551590_0
#define s_141975b40_1 s_1403b6c00_1
#define s_141975b50_32 s_14003a110_32
#define s_141975ba0_33 s_140001440_34
#define s_1418d1ff0_1 s_1400016d0_33
#define s_144d9e2f0_0 s_1400525e0_35

struct s_141975b50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[552];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975b50_0) == 600, "");
#define s_141975ba0_0 class_1463c0918

struct s_1400016d0_33;
struct s_1403b6c00_1;
struct s_141975b50_0;
#define s_141975ba0_0 class_1463c0918
struct class_1463c0918;
struct s_1400525e0_35;

void sub_141975b40(struct s_141975b50_0 *a1, struct s_141975b40_1 *a2);
void sub_141975b50(struct s_141975b50_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3);
void sub_141975ba0(struct s_141975ba0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3, struct s_1418d1ff0_1 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
