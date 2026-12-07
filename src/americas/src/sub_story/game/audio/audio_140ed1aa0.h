#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed1aa0_36 s_140215660_0
#define s_140ed1ec0_0 s_140215660_0
#define s_140ed1aa0_35 s_140ca9500_1
#define s_140ed1ec0_3 s_140ca9500_1
#define s_140ed1ec0_2 s_140ca96f0_32
#define s_140ed1aa0_32 s_140001440_32
#define s_140ed1ec0_1 s_140ed1d50_0

struct s_140ed1aa0_33 {
    uint8_t _pad_0x0[20416];
    uint32_t f0x4fc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed1aa0_33) == 20420, "");
struct s_140ed1aa0_34 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[2];
    uint8_t f0x1c2_8;
    uint8_t _pad_0x1c3[1];
    uint8_t f0x1c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed1aa0_34) == 453, "");
struct s_140ed1d50_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed1d50_0) == 32, "");
struct s_140ed1df0_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed1df0_2) == 40, "");
struct s_140ed1df0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed1df0_32) == 24, "");
#define s_140ed1ff0_0 class_14633aab0
#define s_140ed1d80_0 class_1465c4800

struct class_1465c4800;
#define s_14046a8c0_3 class_14667eb80
struct class_14667eb80;
struct s_140ed1d50_0;
struct s_140ed1df0_2;
struct s_140215660_0;
struct s_140ed1d50_0;
struct s_140ca96f0_32;
struct s_140ca9500_1;
#define s_140ed1ff0_0 class_14633aab0
struct class_14633aab0;
struct s_142bc96e0_0;
struct s_142bc96e0_1;

void sub_140ed1d30(struct s_142bc96e0_0 *a1, struct s_142bc96e0_1 *a2);
uint64_t sub_140ed1d50(struct s_140ed1d50_0 *a1);
void sub_140ed1d80(struct class_1465c4800 *a1, void *a2);
void sub_140ed1df0(void *a1, uint8_t a2, struct s_140ed1df0_2 *a3);
int32_t sub_140ed1e90(void *a1, uint8_t a2, uint32_t a3);
void sub_140ed1ec0(struct s_140ed1ec0_0 *a1, struct s_140ed1ec0_1 *a2, struct s_140ed1ec0_2 *a3, struct s_140ed1ec0_3 *a4, uint32_t a5);
void sub_140ed1f90(struct s_140ed1ff0_0 *a1, uint32_t a2, uint8_t a3);
void sub_140ed1ff0(struct s_140ed1ff0_0 *a1, uint32_t a2, struct s_14046a8c0_3 *a3);
int8_t sub_140ed2010(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
