#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14072f790_32 s_1400cb5a0_35
#define s_14072f790_34 s_140003c30_33
#define s_14072f790_35 s_14071ba00_33
#define s_14072f790_36 s_1400d0d50_35

#define FD_SLOTS_class_1465fdda0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fdda0_vtbl { FD_SLOTS_class_1465fdda0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fdda0_vtbl) == 88, "");
#define FD_FIELDS_class_1465fdda0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465fdda0 { union { struct class_1465fdda0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fdda0 
#ifdef __cplusplus
struct class_1465fdda0 * ctor(); uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fdda0) == 40, "");
struct s_14072f790_33 {
    uint8_t _pad_0x0[1524];
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    uint8_t _pad_0x5f8[816];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f790_33) == 2352, "");
struct s_14072f790_37 {
    uint8_t _pad_0x0[4105];
    uint8_t f0x1009_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f790_37) == 4106, "");
struct s_14072f910_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[324];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f910_0) == 344, "");
struct s_14072f9a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[164];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f9a0_0) == 184, "");

struct class_1465fdda0;
struct s_14004dc20_0;
struct s_14072f910_0;
struct s_14072f9a0_0;

extern const uint8_t g_1465fdbe8[];

float sub_14072f910(struct s_14072f910_0 *a1, uint32_t a2, uint64_t a3);
float sub_14072f9a0(struct s_14072f9a0_0 *a1);

#ifdef __cplusplus
}
#endif
