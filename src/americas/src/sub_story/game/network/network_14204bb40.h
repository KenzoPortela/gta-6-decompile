#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204bb40_32 s_140001440_32
#define s_14204bb40_33 s_140082570_33
#define s_14204bb40_34 s_1408d26f0_34
#define s_14204bb40_35 s_140001440_32

#define FD_SLOTS_class_146357e80 \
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
struct class_146357e80_vtbl { FD_SLOTS_class_146357e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146357e80_vtbl) == 88, "");
#define FD_FIELDS_class_146357e80 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_146357e80 { union { struct class_146357e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146357e80 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146357e80) == 32, "");
struct s_14204bb40_36 {
    uint8_t _pad_0x0[67720];
    uint32_t f0x10888_32;
    uint32_t f0x1088c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204bb40_36) == 67728, "");

struct class_146357e80;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
