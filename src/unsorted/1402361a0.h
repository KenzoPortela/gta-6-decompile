#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402361a0_33 s_14002cd70_0
#define s_1402361a0_35 s_14002eb40_47
#define s_1402361a0_0 s_1401e3d40_0
#define s_1402361a0_32 s_140001550_32
#define s_1402361a0_34 s_14002dab0_33
#define s_1402361a0_36 s_140003a10_33
#define s_1402361a0_37 s_140003a10_33
#define s_1402361a0_38 s_140003a10_33
#define s_1402361a0_39 s_1400095e0_35
#define s_1402361a0_42 s_140003a10_33
#define s_1402361a0_43 s_140003a10_33

struct s_1402361a0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402361a0_40) == 64, "");
struct s_1402361a0_41 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402361a0_41) == 176, "");

struct s_1401e3d40_0;

void sub_1402361a0(struct s_1402361a0_0 *a1);

#ifdef __cplusplus
}
#endif
