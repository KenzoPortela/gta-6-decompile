#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a6630_2 s_14047c8a0_0
#define s_1414a6940_0 s_14047c8a0_0
#define s_1414a6a40_2 s_14047c8a0_0
#define s_1414a6630_32 s_14047c8a0_33
#define s_1414a6a40_32 s_14047c8a0_33
#define s_1414a6630_1 s_140cc2840_1
#define s_1414a6830_2 s_140cc2840_1
#define s_1414a6a40_1 s_140cc2840_1
#define s_1414a6830_1 s_140cf0990_0

#define FD_SLOTS_class_1461ecdd0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461ecdd0_vtbl { FD_SLOTS_class_1461ecdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecdd0_vtbl) == 16, "");
#define FD_FIELDS_class_1461ecdd0 \
    uint64_t f0x8_64; \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t f0x13_8; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_1461ecdd0 { union { struct class_1461ecdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecdd0) == 40, "");
struct s_1414a6940_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6940_1) == 18, "");
struct s_1414a6a40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6a40_33) == 44, "");
struct s_1414a6a40_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6a40_34) == 44, "");
#define s_1414a6630_0 class_1461ecdb0
#define s_1414a67c0_0 class_1461ecdb0
#define s_1414a6830_0 class_1461ecdb0
#define s_1414a6940_32 class_1461ecdb0
#define s_1414a6a40_0 class_1461ecdb0

#define s_1414a6630_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_140cc2840_1;
struct s_14047c8a0_0;
#define s_1414a67c0_0 class_1461ecdb0
struct class_1461ecdb0;
#define s_1414a6830_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_140cf0990_0;
struct s_140cc2840_1;
struct s_14047c8a0_0;
struct s_1414a6940_1;
#define s_1414a6a40_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_140cc2840_1;
struct s_14047c8a0_0;

extern const uint8_t g_1461ecdd0[];

struct s_1414a6630_2 *sub_1414a6630(struct s_1414a6630_0 *a1, struct s_1414a6630_1 *a2, struct s_1414a6630_2 *a3);
void sub_1414a67c0(struct s_1414a67c0_0 *a1);
void sub_1414a67d0(void *a1);
void sub_1414a6830(struct s_1414a6830_0 *a1, struct s_1414a6830_1 *a2, struct s_1414a6830_2 *a3);
void sub_1414a6940(struct s_1414a6940_0 *a1, struct s_1414a6940_1 *a2);
void sub_1414a6a30(void *a1);
struct s_1414a6a40_2 *sub_1414a6a40(struct s_1414a6a40_0 *a1, struct s_1414a6a40_1 *a2, struct s_1414a6a40_2 *a3);

#ifdef __cplusplus
}
#endif
