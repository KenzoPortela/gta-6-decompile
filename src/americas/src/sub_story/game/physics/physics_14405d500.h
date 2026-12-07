#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14405d640_32 s_1404e0fb0_0
#define s_14405d500_34 s_14080e5f0_0
#define s_14405d640_0 s_14080e5f0_0
#define s_14405d780_0 s_14080e5f0_0
#define s_14405d500_32 s_140001550_32
#define s_14405d500_35 s_140003a10_33
#define s_14405d500_36 s_140003fc0_33
#define s_14405d5f0_32 s_140001550_32
#define s_14405d5f0_33 s_140003340_34
#define s_14405d780_1 s_14405d640_1
#define s_14405d780_32 s_140001550_32
#define s_14405d780_33 s_140003fc0_33
#define s_14405d780_34 s_140003a10_33
#define s_14405d780_35 s_140003a10_33
#define s_140115800_0 s_1400f2190_33

struct s_14405d500_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405d500_33) == 16, "");
struct s_14405d5f0_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405d5f0_34) == 4704, "");
struct s_14405d640_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405d640_1) == 20, "");

struct class_14659e690;
struct s_1400f2190_33;
struct s_14080e5f0_0;
struct s_14405d640_1;
struct s_14080e5f0_0;
struct s_14405d640_1;

void sub_14405d5f0(struct s_140115800_0 *a1, void *a2, void *a3);
void sub_14405d640(struct s_14405d640_0 *a1, struct s_14405d640_1 *a2);
int8_t sub_14405d780(struct s_14405d780_0 *a1, struct s_14405d780_1 *a2);

#ifdef __cplusplus
}
#endif
