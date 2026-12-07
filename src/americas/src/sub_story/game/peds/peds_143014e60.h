#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143015040_33 s_140886360_36
#define s_143014e60_32 s_140001440_34
#define s_143014e60_33 s_140031a00_38
#define s_143015040_0 s_143014e60_33
#define s_143014f90_0 s_140886720_33
#define s_143015040_32 s_14005feb0_0
#define s_143015040_34 s_14005feb0_0
#define s_143015040_35 s_140001440_34
#define s_143015040_36 s_140001440_34

struct s_143014e60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014e60_34) == 26, "");
struct s_143014e60_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014e60_35) == 16, "");
struct s_143015040_2 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143015040_2) == 11, "");
#define s_143014e60_0 class_1463b7340
#define s_143015040_1 class_1463b7340

#define s_143014e60_0 class_1463b7340
struct class_1463b7340;
struct s_140886720_33;
struct s_140031a00_38;
#define s_143015040_1 class_1463b7340
struct class_1463b7340;
struct s_143015040_2;

int32_t sub_143014e60(struct s_143014e60_0 *a1);
void *sub_143014f90(struct s_143014f90_0 *a1, uint16_t a2, void *a3);
int32_t sub_143015040(struct s_143015040_0 *a1, struct s_143015040_1 *a2, struct s_143015040_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
