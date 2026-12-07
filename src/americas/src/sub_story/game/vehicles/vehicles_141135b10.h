#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141135be0_1 s_1407b3230_0
#define s_141135be0_32 s_140001550_32
#define s_141135be0_33 s_140003a10_33
#define s_141135be0_34 s_140003fc0_33

struct s_141135be0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135be0_0) == 56, "");
#define s_141135b40_1 class_1465b24b0

struct class_1465b24b0;
struct s_141135be0_0;
struct s_1407b3230_0;

struct s_141135be0_0 *sub_141135be0(struct s_141135be0_0 *a1, struct s_141135be0_1 *a2);

#ifdef __cplusplus
}
#endif
