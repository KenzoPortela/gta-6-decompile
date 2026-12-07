#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141362d70_33 s_140007c20_0
#define s_141362d70_38 s_140007c20_0
#define s_141363250_0 s_140007c20_0
#define s_141363250_32 s_140007c20_0
#define s_141363380_0 s_140007c20_0
#define s_141363680_0 s_140007c20_0
#define s_141362d70_34 s_14002ca80_1
#define s_141363680_35 s_14002ca80_1
#define s_141363310_1 s_14002cd70_0
#define s_141363680_34 s_14002cd70_0
#define s_141363680_32 s_14002eb40_35
#define s_141363680_33 s_14002eb40_35
#define s_141363680_36 s_14107e2e0_77
#define s_141362d70_32 s_140001550_32
#define s_141362d70_35 s_140003a10_33
#define s_141362d70_36 s_140003fc0_33
#define s_141362d70_37 s_140003a10_33
#define s_141363410_0 s_14000bb80_33
#define s_141363500_32 s_1400fabc0_32
#define s_141363500_33 s_1402dc000_32
#define s_1413635c0_32 s_1400e7bc0_33
#define s_1413635c0_33 s_140f470c0_32
#define s_141363680_37 s_140003730_35

struct s_141363310_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[264];
            uint64_t f0x108_64;
            uint16_t f0x110_16;
            uint8_t _pad_0x112[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363310_0) == 276, "");
struct s_141363310_32 {
    uint8_t _pad_0x0[318];
    uint16_t f0x13e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363310_32) == 320, "");
struct s_141363680_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363680_38) == 16, "");
#define s_141362d70_0 class_146208640

struct class_146208640;
struct class_146535930;
struct class_1465431d0;
struct class_1466228f0;
#define s_141362d70_0 class_146208640
struct class_146208640;
struct s_140007c20_0;
struct s_14002cd70_0;
struct s_140007c20_0;
struct s_14000bb80_33;
struct s_140007c20_0;

uint64_t sub_141362d70(struct s_141362d70_0 *a1, uint64_t a2);
uint64_t sub_141363250(struct s_141363250_0 *a1);
void sub_1413632e0(uint32_t a1, void *a2);
void sub_141363380(struct s_141363380_0 *a1);
void sub_141363410(struct s_141363410_0 *a1, void *a2);
void sub_141363470(uint32_t a1, void *a2, void *a3);
void sub_141363680(struct s_141363680_0 *a1);

#ifdef __cplusplus
}
#endif
