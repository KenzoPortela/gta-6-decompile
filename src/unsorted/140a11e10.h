#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a11e10_33 s_14001b020_1
#define s_140a11e10_34 s_1401f7500_107
#define s_140a11f40_0 s_14004cb50_0
#define s_140a11f90_33 s_14004cba0_33
#define s_140a11f90_34 s_14001b020_1
#define s_140a11fe0_32 s_140082b10_32
#define s_140a11fe0_33 s_140040480_0
#define s_140a12040_32 s_140001550_32
#define s_140a12040_33 s_140003a10_33
#define s_140a12040_34 s_140003fc0_33
#define s_140a12040_35 s_140003a10_33
#define s_140a12040_36 s_140003a10_33
#define s_140a12040_37 s_140003a10_33
#define s_140a12350_32 s_140001550_32
#define s_140a12350_33 s_140003a10_33
#define s_140a12350_34 s_140003fc0_33
#define s_140a12350_35 s_140003a10_33

#define FD_SLOTS_class_1465c0810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465c0810_vtbl { FD_SLOTS_class_1465c0810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0810_vtbl) == 64, "");
#define FD_FIELDS_class_1465c0810 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466500f0 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[72]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            uint8_t _pad_0x98[8]; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[32]; \
            union { uint64_t f0xc8_64; struct class_1466482b0 *f0xc8_p; }; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64;  \
            uint32_t f0xe8_32; \
            uint8_t f0xec_8; \
            uint8_t _pad_0xed[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint64_t f0xd0_64; \
        }; \
    };
struct class_1465c0810 { union { struct class_1465c0810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0810 
#ifdef __cplusplus
int8_t vf5(void *a2); struct class_1465c0810 * ctor(struct class_1466500f0 *a2, uint64_t a3); struct class_1465c0810 * vf0(uint32_t a2); struct class_1466482b0 * sub_144253e50(float a2); uint128_t sub_1442585a0(struct s_144255f60_0 *a2, void *a3); uint64_t vf2(struct s_140316980_32 *a2); void sub_144258530(void *a2); void sub_144259020(); void sub_1457c33c0(); void vf1(struct s_1407fe150_1 *a2, uint8_t a3); void vf3(struct s_1407fe150_1 *a2); void vf4(struct s_1407fe150_1 *a2); void vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0810) == 240, "");
struct s_140a11f90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11f90_0) == 16, "");
struct s_140a11f90_32 {
    uint8_t _pad_0x0[1272];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11f90_32) == 1280, "");
struct s_140a122c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a122c0_0) == 19, "");
struct s_140a122e0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a122e0_0) == 24, "");
struct s_140a12300_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[20];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[52];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[24];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[24];
            uint64_t f0xe0_64;
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[7];
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[28];
            uint32_t f0xc4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12300_0) == 248, "");
struct s_140a12350_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint32_t f0xa_32;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12350_0) == 24, "");
#define s_140a11f40_2 class_146377630
#define s_140a11e10_32 class_146628a10

struct class_146377630;
struct s_14004cb50_0;
#define s_140a11f40_2 class_146377630
struct class_146377630;
struct s_140a11f90_0;
struct s_140a122c0_0;
struct s_140a122e0_0;
struct s_140a12300_0;
struct s_140a12350_0;

extern const uint8_t g_146377630[];
extern uint64_t g_1499ab1e0;

uint64_t sub_140a11e10(void *a1, uint64_t a2, uint32_t a3, struct class_146377630 *a4);
uint64_t sub_140a11f40(struct s_140a11f40_0 *a1, uint64_t a2, struct s_140a11f40_2 *a3);
void sub_140a11f90(struct s_140a11f90_0 *a1, uint64_t a2);
struct s_140a122c0_0 *sub_140a122a0(struct s_140a122c0_0 *a1);
void sub_140a122c0(struct s_140a122c0_0 *a1);
struct s_140a122e0_0 *sub_140a122e0(struct s_140a122e0_0 *a1);
struct s_140a12300_0 *sub_140a12300(struct s_140a12300_0 *a1);
struct s_140a12350_0 *sub_140a12350(struct s_140a12350_0 *a1);

#ifdef __cplusplus
}
#endif
