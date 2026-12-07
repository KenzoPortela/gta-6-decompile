#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141924500_33 s_14001a900_38
#define s_141924500_34 s_140003340_34
#define s_141924500_36 s_140166af0_37
#define s_141924500_38 s_14001a900_38
#define s_141924500_39 s_1405d3ec0_32
#define s_141924500_40 s_14001a900_38
#define s_141924500_41 s_140003340_34
#define s_1454526b0_1 s_14002cd70_0

struct s_141924500_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924500_32) == 56, "");
struct s_141924500_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924500_35) == 56, "");
struct s_141924500_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924500_37) == 56, "");

struct s_14002cd70_0;

void sub_141924500(struct s_1454526b0_1 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
