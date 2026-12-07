#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452fbec0_0 s_1437e7dc0_0
#define s_1452fbec0_1 s_141e2aca0_0
#define s_1452fbec0_32 s_140001550_32
#define s_1452fbec0_33 s_140003a10_33
#define s_1452fbec0_35 s_140003a10_33
#define s_1452fbec0_36 s_140003a10_33
#define s_1452fbec0_37 s_140003a10_33
#define s_1452fbec0_38 s_140003a10_33
#define s_1452fbec0_39 s_140003a10_33
#define s_1452fbec0_40 s_140003a10_33

struct s_1452fbec0_34 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fbec0_34) == 328, "");

struct s_1437e7dc0_0;
struct s_141e2aca0_0;

void sub_1452fbec0(struct s_1452fbec0_0 *a1, struct s_1452fbec0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
