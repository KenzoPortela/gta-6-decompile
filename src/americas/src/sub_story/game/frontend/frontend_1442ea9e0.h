#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5c90 \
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
struct class_1465d5c90_vtbl { FD_SLOTS_class_1465d5c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5c90_vtbl) == 88, "");
#define FD_FIELDS_class_1465d5c90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465d5c90 { union { struct class_1465d5c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5c90) == 16, "");

struct class_1465d5c90;

extern const uint8_t g_1465d5c90[];

struct class_1465d5c90 *sub_1442ea9e0(void);
void sub_1442eaa20(uint64_t a1, struct class_1465d5c90 *a2);

#ifdef __cplusplus
}
#endif
