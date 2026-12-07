#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"

#define FD_SLOTS_class_1465adee0 \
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
    fn_t vf11__purecall; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1465adee0_vtbl { FD_SLOTS_class_1465adee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465adee0_vtbl) == 144, "");
#define FD_FIELDS_class_1465adee0 FD_FIELDS_class_1465adf70
struct class_1465adee0 { union { struct class_1465adee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465adee0 
#ifdef __cplusplus
struct class_1465adee0 * ctor(struct s_140f31930_1 *a2); void dtor(uint64_t a2); void vf4(uint32_t a2, uint8_t a3); void vf5(uint32_t a2, uint8_t a3); void vf5(uint32_t a2, uint8_t a3, uint64_t x1); void vf5(uint32_t a2, uint8_t a3, uint64_t x1, uint64_t x2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465adee0) == 1640, "");

struct class_1465add40;

int8_t class_1465add40__vf14(struct class_1465add40 *self);

#ifdef __cplusplus
}
#endif
