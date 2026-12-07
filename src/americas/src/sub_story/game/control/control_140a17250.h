#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a17250_32 s_140001550_32
#define s_140a17250_33 s_140003a10_33
#define s_140a17250_34 s_14011b010_33
#define s_140a17250_35 s_140003a10_33
#define s_140a17250_36 s_140003a10_33
#define s_140a17250_37 s_140003a10_33

struct s_140a17390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17390_0) == 18, "");

struct s_140a17390_0;

void sub_140a17250(void *a1);
void sub_140a17380(struct s_140a17390_0 *a1, void *a2);
struct s_140a17390_0 *sub_140a17390(struct s_140a17390_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
