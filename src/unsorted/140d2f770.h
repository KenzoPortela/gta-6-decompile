#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2f770_0 s_140bcd900_32
#define s_140d2f770_1 s_1401eaa10_34
#define s_140d2f770_2 s_1400065c0_32
#define s_140d2f770_32 s_140001550_32
#define s_140d2f770_33 s_140003a10_33
#define s_140d2f770_34 s_14000a6e0_32
#define s_140d2f770_35 s_140003c30_33
#define s_140d2f770_36 s_140231120_88
#define s_140d2f770_39 s_14002eb40_36
#define s_140d2f770_41 s_14002eb40_36
#define s_140bcd900_32 s_140001440_32

struct s_140d2f770_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f770_37) == 152, "");
struct s_140d2f770_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f770_38) == 40, "");
struct s_140d2f770_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f770_40) == 40, "");

struct s_140001440_32;
struct s_1401eaa10_34;
struct s_1400065c0_32;

int8_t sub_140d2f770(struct s_140d2f770_0 *a1, struct s_140d2f770_1 *a2, struct s_140d2f770_2 *a3, void *a4);
int32_t sub_140d2fa80(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
