#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c1e20_42 s_140007c20_0
#define s_1406c1e20_33 s_1401e42b0_44
#define s_1406c1e20_32 s_140001550_32
#define s_1406c1e20_34 s_1400095a0_32
#define s_1406c1e20_37 s_140039400_35
#define s_1406c1e20_38 s_1403e5690_33
#define s_1406c1e20_39 s_140003a10_33
#define s_1406c1e20_40 s_1403757a0_34
#define s_1406c1e20_41 s_140003a10_33
#define s_1406c1e20_44 s_140003a10_33
#define s_1406c1e20_45 s_140003a10_33

struct s_1406c1e20_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c1e20_35) == 16, "");
struct s_1406c1e20_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c1e20_36) == 40, "");
struct s_1406c1e20_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c1e20_43) == 176, "");
#define s_1406c1e20_0 class_14667ad00

#define s_1406c1e20_0 class_14667ad00
struct class_14667ad00;

void sub_1406c1e20(struct s_1406c1e20_0 *a1);

#ifdef __cplusplus
}
#endif
