#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376b250_0 s_14043a9c0_0

#define FD_SLOTS_class_14659d5f0 \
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
    fn_t vf11;
struct class_14659d5f0_vtbl { FD_SLOTS_class_14659d5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d5f0_vtbl) == 96, "");
#define FD_FIELDS_class_14659d5f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_14659d5f0 { union { struct class_14659d5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d5f0 
#ifdef __cplusplus
int8_t vf3(struct s_1406046d0_16 *a2); struct class_14659d5f0 * ctor(); struct class_14659d5f0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d5f0) == 13, "");
#define s_14376b250_32 class_146628a10

struct class_14659d5f0;
struct s_14043a9c0_0;

struct class_14659d5f0 *sub_14376b250(struct s_14376b250_0 *a1);

#ifdef __cplusplus
}
#endif
