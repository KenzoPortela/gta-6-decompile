#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144febc20_34 s_1400d0610_32
#define s_144feca00_0 s_1400d0610_32
#define s_144fec260_34 s_14010e720_1
#define s_144feb6a0_2 s_14443dcb0_2
#define s_144feca00_2 s_14443dcb0_2
#define s_144fecc60_3 s_14443dcb0_2
#define s_144fed6a0_2 s_14443dcb0_2
#define s_144fedba0_1 s_14443dcb0_2
#define s_144fec260_0 s_144feb6a0_0
#define s_144fee0f0_1 s_144feb6a0_0
#define s_144feb6a0_3 s_140055dd0_32
#define s_144feb6a0_32 s_14052b870_35
#define s_144fec260_35 s_144feb6a0_32
#define s_144febac0_2 s_1407815e0_42
#define s_144febb90_3 s_14005bce0_47
#define s_144febb90_33 s_140040480_32
#define s_144febc20_32 s_14010f240_34
#define s_144fec260_33 s_14000b810_32
#define s_144fee0f0_2 s_1400aee10_36
#define s_144fee0f0_3 s_1408f5b50_3
#define s_144fee320_32 s_140c60ff0_41

struct s_144feb6a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1072];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[24];
    union { uint32_t f0x488_32; float f0x488_f32; };
    uint8_t _pad_0x48c[1];
    uint8_t f0x48d_8;
    uint8_t _pad_0x48e[1];
    uint8_t f0x48f_8;
    uint8_t f0x490_8;
    uint8_t f0x491_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144feb6a0_0) == 1170, "");
struct s_144febb90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144febb90_32) == 16, "");
struct s_144febc20_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144febc20_33) == 65, "");
#define s_144fec260_32 class_14667b160

struct s_144feb6a0_0;
struct s_14443dcb0_2;
struct s_140055dd0_32;
struct s_1407815e0_42;
struct s_14005bce0_47;
struct s_144feb6a0_0;
struct s_1400d0610_32;
struct s_14443dcb0_2;
struct s_14443dcb0_2;
struct s_14443dcb0_2;
struct s_14443dcb0_2;
struct s_144feb6a0_0;
struct s_1400aee10_36;
struct s_1408f5b50_3;

extern const uint8_t g_146622d80[];

int32_t sub_144feb6a0(struct s_144feb6a0_0 *a1, void *a2, struct s_144feb6a0_2 *a3, struct s_144feb6a0_3 *a4);
int8_t sub_144feba90(void *a1, void *a2, struct s_144febac0_2 *a3, void *a4, uint64_t a5);
int8_t sub_144febac0(uint64_t a1, void *a2, struct s_144febac0_2 *a3, void *a4, uint64_t a5);
void *sub_144febb80(void *a1);
void sub_144febb90(void *a1, void *a2, void *a3, struct s_144febb90_3 *a4, uint64_t a5);
void sub_144febc20(uint64_t a1, void *a2);
int32_t sub_144fec260(struct s_144fec260_0 *a1, struct s_144feca00_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_144feca00(struct s_144feca00_0 *a1, void *a2, struct s_144feca00_2 *a3, void *a4);
int8_t sub_144fecc60(void *a1, void *a2, void *a3, struct s_144fecc60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_144fed040(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int8_t sub_144fed6a0(void *a1, void *a2, struct s_144fed6a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_144feda30(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_144fedba0(void *a1, struct s_144fedba0_1 *a2, void *a3);
int32_t sub_144fee0f0(void *a1, struct s_144fee0f0_1 *a2, struct s_144fee0f0_2 *a3, struct s_144fee0f0_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_144fee320(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
