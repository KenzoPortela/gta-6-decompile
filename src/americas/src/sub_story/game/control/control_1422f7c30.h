#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461abf50 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12;
struct class_1461abf50_vtbl { FD_SLOTS_class_1461abf50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461abf50_vtbl) == 104, "");
#define FD_FIELDS_class_1461abf50 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[4]; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64;
struct class_1461abf50 { union { struct class_1461abf50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461abf50 
#ifdef __cplusplus
uint64_t vf11(struct s_14052fd40_0 *a2); uint64_t vf12(); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461abf50) == 56, "");

struct class_1461abf50;

extern const uint8_t g_1461abf50[];

struct class_1461abf50 *sub_1422f7c30(void);
void sub_1422f7c90(uint64_t a1, struct class_1461abf50 *a2);

#ifdef __cplusplus
}
#endif
