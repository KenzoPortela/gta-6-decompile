#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14081e140_0 s_14008e810_0
#define s_14081ed00_0 s_14008e810_0
#define s_14081f7e0_0 s_14008e810_0
#define s_14081ffa0_0 s_14008e810_0
#define s_14081f6c0_32 s_14054c800_32
#define s_14081f6c0_33 s_14054c800_33
#define s_14081e140_32 s_140001440_34
#define s_14081e140_34 s_140001440_34
#define s_14081e140_35 s_1400019e0_34
#define s_14081e140_37 s_140001440_34
#define s_14081e140_38 s_1400189b0_35
#define s_14081e140_39 s_140001440_34
#define s_14081ec60_32 s_1402018a0_1
#define s_14081ec90_33 s_140001440_34
#define s_14081ed00_32 s_140001440_34
#define s_14081ed00_33 s_14000b8b0_2
#define s_14081edf0_33 s_140006000_32
#define s_14081edf0_34 s_140001440_34
#define s_14081edf0_35 s_140001440_34
#define s_14081f7e0_33 s_140001440_34
#define s_14081f7e0_34 s_140001440_34
#define s_14081f7e0_35 s_140001440_34
#define s_14081f7e0_36 s_140001440_32
#define s_14081f7e0_37 s_140001440_32
#define s_14081f7e0_38 s_140001440_32
#define s_14081ffa0_32 s_140001440_34
#define s_14081ffa0_33 s_140001440_34
#define s_14081ffa0_35 s_1400d0d50_35
#define s_140820150_1 s_1402da0c0_46
#define s_14522cea0_3 s_1400e0280_47

struct s_14081e140_33 {
    uint8_t _pad_0x0[181];
    uint8_t f0xb5_8;
    uint8_t _pad_0xb6[5];
    uint8_t f0xbb_8;
    uint8_t _pad_0xbc[14];
    uint8_t f0xca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e140_33) == 203, "");
struct s_14081edf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081edf0_32) == 16, "");
struct s_14081ffa0_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081ffa0_34) == 2352, "");
struct s_140820150_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[203];
            uint32_t f0xcb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820150_0) == 207, "");
struct s_140820320_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820320_3) == 28, "");
#define s_14081ec90_32 class_1462e6510
#define s_140820320_1 class_1462e6510
#define s_14081f6c0_0 class_1463cc140
#define s_14081e140_36 class_1463fa7b8
#define s_14081f7e0_32 class_1463fa7b8
#define s_14081fe80_0 class_1463fa7b8
#define s_140820320_0 class_1463fa7b8

struct class_1463cc140;
struct class_14670fb80;
#define s_14081fe80_0 class_1463fa7b8
struct class_1463fa7b8;
struct s_140820150_0;
struct s_1402da0c0_46;
#define s_140820320_0 class_1463fa7b8
struct class_1463fa7b8;
#define s_140820320_1 class_1462e6510
struct class_1462e6510;
struct s_140820320_3;
struct s_1400e0280_47;
#define s_145312890_1 class_1462e6510
struct class_1462e6510;

uint64_t sub_14081e140(struct class_14670fb80 *a1, uint32_t a2, uint32_t a3);
int8_t sub_14081ec90(uint32_t a1, uint64_t a2);
int32_t sub_14081ed00(struct class_14670fb80 *a1);
int8_t sub_14081f6c0(struct class_1463cc140 *a1, void *a2, float a3);
uint64_t sub_14081f7e0(struct class_14670fb80 *a1, void *a2);
void sub_14081fe80(struct s_14081fe80_0 *a1, struct s_145312890_1 *a2, void *a3, uint32_t a4);
void sub_14081ff00(struct class_14670fb80 *a1, void *a2);
uint128_t sub_14081ffa0(struct class_14670fb80 *a1, void *a2);
uint64_t sub_140820150(struct s_140820150_0 *a1, struct s_140820150_1 *a2);
int32_t sub_140820320(struct s_140820320_0 *a1, struct s_140820320_1 *a2, void *a3, struct s_140820320_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
