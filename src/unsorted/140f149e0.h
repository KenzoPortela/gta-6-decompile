#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f149e0_32 s_14006a130_0
#define s_140f149e0_34 s_14006a130_0

#define FD_SLOTS_class_1463fe010 \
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
struct class_1463fe010_vtbl { FD_SLOTS_class_1463fe010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe010_vtbl) == 88, "");
#define FD_FIELDS_class_1463fe010 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1463fe010 { union { struct class_1463fe010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe010 
#ifdef __cplusplus
uint64_t vf4(struct s_140f149e0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe010) == 24, "");
struct s_140f149e0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f149e0_1) == 96, "");
struct s_140f149e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[148];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f149e0_33) == 176, "");

struct class_1463fe010;
struct s_140f149e0_1;


#ifdef __cplusplus
}
#endif
