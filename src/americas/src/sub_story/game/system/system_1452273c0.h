#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452273e0_0 s_1401167c0_0
#define s_1452273e0_1 s_14019cdd0_32
#define s_1452273e0_33 s_1400095e0_35
#define s_1401167c0_0 s_140003fc0_0

struct s_1452273c0_1 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452273c0_1) == 696, "");
#define s_1452273e0_32 class_14633c140

struct class_1465ec0c0;
struct s_1452273c0_1;
struct s_140003fc0_0;
struct s_14019cdd0_32;

uint64_t sub_1452273e0(struct s_1452273e0_0 *a1, struct s_1452273e0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
