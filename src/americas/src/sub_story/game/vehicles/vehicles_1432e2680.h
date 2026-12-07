#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e68e0 \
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
struct class_1463e68e0_vtbl { FD_SLOTS_class_1463e68e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e68e0_vtbl) == 96, "");
#define FD_FIELDS_class_1463e68e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463e68e0 { union { struct class_1463e68e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e68e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e68e0) == 24, "");

struct class_1463e68e0;

extern const uint8_t g_1463e68e0[];

struct class_1463e68e0 *sub_1432e2680(void);
void sub_1432e26b0(uint64_t a1, struct class_1463e68e0 *a2);

#ifdef __cplusplus
}
#endif
