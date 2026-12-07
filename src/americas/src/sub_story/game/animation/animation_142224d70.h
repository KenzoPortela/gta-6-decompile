#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142224db0_32 s_140001550_33
#define s_1403b65a0_0 s_14023da70_0

struct s_142224e00_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142224e00_32) == 48, "");

struct class_1462fe9e8;
struct s_14023da70_0;
struct s_141f67f30_2;

void sub_142224d70(struct s_1403b65a0_0 *a1, void *a2, uint32_t a3, struct s_141f67f30_2 *a4, uint64_t a5);
void sub_142224db0(void *a1, void *a2, uint32_t a3, struct s_141f67f30_2 *a4, uint64_t a5);
void sub_142224e00(void *a1, void *a2, struct class_1462fe9e8 *a3);

#ifdef __cplusplus
}
#endif
