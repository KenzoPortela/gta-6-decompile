#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457228d0_1 s_1400016d0_33
#define s_1457228d0_32 s_1400016d0_33
#define s_145722ac0_1 s_1400016d0_33
#define s_145722a60_0 s_1403e5eb0_0
#define s_145722ac0_36 s_140955050_32
#define s_145722ac0_40 s_140955050_32
#define s_145722ac0_37 s_1454d6310_32
#define s_145722ac0_41 s_1454d6310_32
#define s_145722a60_33 s_140003c30_33
#define s_145722ac0_35 s_141774260_35
#define s_145722ac0_39 s_141774260_35

struct s_145722a60_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145722a60_32) == 4232, "");
struct s_145722ac0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3680];
            uint32_t f0xe60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3683];
            uint8_t f0xe63_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145722ac0_32) == 3684, "");
struct s_145722ac0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145722ac0_33) == 192, "");
struct s_145722ac0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145722ac0_34) == 40, "");
struct s_145722ac0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145722ac0_38) == 40, "");
#define s_1457228d0_0 class_1463ca1c0
#define s_145722ac0_0 class_1463ca1c0

struct class_146517f10;
struct s_1400016d0_33;
struct s_1403e5eb0_0;
struct s_1400016d0_33;

void sub_1457228d0(struct class_146517f10 *a1, struct s_1457228d0_1 *a2);
void sub_1457229a0(struct class_146517f10 *a1, uint32_t a2);
int8_t sub_145722a60(struct s_145722a60_0 *a1);
int32_t sub_145722ac0(struct class_146517f10 *a1, struct s_145722ac0_1 *a2);

#ifdef __cplusplus
}
#endif
