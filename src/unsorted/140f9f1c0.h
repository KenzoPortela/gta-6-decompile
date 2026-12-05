#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9f1c0_32 s_140001440_32
#define s_140f9f1c0_33 s_14004cb50_0
#define s_140f9f1c0_35 s_140001440_34
#define s_140f9f4b0_32 s_140005030_32
#define s_140f9f4b0_33 s_1400027a0_34

#define FD_SLOTS_class_1466068f0 \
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
struct class_1466068f0_vtbl { FD_SLOTS_class_1466068f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466068f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466068f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint32_t f0x1e_32; \
    uint8_t _pad_0x22[2]; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1466068f0 { union { struct class_1466068f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466068f0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466068f0) == 48, "");
struct s_140f9f1c0_34 {
    uint8_t _pad_0x0[4080];
    uint8_t f0xff0_8;
    uint8_t _pad_0xff1[19];
    uint32_t f0x1004_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f1c0_34) == 4104, "");
struct s_140f9f4b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f4b0_0) == 48, "");
struct s_140f9f4b0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f4b0_1) == 160, "");

struct class_1466068f0;
struct s_14004dc20_0;
struct s_140f9f4b0_0;
struct s_140f9f4b0_1;

int8_t sub_140f9f4b0(struct s_140f9f4b0_0 *a1, struct s_140f9f4b0_1 *a2);

#ifdef __cplusplus
}
#endif
