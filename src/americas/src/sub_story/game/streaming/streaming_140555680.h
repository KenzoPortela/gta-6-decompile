#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140555680_32 s_140001550_32
#define s_140555680_33 s_140003a10_33
#define s_140555680_34 s_14011b010_33
#define s_140555680_35 s_140003a10_33
#define s_140555680_36 s_140003a10_33
#define s_140555680_37 s_140003a10_33

struct s_1405557c0_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405557c0_0) == 20, "");

struct s_1405557c0_0;

void sub_140555680(void *a1);
void sub_1405557b0(struct s_1405557c0_0 *a1);
struct s_1405557c0_0 *sub_1405557c0(struct s_1405557c0_0 *a1);

#ifdef __cplusplus
}
#endif
