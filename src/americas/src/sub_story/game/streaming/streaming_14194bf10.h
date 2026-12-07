#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194bf30_0 s_1412041a0_0

#define FD_SLOTS_class_146364760 \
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
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146364760_vtbl { FD_SLOTS_class_146364760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146364760_vtbl) == 168, "");
#define FD_FIELDS_class_146364760 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146364760 { union { struct class_146364760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146364760 
#ifdef __cplusplus
uint64_t vf19(struct s_14194bf10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146364760) == 16, "");
struct s_14194bf10_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194bf10_1) == 272, "");

struct class_146364760;
struct s_14194bf10_1;
struct s_1412041a0_0;

void sub_14194bf30(struct s_14194bf30_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
