#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14061ad70_32 s_140001440_32
#define s_14061ad70_33 s_140082570_33
#define s_14061ad70_34 s_14036c0e0_0

#define FD_SLOTS_class_14661b850 \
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
struct class_14661b850_vtbl { FD_SLOTS_class_14661b850 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661b850_vtbl) == 88, "");
#define FD_FIELDS_class_14661b850 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14661b850 { union { struct class_14661b850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661b850 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661b850) == 24, "");
struct s_14061ad70_35 {
    uint8_t _pad_0x0[67720];
    uint32_t f0x10888_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad70_35) == 67724, "");
struct s_14061ad70_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad70_36) == 16, "");
struct s_14061ad70_37 {
    uint8_t _pad_0x0[86];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad70_37) == 87, "");

struct class_14661b850;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
