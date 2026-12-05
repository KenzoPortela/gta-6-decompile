#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47d20_32 s_140126950_2

#define FD_SLOTS_class_146615e50 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_146615e50_vtbl { FD_SLOTS_class_146615e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146615e50_vtbl) == 128, "");
#define FD_FIELDS_class_146615e50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[27];
struct class_146615e50 { union { struct class_146615e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146615e50 
#ifdef __cplusplus
uint64_t vf11(struct s_140d47d20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146615e50) == 40, "");
struct s_140d47d20_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47d20_1) == 24, "");

struct class_146615e50;
struct s_140d47d20_1;


#ifdef __cplusplus
}
#endif
