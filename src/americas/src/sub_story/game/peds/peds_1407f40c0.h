#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f40c0_33 s_1400016d0_33
#define s_1407f4500_35 s_1400016d0_33
#define s_1407f40c0_0 s_140030170_0
#define s_1407f4410_0 s_140030170_0
#define s_1407f4500_0 s_140030170_0
#define s_1407f4500_41 s_140030e40_0
#define s_1407f4410_32 s_14026bba0_0
#define s_1407f4500_37 s_14026bba0_0
#define s_1407f40c0_32 s_140001550_32
#define s_1407f40c0_34 s_140003a10_33
#define s_1407f40c0_35 s_140003a10_33
#define s_1407f40c0_36 s_140003a10_33
#define s_1407f40c0_37 s_140003a10_33
#define s_1407f4410_2 s_140049ac0_43
#define s_1407f4500_32 s_140001550_32
#define s_1407f4500_33 s_140003a10_33
#define s_1407f4500_34 s_140003fc0_33
#define s_1407f4500_38 s_140001440_32
#define s_1407f4500_39 s_140003340_34
#define s_1407f4500_40 s_140007340_32
#define s_1407f4800_32 s_1402a4600_36
#define s_1407f4b30_0 s_140001550_33
#define s_140066b50_0 s_14004d4a0_0
#define s_14013fb30_0 s_14004d4a0_0
#define s_1402648b0_0 s_14004d4a0_0
#define s_144fb8210_0 s_140030e40_0

struct s_1407f4500_36 {
    uint8_t _pad_0x0[8144];
    uint64_t f0x1fd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4500_36) == 8152, "");
struct s_1407f4800_33 {
    uint8_t _pad_0x0[2194];
    uint8_t f0x892_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4800_33) == 2195, "");
struct s_1407f4850_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4850_0) == 16, "");
struct s_1407f4b30_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[15];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4b30_1) == 32, "");
struct s_1407f4b30_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4b30_32) == 24, "");

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_140030170_0;
struct s_140030170_0;
struct s_140049ac0_43;
struct s_140030170_0;
struct s_1407f4850_0;
struct s_140001550_33;
struct s_1407f4b30_1;
struct s_140030e40_0;

extern const uint8_t g_1463d58e0[];

void sub_1407f40c0(struct s_1407f40c0_0 *a1);
void *sub_1407f4380(uint64_t a1, uint32_t a2);
int32_t sub_1407f43a0(uint32_t a1, struct s_1402648b0_0 *a2);
int8_t sub_1407f43c0(struct s_14013fb30_0 *a1);
int32_t sub_1407f4410(struct s_1407f4410_0 *a1, void *a2, struct s_1407f4410_2 *a3, struct s_140066b50_0 *a4);
void sub_1407f4500(struct s_1407f4500_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9);
int8_t sub_1407f4800(uint32_t a1);
uint64_t sub_1407f4850(struct s_1407f4850_0 *a1, void *a2, uint128_t a3, struct s_144fb8210_0 *a4, uint64_t a5, uint8_t a6);
void sub_1407f4b30(struct s_1407f4b30_0 *a1, struct s_1407f4b30_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
