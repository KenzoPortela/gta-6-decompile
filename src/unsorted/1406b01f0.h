#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b01f0_32 s_140001440_32
#define s_1406b01f0_33 s_140001440_32
#define s_1406b01f0_37 s_140014c60_34
#define s_1406b01f0_38 s_140001440_32

#define FD_SLOTS_class_1466129b0 \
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
struct class_1466129b0_vtbl { FD_SLOTS_class_1466129b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466129b0_vtbl) == 88, "");
#define FD_FIELDS_class_1466129b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1466129b0 { union { struct class_1466129b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466129b0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466129b0) == 32, "");
struct s_1406b01f0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b01f0_34) == 72, "");
struct s_1406b01f0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b01f0_35) == 24, "");
struct s_1406b01f0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b01f0_36) == 248, "");

struct class_1466129b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
