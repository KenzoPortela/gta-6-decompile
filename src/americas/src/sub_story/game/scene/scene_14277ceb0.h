#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14277d3f0_0 s_1400016d0_33
#define s_14277f2a0_0 s_140a809d0_0
#define s_14277f100_0 s_140a80cf0_0
#define s_14277d000_0 s_141123760_1
#define s_14277ceb0_32 s_140026830_32
#define s_14277d000_1 s_140050480_35
#define s_14277d3f0_32 s_140127da0_36
#define s_14277d4d0_32 s_140001440_32
#define s_14277d5b0_1 s_1400044d0_16
#define s_14277d5b0_2 s_140008a30_3
#define s_14277d5b0_32 s_140001550_32
#define s_14277d5b0_33 s_140001550_33
#define s_14277d680_32 s_140005030_32
#define s_14277d8e0_0 s_1419ec440_0
#define s_14277d8e0_1 s_1419ec440_0
#define s_14277d900_1 s_140001440_32
#define s_14277e310_0 s_140ec14f0_3
#define s_14277e310_32 s_141e197f0_0
#define s_14277eee0_0 s_14277e310_32
#define s_14277ead0_0 s_140003fc0_0
#define s_14277ecd0_0 s_140003fc0_0
#define s_14277f100_32 s_1400262f0_0
#define s_14277f2a0_32 s_14062c2a0_32
#define s_14277f2a0_33 s_140001440_34
#define s_14277f2a0_34 s_140001440_32
#define s_14277f2a0_35 s_140001440_34
#define s_141123760_1 s_140001440_32
#define s_140a809d0_0 s_140001440_32

#define FD_SLOTS_class_14651e1f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14651e1f0_vtbl { FD_SLOTS_class_14651e1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651e1f0_vtbl) == 24, "");
#define FD_SLOTS_class_14651e210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14651e210_vtbl { FD_SLOTS_class_14651e210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651e210_vtbl) == 24, "");
#define FD_FIELDS_class_14651e1f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14651e1f0 { union { struct class_14651e1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651e1f0 
#ifdef __cplusplus
struct class_14651e1f0 * ctor(); uint64_t vf1(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651e1f0) == 16, "");
#define FD_FIELDS_class_14651e210 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14651e210 { union { struct class_14651e210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651e210 
#ifdef __cplusplus
struct class_14651e210 * ctor(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651e210) == 24, "");
struct s_14277d050_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277d050_32) == 48, "");
struct s_14277d4d0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277d4d0_0) == 16, "");
struct s_14277d580_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12384];
    uint32_t f0x3068_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277d580_0) == 12396, "");
struct s_14277d5b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277d5b0_0) == 16, "");
struct s_14277d680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12368];
    uint32_t f0x3068_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277d680_0) == 12396, "");

struct class_14651e1f0;
struct class_14651e210;
struct s_140001440_32;
struct s_140050480_35;
struct s_1400016d0_33;
struct s_14277d4d0_0;
struct s_14277d580_0;
struct s_14277d5b0_0;
struct s_1400044d0_16;
struct s_140008a30_3;
struct s_14277d680_0;
struct s_1419ec440_0;
struct s_1419ec440_0;
struct s_140001440_32;
struct s_140ec14f0_3;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_141e197f0_0;
struct s_140a80cf0_0;
struct s_140001440_32;

extern uint32_t g_147894c0c;
extern uint32_t g_147894c10;
extern uint64_t g_1478ac1a8;

uint64_t sub_14277ceb0(uint32_t a1, uint32_t a2, uint32_t a3);
uint64_t sub_14277cf80(void *a1, void *a2);
int8_t sub_14277cfe0(struct s_14277d000_0 *a1, struct s_14277d000_1 *a2, uint32_t a3);
int32_t sub_14277d000(struct s_14277d000_0 *a1, struct s_14277d000_1 *a2, uint32_t a3);
int8_t sub_14277d050(uint32_t a1, uint32_t a2, uint32_t a3);
int8_t sub_14277d1d0(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_14277d210(uint32_t a1, uint32_t a2);
void sub_14277d390(uint32_t a1, uint32_t a2);
void sub_14277d3f0(struct s_14277d3f0_0 *a1, uint32_t a2);
void sub_14277d4d0(struct s_14277d4d0_0 *a1);
void sub_14277d520(uint32_t a1, uint32_t a2);
void sub_14277d550(uint32_t a1);
struct s_14277d580_0 *sub_14277d580(struct s_14277d580_0 *a1, void *a2);
struct s_14277d5b0_0 *sub_14277d5b0(struct s_14277d5b0_0 *a1, struct s_14277d5b0_1 *a2, struct s_14277d5b0_2 *a3);
int32_t sub_14277d680(struct s_14277d680_0 *a1, void *a2);
void sub_14277d880(void *a1, void *a2);
void sub_14277d8e0(struct s_14277d8e0_0 *a1, struct s_14277d8e0_1 *a2);
uint64_t sub_14277d950(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_14277dac0(uint32_t a1);
void sub_14277dc70(uint32_t a1);
void sub_14277de10(uint32_t a1);
void sub_14277e310(struct s_14277e310_0 *a1);
void sub_14277ead0(struct s_14277ead0_0 *a1);
void sub_14277ecd0(struct s_14277ecd0_0 *a1);
void sub_14277eee0(struct s_14277eee0_0 *a1);
void sub_14277f0f0(void);
void sub_14277f100(struct s_14277f100_0 *a1, uint32_t a2, uint32_t a3, void *a4);
float sub_14277f2a0(struct s_14277f2a0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
