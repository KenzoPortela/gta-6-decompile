#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145590570_32 s_140001550_32
#define s_145590570_33 s_140003a10_33
#define s_145590570_35 s_140003a10_33
#define s_145590570_36 s_140003a10_33
#define s_145590570_37 s_140003a10_33
#define s_145590570_38 s_140644b10_37
#define s_145590570_39 s_140003a10_33
#define s_145590570_40 s_140003a10_33
#define s_145590570_41 s_140003a10_33
#define s_145590570_42 s_140003a10_33
#define s_145590570_43 s_140003a10_33
#define s_145590570_44 s_140003a10_33
#define s_145590570_45 s_140003a10_33

struct s_145590570_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145590570_0) == 41, "");
struct s_145590570_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145590570_34) == 5240, "");

struct s_145590570_0;

void sub_145590570(struct s_145590570_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
