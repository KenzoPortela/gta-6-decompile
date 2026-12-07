#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1418a1310_34 s_1402bf490_0
#define s_1418a1620_32 s_1402bf490_0
#define s_1418a1310_32 s_140045f20_0
#define s_1418a1310_36 s_1409f5800_32
#define s_1418a15d0_0 s_1418a0e40_0

#define FD_SLOTS_class_146635ab0 FD_SLOTS_class_146639ac0 \
    fn_t vf1;
struct class_146635ab0_vtbl { FD_SLOTS_class_146635ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635ab0_vtbl) == 16, "");
#define FD_SLOTS_class_146636518 FD_SLOTS_class_146639ac0
struct class_146636518_vtbl { FD_SLOTS_class_146636518 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636518_vtbl) == 8, "");
#define FD_FIELDS_class_146635ab0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146635ab0 { union { struct class_146635ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635ab0 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7); struct class_146635ab0 * ctor(); struct class_146635ab0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635ab0) == 32, "");
#define FD_FIELDS_class_146636518 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    union { uint64_t f0x28_64; struct class_146636e20 *f0x28_p; }; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[32]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[7]; \
    uint64_t f0x68_64;
struct class_146636518 { union { struct class_146636518_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636518 
#ifdef __cplusplus
struct class_146636518 * ctor(struct class_146636e08 *a2, uint8_t a3); struct class_146636518 * ctor_2(struct class_146568df0 *a2, struct s_14403ac30_32 *a3); struct class_146636518 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636518) == 112, "");
struct s_1418a1310_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a1310_35) == 32, "");
struct s_1418a1310_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a1310_37) == 104, "");
struct s_1418a1310_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[40];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a1310_38) == 104, "");
struct s_1418a1310_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[103];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a1310_40) == 224, "");
struct s_1418a1310_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[103];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[79];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[472];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a1310_41) == 776, "");
struct s_1418a1310_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a1310_42) == 24, "");
#define s_1418a1310_39 class_146568df0
#define s_1418a1310_33 class_1466365e0
#define s_1418a1620_1 class_1466365e0

struct class_146635ab0;
struct class_146636410;
#define s_1407d50f0_0 class_146568df0
struct class_146568df0;
struct s_1418a0e40_0;
#define s_1418a1620_1 class_1466365e0
struct class_1466365e0;
struct s_145b52de0_0;

void sub_1418a15c0(int32_t a1, struct s_145b52de0_0 *a2);
void sub_1418a15d0(struct s_1418a15d0_0 *a1, struct s_1407d50f0_0 *a2, struct s_1407d50f0_0 *a3);
void *sub_1418a1620(struct class_146636410 *a1, struct s_1418a1620_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
