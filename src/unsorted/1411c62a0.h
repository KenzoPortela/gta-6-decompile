#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647a500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647a500_vtbl { FD_SLOTS_class_14647a500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a500_vtbl) == 72, "");
#define FD_FIELDS_class_14647a500 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14647a500 { union { struct class_14647a500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a500 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a500) == 16, "");
#define s_1411c62a0_32 class_146628a10

struct class_146478860;
struct class_14647a500;


#ifdef __cplusplus
}
#endif
