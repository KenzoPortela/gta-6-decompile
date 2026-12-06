#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec0760_33 s_14001b020_1
#define s_140ec0760_34 s_140538e50_0
#define s_140ec0890_0 s_14004cb50_0
#define s_140ec0930_0 s_140ec0890_2
#define s_140ec08e0_33 s_14004cba0_33
#define s_140ec08e0_34 s_14001b020_1
#define s_140ec0930_32 s_1400c0460_35
#define s_140ec0930_33 s_140cf2300_0
#define s_140ec0930_34 s_1404fbb70_34
#define s_140ec0930_35 s_1400c0460_34
#define s_140ec0ac0_32 s_140001550_32
#define s_140ec0ac0_33 s_140003a10_33
#define s_140ec0ac0_34 s_140003fc0_33

#define FD_SLOTS_class_146378420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146378420_vtbl { FD_SLOTS_class_146378420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146378420_vtbl) == 32, "");
#define FD_FIELDS_class_146378420 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[28]; \
            uint32_t f0x30_32; \
            uint16_t f0x34_16; \
            uint8_t _pad_0x36[410]; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint64_t f0x1d8_64; \
            uint8_t f0x1e0_8; \
            uint8_t _pad_0x1e1[3]; \
            uint32_t f0x1e4_32; \
            uint8_t _pad_0x1e8[72]; \
            uint8_t f0x230_8; \
            uint8_t _pad_0x231[3]; \
            uint64_t f0x234_64; \
            uint8_t _pad_0x23c[4]; \
            uint64_t f0x240_64; \
            uint64_t f0x248_64; \
            uint32_t f0x250_32; \
            uint8_t _pad_0x254[20]; \
            uint64_t f0x268_64; \
            uint64_t f0x270_64; \
            uint32_t f0x278_32; \
            uint8_t f0x27c_8; \
            uint8_t _pad_0x27d[19]; \
            uint64_t f0x290_64;  \
            uint8_t _pad_0x298[8]; \
            uint64_t f0x2a0_64; \
            uint32_t f0x2a8_32; \
            uint8_t _pad_0x2ac[4]; \
            uint64_t f0x2b0_64; \
            uint8_t _pad_0x2b8[8]; \
            uint64_t f0x2c0_64;  \
            uint32_t f0x2c8_32; \
            uint8_t _pad_0x2cc[20]; \
            uint64_t f0x2e0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[560]; \
            uint32_t f0x238_32; \
        }; \
    };
struct class_146378420 { union { struct class_146378420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146378420 
#ifdef __cplusplus
struct class_146378420 * ctor(); struct class_146378420 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146378420) == 744, "");
struct s_140ec0890_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[26];
    uint64_t f0x2e_64;
    uint8_t _pad_0x36[74];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[70];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[70];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[70];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[70];
    uint64_t f0x1c0_64;
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[26];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[72];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[3];
    union { uint32_t f0x234_32; float f0x234_f32; };
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint64_t f0x240_64;
    uint32_t f0x248_32;
    uint64_t f0x24c_64;
    uint8_t _pad_0x254[44];
    uint32_t f0x280_32;
    uint8_t f0x284_8;
    uint8_t _pad_0x285[3];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0890_2) == 656, "");
struct s_140ec08e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec08e0_0) == 16, "");
struct s_140ec08e0_32 {
    uint8_t _pad_0x0[1376];
    uint64_t f0x560_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec08e0_32) == 1384, "");
#define s_140ec0760_32 class_146628a10

struct class_146378420;
struct s_14004cb50_0;
struct s_140ec0890_2;
struct s_140ec08e0_0;
struct s_140ec0890_2;

extern const uint8_t g_146378420[];

uint64_t sub_140ec0760(void *a1, uint64_t a2, uint32_t a3, struct class_146378420 *a4);
uint64_t sub_140ec0890(struct s_140ec0890_0 *a1, uint64_t a2, struct s_140ec0890_2 *a3);
void sub_140ec08e0(struct s_140ec08e0_0 *a1, uint64_t a2);
uint64_t sub_140ec0930(struct s_140ec0930_0 *a1);

#ifdef __cplusplus
}
#endif
