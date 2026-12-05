#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400856c0_32 s_1400016d0_33
#define s_140085e10_0 s_1400016d0_33
#define s_140085ef0_0 s_1400016d0_33
#define s_1400856c0_34 s_140003340_34
#define s_140085ef0_32 s_1400262f0_0
#define s_140085ef0_33 s_1400019e0_34
#define s_140085ef0_34 s_140085e10_32
#define s_140128c60_0 s_1400016d0_33
#define s_14037d730_0 s_140086070_2
#define s_14037d730_1 s_1400016d0_33

struct s_1400856c0_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400856c0_33) == 56, "");
struct s_140085df0_32 {
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140085df0_32) == 456, "");
struct s_140085e10_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140085e10_32) == 74, "");
#define s_1400856c0_1 class_1462ea990

#define s_1400856c0_1 class_1462ea990
struct class_1462ea990;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140086070_2;
struct s_1400016d0_33;

float sub_1400856c0(uint64_t a1, struct s_1400856c0_1 *a2);
int32_t sub_140085df0(void *a1, uint32_t a2);
int32_t sub_140085e10(struct s_140085e10_0 *a1, uint32_t a2);
void sub_140085ec0(struct s_14037d730_0 *a1, struct s_14037d730_1 *a2, struct s_140128c60_0 *a3);
int32_t sub_140085ef0(struct s_140085ef0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
