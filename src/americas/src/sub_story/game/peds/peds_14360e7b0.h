#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360e7b0_1 s_1400095e0_32
#define s_14360e830_32 s_140003730_35
#define s_14360e830_33 s_1402018a0_1
#define s_14360e870_32 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

struct s_14360e830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360e830_0) == 24, "");

#define s_14025cea0_0 class_14633aab0
struct class_14633aab0;
struct s_1400095e0_32;
struct s_14360e830_0;
struct s_140214df0_32;

void sub_14360e7b0(uint64_t a1, struct s_14360e7b0_1 *a2, void *a3);
void sub_14360e820(struct s_14360e830_0 *a1, void *a2);
void sub_14360e830(struct s_14360e830_0 *a1, void *a2);
int32_t sub_14360e870(struct s_144db7a60_0 *a1);
void sub_14360e8b0(uint32_t a1, struct s_14025cea0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
