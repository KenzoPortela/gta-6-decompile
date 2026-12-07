#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145238ac0_35 s_140280e60_34
#define s_145238ac0_32 s_1403ab770_0
#define s_145238d90_0 s_1403ab770_0
#define s_145238ac0_33 s_140423560_37
#define s_145238ac0_34 s_1411e8160_34
#define s_145238ac0_36 s_140003340_34
#define s_145238ac0_38 s_1400065c0_32
#define s_145238ac0_39 s_140051d40_34
#define s_145238d90_1 s_14001b8c0_0

struct s_145238ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[19];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145238ac0_0) == 36, "");
struct s_145238ac0_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145238ac0_37) == 160, "");

struct s_145238ac0_0;
struct s_1403ab770_0;
struct s_14001b8c0_0;

int32_t sub_145238ab0(struct s_145238ac0_0 *a1);
int32_t sub_145238ac0(struct s_145238ac0_0 *a1);
void *sub_145238d70(uint32_t a1);
int8_t sub_145238d90(struct s_145238d90_0 *a1, struct s_145238d90_1 *a2);

#ifdef __cplusplus
}
#endif
