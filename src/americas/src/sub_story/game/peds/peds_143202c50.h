#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143202c50_0 s_1400016d0_33
#define s_143202c50_2 s_141b80e20_32
#define s_143202c50_36 s_1400b2cf0_33
#define s_140066b50_0 s_14004d4a0_0
#define s_141b80e20_32 s_140001550_33

struct s_143202c50_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143202c50_32) == 144, "");
struct s_143202c50_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143202c50_33) == 40, "");
struct s_143202c50_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143202c50_34) == 48, "");
struct s_143202c50_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143202c50_35) == 24, "");

struct s_14004d4a0_0;
struct s_1400016d0_33;
struct s_140001550_33;

int8_t sub_143202c50(struct s_143202c50_0 *a1, void *a2, struct s_143202c50_2 *a3, struct s_140066b50_0 *a4);
int8_t sub_143202de0(void *a1);

#ifdef __cplusplus
}
#endif
