#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144557280_32 s_1402b8c50_32
#define s_1445574a0_0 s_1402b8c50_32
#define s_144557280_33 s_140014c20_0
#define s_1445574d0_1 s_14204d330_3
#define s_144557630_32 s_1400f62e0_34
#define s_1445576e0_32 s_1400f62e0_34

struct s_144557280_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144557280_0) == 232, "");

#define s_1402b8970_0 class_146631d80
struct class_146631d80;
struct s_144557280_0;
struct s_1402b8c50_32;
struct s_14204d330_3;

extern v128_t g_149e305b0;

void sub_144557280(struct s_144557280_0 *a1, void *a2, void *a3, void *a4);
void *sub_1445574a0(struct s_1445574a0_0 *a1);
void sub_1445574d0(void *a1, struct s_1445574d0_1 *a2, void *a3, void *a4);
void sub_144557600(struct s_1402b8970_0 *a1, void *a2, void *a3);
void sub_144557630(void *a1, void *a2);
uint64_t sub_1445576e0(struct s_1402b8970_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
