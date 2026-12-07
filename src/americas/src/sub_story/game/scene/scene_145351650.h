#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145351650_33 s_140007c20_0
#define s_145351650_38 s_14002ca80_1
#define s_145351650_32 s_140001550_32
#define s_145351650_34 s_140003a10_33
#define s_145351650_35 s_1402e0b20_34
#define s_145351650_36 s_140003a10_33
#define s_145351650_37 s_140003a10_33
#define s_145351650_39 s_140003a10_33
#define s_145351650_40 s_140003a10_33

struct s_145351650_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145351650_0) == 33, "");
#define s_145351650_1 class_146208640

struct s_145351650_0;
#define s_145351650_1 class_146208640
struct class_146208640;

struct s_145351650_0 *sub_145351650(struct s_145351650_0 *a1, struct s_145351650_1 *a2);

#ifdef __cplusplus
}
#endif
