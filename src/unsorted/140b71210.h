#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b71210_1 s_1400016d0_33
#define s_140b71210_32 s_140001550_32
#define s_140b71210_33 s_140003a10_33
#define s_140b71210_34 s_140003a10_33
#define s_140b71210_35 s_140003a10_33
#define s_140b71210_36 s_140003a10_33
#define s_140b71210_37 s_140003a10_33
#define s_140b71210_38 s_140003a10_33
#define s_140b71210_39 s_140003a10_33
#define s_140b71210_40 s_140003a10_33
#define s_140b71210_41 s_140003a10_33

struct s_140b71210_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71210_0) == 16, "");

struct s_140b71210_0;
struct s_1400016d0_33;

void sub_140b71210(struct s_140b71210_0 *a1, struct s_140b71210_1 *a2);

#ifdef __cplusplus
}
#endif
