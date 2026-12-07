#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f3a10_32 s_1407f8fb0_32
#define s_1413f3a10_33 s_140002c80_32
#define s_1413f3a10_34 s_1413f3a10_33
#define s_1413f3c20_0 s_1413f3a10_33
#define s_1413f3ad0_0 s_140150f90_33
#define s_1413f3bf0_0 s_14139a330_40
#define s_1413f3c60_32 s_140001550_32
#define s_1413f3c60_33 s_140040120_33
#define s_1413f3c60_34 s_140003a10_33
#define s_1413f3c60_35 s_1404298d0_33

struct s_1413f38f0_0 {
    uint8_t _pad_0x0[81636];
    uint32_t f0x13ee4_32;
    uint64_t f0x13ee8_64;
    uint8_t _pad_0x13ef0[400];
    uint32_t f0x14080_32;
    uint32_t f0x14084_32;
    uint64_t f0x14088_64;
    uint8_t _pad_0x14090[1544];
    uint8_t f0x14698_8;
    uint8_t f0x14699_8;
    uint8_t f0x1469a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f38f0_0) == 83611, "");
struct s_1413f3c60_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3c60_1) == 56, "");

struct s_1413f38f0_0;
struct s_140150f90_33;
struct s_14139a330_40;
struct s_140002c80_32;
struct s_1413f3c60_1;

void sub_1413f38f0(struct s_1413f38f0_0 *a1);
void sub_1413f3a10(void *a1, uint32_t a2);
int8_t sub_1413f3ad0(struct s_1413f3ad0_0 *a1);
int8_t sub_1413f3b20(void *a1, uint32_t a2);
void sub_1413f3b30(void *a1, struct s_1413f3c20_0 *a2, uint32_t a3);
struct s_1413f3bf0_0 *sub_1413f3bf0(struct s_1413f3bf0_0 *a1);
void sub_1413f3c20(struct s_1413f3c20_0 *a1, void *a2, void *a3);
void sub_1413f3c60(void *a1, struct s_1413f3c60_1 *a2);

#ifdef __cplusplus
}
#endif
