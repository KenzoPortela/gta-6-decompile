#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bdd2a0_2 s_1404ea0d0_0
#define s_140bdd040_32 s_140626830_32
#define s_140bdd2a0_1 s_140626830_32
#define s_140bdd200_33 s_1409d8df0_33
#define s_140bdd2a0_33 s_1400262f0_0
#define s_140bdd2a0_35 s_1401a3360_32

struct s_140bdd040_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd040_33) == 7864, "");
struct s_140bdd040_34 {
    uint8_t _pad_0x0[964];
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd040_34) == 972, "");
struct s_140bdd200_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd200_32) == 1096, "");
struct s_140bdd250_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd250_32) == 1096, "");
struct s_140bdd250_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd250_33) == 160, "");
struct s_140bdd2a0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd2a0_32) == 162, "");
struct s_140bdd2a0_34 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
    uint8_t _pad_0x650[4];
    uint32_t f0x654_32;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd2a0_34) == 1632, "");
#define s_140bdd2a0_0 class_1465cf120

struct class_1465cf120;
struct s_140626830_32;
struct s_1404ea0d0_0;

extern uint32_t g_149fefa2c;
extern uint32_t g_149fefa30;

void sub_140bdd200(void *a1);
int32_t sub_140bdd250(void *a1);
void sub_140bdd2a0(struct class_1465cf120 *a1, struct s_140bdd2a0_1 *a2, struct s_140bdd2a0_2 *a3);

#ifdef __cplusplus
}
#endif
