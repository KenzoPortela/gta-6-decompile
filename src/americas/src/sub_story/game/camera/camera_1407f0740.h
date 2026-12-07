#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f0740_32 s_140001440_32
#define s_1407f0740_33 s_140082570_33
#define s_1407f0740_35 s_14061ad70_35
#define s_1407f0740_36 s_14061ad70_36
#define s_1407f0740_37 s_14061ad70_37

#define FD_SLOTS_class_14661b8b0 \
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
struct class_14661b8b0_vtbl { FD_SLOTS_class_14661b8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661b8b0_vtbl) == 88, "");
#define FD_FIELDS_class_14661b8b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[2];
struct class_14661b8b0 { union { struct class_14661b8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661b8b0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661b8b0) == 24, "");
struct s_1407f0740_34 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1892];
    uint32_t f0x838_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0740_34) == 2108, "");

struct class_14661b8b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
