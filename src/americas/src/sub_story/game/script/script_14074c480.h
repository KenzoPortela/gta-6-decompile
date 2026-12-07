#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074c480_32 s_140001550_32
#define s_14074c480_33 s_14002dab0_33
#define s_14074c480_34 s_140003a10_33
#define s_14074c480_36 s_140003a10_33
#define s_14074c480_37 s_140096f50_160
#define s_14074c480_38 s_140003a10_33
#define s_14074c480_39 s_140003a10_33
#define s_14074c480_40 s_1400095e0_35
#define s_14074c480_41 s_140003a10_33
#define s_14074c480_42 s_140003a10_33
#define s_14074c480_43 s_140003a10_33
#define s_14074c480_44 s_140003a10_33
#define s_14074c480_45 s_140003a10_33
#define s_14074c480_46 s_140038110_0
#define s_14074c480_47 s_140003a10_33
#define s_14074c480_48 s_140003a10_33
#define s_14074c480_49 s_140003a10_33
#define s_14074c480_53 s_140003a10_33

struct s_14074c480_0 {
    uint8_t _pad_0x0[1316];
    uint16_t f0x524_16;
    uint8_t _pad_0x526[2];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c480_0) == 1328, "");
struct s_14074c480_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c480_35) == 64, "");
struct s_14074c480_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c480_50) == 16, "");
struct s_14074c480_51 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c480_51) == 40, "");
struct s_14074c480_52 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[18];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c480_52) == 156, "");

struct s_14074c480_0;

void sub_14074c480(struct s_14074c480_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
