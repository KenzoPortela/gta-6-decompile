#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdf810_32 s_140001550_32
#define s_140cdf810_33 s_140003a10_33
#define s_140cdf810_34 s_14011b010_33
#define s_140cdf810_35 s_140003a10_33
#define s_140cdf810_36 s_140003a10_33
#define s_140cdf810_37 s_140003a10_33
#define s_1450f7570_16 s_140003fc0_33

struct s_140cdf750_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf750_2) == 24, "");
struct s_140cdf750_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf750_32) == 16, "");

struct class_14633a540;
struct s_140cdf750_2;
struct s_140003fc0_33;

struct s_1450f7570_16 *class_14633a570__vf3(uint64_t a1, uint64_t a2, struct s_140cdf750_2 *a3);
void sub_140cdf810(void *a1);

#ifdef __cplusplus
}
#endif
