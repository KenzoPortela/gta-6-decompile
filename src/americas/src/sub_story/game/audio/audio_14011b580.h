#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011b580_1 s_140075fa0_2
#define s_14011b580_32 s_140014c20_0
#define s_14011b580_33 s_140001550_33
#define s_14011b580_34 s_140001140_32
#define s_14011b580_36 s_140001140_32
#define s_14011b580_37 s_14011b580_35

struct s_14011b580_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011b580_2) == 28, "");
struct s_14011b580_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011b580_35) == 40, "");

struct s_140075fa0_2;
struct s_14011b580_2;

void sub_14011b580(void *a1, struct s_14011b580_1 *a2, struct s_14011b580_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
