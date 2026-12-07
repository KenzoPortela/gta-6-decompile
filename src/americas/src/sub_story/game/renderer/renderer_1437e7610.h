#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e7610_0 s_14002ca80_1
#define s_1437e7610_33 s_14002cd70_36
#define s_1437e7610_32 s_1406d9590_34
#define s_1437e7610_1 s_140005030_32
#define s_1437e7610_34 s_1401506a0_32
#define s_1437e7610_35 s_140049890_33
#define s_1437e7610_36 s_140049890_34
#define s_1437e7850_32 s_1402150f0_33
#define s_1437e7850_34 s_140003a10_33

struct s_1437e7850_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e7850_33) == 72, "");

struct s_14002ca80_1;
struct s_140005030_32;

uint64_t sub_1437e7610(struct s_1437e7610_0 *a1, struct s_1437e7610_1 *a2);
void sub_1437e7850(void);
uint64_t sub_1437e7b70(void *a1);

#ifdef __cplusplus
}
#endif
