#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143af9230_33 s_14002ca80_1
#define s_143af9230_32 s_14002cd70_0
#define s_143af9230_35 s_140166af0_37
#define s_143af9230_37 s_14001a900_38
#define s_143af9230_38 s_14002cc50_32
#define s_143af9230_40 s_140166af0_37
#define s_143af9230_42 s_14001a900_38
#define s_143af9230_43 s_140b22650_33
#define s_143af9230_44 s_14001a900_38
#define s_143af9230_45 s_140003340_34
#define s_143af9230_46 s_14001a900_38
#define s_143af9230_47 s_140003340_34
#define s_143af9230_48 s_140003340_34

struct s_143af9230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[600];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[154];
    uint8_t f0x306_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af9230_0) == 775, "");
struct s_143af9230_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af9230_34) == 56, "");
struct s_143af9230_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af9230_36) == 56, "");
struct s_143af9230_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af9230_39) == 56, "");
struct s_143af9230_41 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af9230_41) == 56, "");

struct s_143af9230_0;

void sub_143af9230(struct s_143af9230_0 *a1);

#ifdef __cplusplus
}
#endif
