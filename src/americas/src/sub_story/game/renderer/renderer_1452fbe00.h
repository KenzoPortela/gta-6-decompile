#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452fbe00_1 s_140c39010_0
#define s_1452fbe00_32 s_140001550_32
#define s_1452fbe00_33 s_140003a10_33
#define s_1452fbe00_34 s_140003fc0_33
#define s_1452fbe00_35 s_140003a10_33

struct s_1452fbe00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fbe00_0) == 44, "");

struct s_1452fbe00_0;
struct s_140c39010_0;

struct s_1452fbe00_0 *sub_1452fbe00(struct s_1452fbe00_0 *a1, struct s_1452fbe00_1 *a2);

#ifdef __cplusplus
}
#endif
